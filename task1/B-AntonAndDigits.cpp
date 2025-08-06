#include <iostream>
#include <cmath>
#include <algorithm>

using namespace std;

int main(){
    int k2, k3, k5 ,k6;
    cin >> k2>> k3 >> k5 >> k6;
    int min1 = min({k2 ,k5 ,k6});
    int res1 = 256 *min1;
    k2 -=min1;
    int min2 =min(k2, k3);
    int res2 = min2 * 32;
    int finalRes = res1 + res2;
    cout << finalRes;
    return 0;
}