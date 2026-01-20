#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    
}

int main() {
   
    int t;
    cin >> t;
    while (t--) {
        int n;
         cin >> n;

        vector<long long> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        sort(a.begin(), a.end());

        int maxi = 1;
        int ans = 1;

        for (int i = 1; i < n; i++) {
            
           
                if (a[i] == a[i-1]) {
                    continue;
                } else if (a[i] == a[i-1] + 1) {
                    // Consecutive number can we converted to 0 and 1
                    ans++;
                } else {
                     // start again with 2nd number // as gap found
                    ans = 1;
                }
            
           
            maxi = max(maxi, ans);
        }

        cout << maxi << "\n";
    }

    return 0;
}
