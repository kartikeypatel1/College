#include <bits/stdc++.h>

using namespace std;

int main() {
    // your code goes here
    int n;
    cin >> n;
    vector < int > vect;
    for (int i = 0; i < n; i++) {
        int k;
        cin >> k;
        vect.push_back(k);
    }
    int max = * max_element(vect.begin(), vect.end());
    int min = * min_element(vect.begin(), vect.end());
    int max_pos = find(vect.begin(), vect.end(), max) - vect.begin();
    int min_pos = find(vect.begin(), vect.end(), min) - vect.begin();

    vector < int > one;
    vector < int > two;
    vector < int > three;
    if (min_pos < max_pos) {
        for (int i = 0; i < min_pos; i++) {
            one.push_back(vect[i]);
        }
        for (int i = min_pos; i < max_pos; i++) {
            two.push_back(vect[i]);
        }
        for (int i = max_pos; i < vect.size(); i++) {
            three.push_back(vect[i]);
        }

    } else {
        for (int i = 0; i < max_pos; i++) {
            one.push_back(vect[i]);
        }
        for (int i = max_pos; i < min_pos; i++) {
            two.push_back(vect[i]);
        }
        for (int i = min_pos; i < vect.size(); i++) {
            three.push_back(vect[i]);
        }
    }
    for (int i = 0; i < two.size(); i++) {
        cout << two[i] << " ";
    }
    for (int i = 0; i < one.size(); i++) {
        cout << one[i] << " ";
    }
    for (int i = 0; i < three.size(); i++) {
        cout << three[i] << " ";
    }

}