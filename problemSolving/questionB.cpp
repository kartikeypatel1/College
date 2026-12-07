#include <bits/stdc++.h>
using namespace std;

struct Point { double x, y; };

double polygon_area(const vector<Point>& P) {
    int n = P.size();
    if (n < 3) return 0.0;
    double a = 0.0;
    for (int i = 0; i < n; ++i) {
        int j = (i + 1) % n;
        a += P[i].x * P[j].y - P[j].x * P[i].y;
    }
    return fabs(a) * 0.5;
}

double signed_area(const vector<Point>& P) {
    int n = P.size();
    if (n < 3) return 0.0;
    double a = 0.0;
    for (int i = 0; i < n; ++i) {
        int j = (i + 1) % n;
        a += P[i].x * P[j].y - P[j].x * P[i].y;
    }
    return a * 0.5;
}

vector<Point> clip_with_halfplane(const vector<Point>& poly, const Point& A, const Point& B, double H) {
    vector<Point> out;
    if (poly.empty()) return out;

    double ex = B.x - A.x;
    double ey = B.y - A.y;
    double nx = -ey;
    double ny =  ex;
    double nlen = sqrt(nx*nx + ny*ny);
    if (nlen == 0) return out;
    double c = nx * A.x + ny * A.y + H * nlen;

    auto eval = [&](const Point& p)->double {
        return nx * p.x + ny * p.y - c;
    };

    int m = poly.size();
    for (int i = 0; i < m; ++i) {
        Point S = poly[i];
        Point E = poly[(i+1)%m];
        double vs = eval(S);
        double ve = eval(E);
        const double EPS = 1e-9;
        bool ins = vs >= -EPS;
        bool ine = ve >= -EPS;
        if (ins && ine) {
            out.push_back(E);
        } else if (ins && !ine) {
            double t = vs / (vs - ve);
            Point I{ S.x + t * (E.x - S.x), S.y + t * (E.y - S.y) };
            out.push_back(I);
        } else if (!ins && ine) {
            double t = vs / (vs - ve);
            Point I{ S.x + t * (E.x - S.x), S.y + t * (E.y - S.y) };
            out.push_back(I);
            out.push_back(E);
        } else {
            // both outside -> nothing
        }
    }
    return out;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    if (!(cin >> N)) return 0;
    vector<Point> poly(N);
    for (int i = 0; i < N; ++i) cin >> poly[i].x >> poly[i].y;

    if (N < 3) {
        cout.setf(ios::fixed); cout<<setprecision(2)<<0.00<<"\n";
        return 0;
    }

    if (signed_area(poly) < 0) reverse(poly.begin(), poly.end());

    double maxVolume = 0.0;
    const double STEP = 0.1;
    const double EPS = 1e-9;

    for (int step = 1; step <= 250; ++step) {
        double H = step * STEP;
        vector<Point> cur = poly;
        for (int i = 0; i < N; ++i) {
            Point A = poly[i];
            Point B = poly[(i+1)%N];
            cur = clip_with_halfplane(cur, A, B, H);
            if (cur.empty()) break;
        }
        if (cur.empty()) break;
        double area = polygon_area(cur);
        double volume = area * H;
        if (volume > maxVolume + EPS) maxVolume = volume;
    }

    cout.setf(ios::fixed);
    cout<<setprecision(2)<<maxVolume<<"\n";
    return 0;
}
