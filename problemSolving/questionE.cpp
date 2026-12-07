#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <map>
#include <algorithm>
using namespace std;

using Face = vector<vector<char>>;

class Cube {
public:
    int N;
    map<int, Face> faces;

    Cube(int n, const map<int, Face>& initial_faces) {
        this->N = n;
        this->faces = initial_faces;
    }

    void rotateFaceCW(int face_id) {
        Face& f = faces[face_id];
        Face temp = f;
        for (int i = 0; i < N; ++i)
            for (int j = 0; j < N; ++j)
                f[i][j] = temp[N - 1 - j][i];
    }

    void rotateFaceCCW(int face_id) {
        Face& f = faces[face_id];
        Face temp = f;
        for (int i = 0; i < N; ++i)
            for (int j = 0; j < N; ++j)
                f[i][j] = temp[j][N - 1 - i];
    }

    void rotateFace180(int face_id) {
        rotateFaceCW(face_id);
        rotateFaceCW(face_id);
    }

    void turnLeft() {
        Face temp = faces[3];
        faces[3] = faces[6];
        faces[6] = faces[2];
        faces[2] = faces[5];
        faces[5] = temp;
        rotateFaceCW(4);
        rotateFaceCCW(1);
    }

    void turnRight() {
        Face temp = faces[3];
        faces[3] = faces[5];
        faces[5] = faces[2];
        faces[2] = faces[6];
        faces[6] = temp;
        rotateFaceCCW(4);
        rotateFaceCW(1);
    }

    void rotateFront() {
        Face temp = faces[3];
        faces[3] = faces[4];
        faces[4] = faces[2];
        rotateFace180(4);
        faces[2] = faces[1];
        rotateFace180(2);
        faces[1] = temp;
        rotateFaceCCW(5);
        rotateFaceCW(6);
    }

    void rotateBack() {
        Face temp = faces[3];
        faces[3] = faces[1];
        faces[1] = faces[2];
        rotateFace180(1);
        faces[2] = faces[4];
        rotateFace180(2);
        faces[4] = temp;
        rotateFaceCW(5);
        rotateFaceCCW(6);
    }

    void rotateLeft() {
        Face temp = faces[4];
        faces[4] = faces[6];
        faces[6] = faces[1];
        faces[1] = faces[5];
        faces[5] = temp;
        rotateFaceCCW(3);
        rotateFaceCW(2);
    }

    void rotateRight() {
        Face temp = faces[4];
        faces[4] = faces[5];
        faces[5] = faces[1];
        faces[1] = faces[6];
        faces[6] = temp;
        rotateFaceCW(3);
        rotateFaceCCW(2);
    }

    vector<char> getCol(int f, int c) {
        vector<char> col_data(N);
        for (int i = 0; i < N; ++i) col_data[i] = faces[f][i][c];
        return col_data;
    }

    void setCol(int f, int c, vector<char> data) {
        for (int i = 0; i < N; ++i) faces[f][i][c] = data[i];
    }

    vector<char> getRow(int f, int r) { return faces[f][r]; }

    void setRow(int f, int r, vector<char> data) { faces[f][r] = data; }

    vector<char> rev(vector<char> v) {
        reverse(v.begin(), v.end());
        return v;
    }

    void frontColUp(int c) {
        vector<char> temp = getCol(3, c);
        setCol(3, c, getCol(1, c));
        setCol(1, c, rev(getCol(2, N - 1 - c)));
        setCol(2, N - 1 - c, rev(getCol(4, c)));
        setCol(4, c, temp);
        if (c == 0) rotateFaceCCW(5);
        if (c == N - 1) rotateFaceCW(6);
    }

    void frontColDown(int c) {
        vector<char> temp = getCol(3, c);
        setCol(3, c, getCol(4, c));
        setCol(4, c, rev(getCol(2, N - 1 - c)));
        setCol(2, N - 1 - c, rev(getCol(1, c)));
        setCol(1, c, temp);
        if (c == 0) rotateFaceCW(5);
        if (c == N - 1) rotateFaceCCW(6);
    }

    void frontRowLeft(int r) {
        vector<char> temp = getRow(3, r);
        setRow(3, r, getRow(6, r));
        setRow(6, r, rev(getRow(2, N - 1 - r)));
        setRow(2, N - 1 - r, rev(getRow(5, r)));
        setRow(5, r, temp);
        if (r == 0) rotateFaceCW(4);
        if (r == N - 1) rotateFaceCCW(1);
    }

    void frontRowRight(int r) {
        vector<char> temp = getRow(3, r);
        setRow(3, r, getRow(5, r));
        setRow(5, r, rev(getRow(2, N - 1 - r)));
        setRow(2, N - 1 - r, rev(getRow(6, r)));
        setRow(6, r, temp);
        if (r == 0) rotateFaceCCW(4);
        if (r == N - 1) rotateFaceCW(1);
    }

    void execute(string s) {
        stringstream ss(s);
        string side, dir;
        int index;

        if (s == "turn left") { turnLeft(); return; }
        if (s == "turn right") { turnRight(); return; }
        if (s == "rotate front") { rotateFront(); return; }
        if (s == "rotate back") { rotateBack(); return; }
        if (s == "rotate left") { rotateLeft(); return; }
        if (s == "rotate right") { rotateRight(); return; }

        ss >> side >> index >> dir;
        index--;

        if (side == "front") {
            if (dir == "up") frontColUp(index);
            else if (dir == "down") frontColDown(index);
            else if (dir == "left") frontRowLeft(index);
            else if (dir == "right") frontRowRight(index);
        } else if (side == "back") {
            rotateFront(); rotateFront();
            if (dir == "up") frontColUp(index);
            else if (dir == "down") frontColDown(index);
            else if (dir == "left") frontRowLeft(index);
            else if (dir == "right") frontRowRight(index);
            rotateBack(); rotateBack();
        } else if (side == "top") {
            rotateFront();
            if (dir == "up") frontColUp(index);
            else if (dir == "down") frontColDown(index);
            else if (dir == "left") frontRowLeft(index);
            else if (dir == "right") frontRowRight(index);
            rotateBack();
        } else if (side == "base") {
            rotateBack();
            if (dir == "up") frontColUp(index);
            else if (dir == "down") frontColDown(index);
            else if (dir == "left") frontRowLeft(index);
            else if (dir == "right") frontRowRight(index);
            rotateFront();
        } else if (side == "left") {
            turnRight();
            if (dir == "up") frontColUp(index);
            else if (dir == "down") frontColDown(index);
            else if (dir == "left") frontRowLeft(index);
            else if (dir == "right") frontRowRight(index);
            turnLeft();
        } else if (side == "right") {
            turnLeft();
            if (dir == "up") frontColUp(index);
            else if (dir == "down") frontColDown(index);
            else if (dir == "left") frontRowLeft(index);
            else if (dir == "right") frontRowRight(index);
            turnRight();
        }
    }

    bool isSolved() {
        for (int f = 1; f <= 6; ++f) {
            char color = faces[f][0][0];
            for (int i = 0; i < N; ++i) {
                for (int j = 0; j < N; ++j) {
                    if (faces[f][i][j] != color)
                        return false;
                }
            }
        }
        return true;
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N, K;
    cin >> N >> K;

    map<int, Face> initial_faces;
    map<char, int> color_counts;
    int stickers_per_face = N * N;

    for (int f = 1; f <= 6; ++f) {
        initial_faces[f] = Face(N, vector<char>(N));
        for (int i = 0; i < N; ++i) {
            string row_str;
            cin >> row_str;
            for (int j = 0; j < N; ++j) {
                char color = row_str[j];
                initial_faces[f][i][j] = color;
                color_counts[color]++;
            }
        }
    }

    vector<string> instructions(K);
    cin.ignore();
    for (int k = 0; k < K; ++k)
        getline(cin, instructions[k]);

    bool faulty = false;
    int minus_one = 0;
    int plus_one = 0;
for (auto const& item : color_counts) {
    char color = item.first;
    int count = item.second;

    if (count == stickers_per_face - 1) minus_one++;
    else if (count == stickers_per_face + 1) plus_one++;
    else if (count != stickers_per_face) faulty = true;
}

    if (minus_one == 1 && plus_one == 1) faulty = true;

    string extra_instruction = "Not Possible";
    for (int i = 0; i < K; ++i) {
        Cube sim_cube(N, initial_faces);
        for (int j = 0; j < K; ++j) {
            if (i == j) continue;
            sim_cube.execute(instructions[j]);
        }
        if (sim_cube.isSolved()) {
            extra_instruction = instructions[i];
            break;
        }
    }

    if (faulty)
        cout << "Faulty" << endl;

    cout << extra_instruction << endl;
    return 0;
}
