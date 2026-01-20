#include <iostream>
#include <vector>   // needed for vector
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

       
        int maxi = 0;

        for (int x : a) {
            maxi = max(maxi, x);
           
        }

        cout << maxi*n << '\n';  // print sum instead of returning it
    }

    return 0;
}

