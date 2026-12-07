#include <iostream>
#include <vector>
#include <cmath>
#include <map>
#include <set>
#include <algorithm>
#include <iomanip>

using namespace std;

const double EPS = 1e-9;

struct Point {
    double x, y;
    bool operator<(const Point& other) const {
        if (abs(x - other.x) > EPS) return x < other.x;
        return y < other.y;
    }
    bool operator==(const Point& other) const {
        return abs(x - other.x) < EPS && abs(y - other.y) < EPS;
    }
};

struct Line {
    Point p1, p2;
    bool operator<(const Line& other) const {
        if (!(p1 == other.p1)) return p1 < other.p1;
        return p2 < other.p2;
    }
};

double dist(Point p1, Point p2) {
    return sqrt(pow(p1.x - p2.x, 2) + pow(p1.y - p2.y, 2));
}

bool on_segment(Point p, const Line& l) {
    return p.x >= min(l.p1.x, l.p2.x) - EPS &&
           p.x <= max(l.p1.x, l.p2.x) + EPS &&
           p.y >= min(l.p1.y, l.p2.y) - EPS &&
           p.y <= max(l.p1.y, l.p2.y) + EPS;
}

Point get_intersection(const Line& l1, const Line& l2) {
    double a1 = l1.p2.y - l1.p1.y;
    double b1 = l1.p1.x - l1.p2.x;
    double c1 = a1 * l1.p1.x + b1 * l1.p1.y;

    double a2 = l2.p2.y - l2.p1.y;
    double b2 = l2.p1.x - l2.p2.x;
    double c2 = a2 * l2.p1.x + b2 * l2.p1.y;

    double det = a1 * b2 - a2 * b1;
    if (abs(det) < EPS) return {NAN, NAN};

    Point p = {(b2 * c1 - b1 * c2) / det, (a1 * c2 - a2 * c1) / det};

    if (on_segment(p, l1) && on_segment(p, l2)) {
        return p;
    }
    return {NAN, NAN};
}

double shoelace_area(const vector<Point>& cycle) {
    double area = 0.0;
    int n = cycle.size();
    for (int i = 0; i < n; ++i) {
        area += (cycle[i].x * cycle[(i + 1) % n].y - cycle[(i + 1) % n].x * cycle[i].y);
    }
    return abs(area) / 2.0;
}

map<Point, vector<Point>> adj;
set<Point> visited;
vector<Point> cycle_path;
bool cycle_found = false;

void find_cycle(Point u, Point p, vector<Point>& path) {
    if (cycle_found) return;
    visited.insert(u);
    path.push_back(u);

    for (const auto& v : adj[u]) {
        if (v == p) continue;
        if (visited.count(v)) {
            cycle_found = true;
            auto it = find(path.begin(), path.end(), v);
            cycle_path.assign(it, path.end());
            return;
        }
        find_cycle(v, u, path);
        if (cycle_found) return;
    }
    path.pop_back();
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout << fixed << setprecision(2);

    int N;
    cin >> N;
    vector<Line> lines(N);
    set<Point> all_points;
    for (int i = 0; i < N; ++i) {
        cin >> lines[i].p1.x >> lines[i].p1.y >> lines[i].p2.x >> lines[i].p2.y;
        all_points.insert(lines[i].p1);
        all_points.insert(lines[i].p2);
    }

    set<Line> all_segments;
    for (int i = 0; i < N; ++i) {
        vector<Point> points_on_line;
        points_on_line.push_back(lines[i].p1);
        points_on_line.push_back(lines[i].p2);
        
        for (int j = 0; j < N; ++j) {
            if (i == j) continue;
            Point p = get_intersection(lines[i], lines[j]);
            if (!isnan(p.x)) {
                points_on_line.push_back(p);
            }
        }
        
        sort(points_on_line.begin(), points_on_line.end());

        for (int k = 0; k < points_on_line.size() - 1; ++k) {
            Point p_a = points_on_line[k];
            Point p_b = points_on_line[k + 1];
            if (p_a == p_b) continue;
            
            adj[p_a].push_back(p_b);
            adj[p_b].push_back(p_a);
            
            Line seg = (p_a < p_b) ? Line{p_a, p_b} : Line{p_b, p_a};
            all_segments.insert(seg);
        }
    }

    vector<Point> path;
    if (!adj.empty()) {
        find_cycle(adj.begin()->first, {NAN, NAN}, path);
    }

    if (!cycle_found) {
        cout << "Abandoned" << endl;
        return 0;
    }

    double kalyan_area = shoelace_area(cycle_path);

    set<Line> cycle_edges;
    for (int i = 0; i < cycle_path.size(); ++i) {
        Point p_a = cycle_path[i];
        Point p_b = cycle_path[(i + 1) % cycle_path.size()];
        Line seg = (p_a < p_b) ? Line{p_a, p_b} : Line{p_b, p_a};
        cycle_edges.insert(seg);
    }

    double leftover_sum = 0;
    double max_leftover = 0;
    for (const auto& seg : all_segments) {
        if (!cycle_edges.count(seg)) {
            double len = dist(seg.p1, seg.p2);
            leftover_sum += len;
            max_leftover = max(max_leftover, len);
        }
    }

    double computer_area = 0;
    if (max_leftover < (leftover_sum - max_leftover)) {
        computer_area = 0;
    }

    if (kalyan_area > computer_area) {
        cout << "Kalyan" << endl;
    } else {
        cout << "Computer" << endl;
    }

    return 0;
}
