#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long w, h;
        cin >> w >> h; 
        
        long long ans = 0; 

        for (int i = 0; i < 4; i++) {
            long long k;
            cin >> k;
            
            long long first, last;
            for (int j = 0; j < k; j++) {
                long long x;
                cin >> x; 
                if (j == 0) first = x;
                if (j == k - 1) last = x;
            }

            long long base = last - first;
            
            // i=0,1 -> hori sides 
            // i=2,3 -> vert sides
            if (i < 2) {
                ans = max(ans, base * h);
            } else {
                ans = max(ans, base * w);
            }
        }
        cout << ans << "\n";
    }
    return 0;
}