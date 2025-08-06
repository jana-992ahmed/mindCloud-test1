#include <iostream>
#include <vector>

using namespace std;

int calculateApples(int s, int t, int a, int m, const vector<int>& apples) {
    int numApples = 0;
    for (int i = 0; i < m; i++) {
        int d = apples[i] + a;
        if ((d >= s) && (d <= t)) {
            numApples += 1;
        }
    }
    return numApples;
}

int calculateOranges(int s, int t, int b, int n, const vector<int>& oranges) {
    int numOranges = 0;
    for (int i = 0; i < n; i++) {
        int d = oranges[i] + b;
        if ((d >= s) && (d <= t)) {
            numOranges += 1;
        }
    }
    return numOranges;
}

int main() {
    int s, t, a, b, m, n;
    cin >> s >> t;
    cin >> a >> b;
    cin >> m >> n;
    
    vector<int> apples(m);
    vector<int> oranges(n);
    for (int i = 0; i < m; ++i) {
        cin >> apples[i];
    }
    for (int i = 0; i < n; ++i) {
        cin >> oranges[i];
    }
    
    int res1 = calculateApples(s, t, a, m, apples);
    cout << res1 << endl;
    int res2 = calculateOranges(s, t, b, n, oranges);
    cout << res2 << endl;
    
    return 0;
}