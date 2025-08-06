#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

double fraction(const vector<int>& cups, int num) {
    double sum = 0;
    for (int i = 0; i < num; i++) {
        sum += cups[i];
    }
    sum /= num;
    return sum;
}

int main() {
    int num;
    cin >> num;
    vector<int> cups(num);
    
    for (int i = 0; i < num; i++) { 
        cin >> cups[i]; 
    }
    double result = fraction(cups, num);
    cout << fixed << setprecision(12) << result << endl;
    
    return 0;
}