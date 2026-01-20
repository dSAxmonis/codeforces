#include <iostream>
#include <vector>

using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        long long h;
        cin >> n >> m >> h;

        vector<long long> org(n + 1); // changed to 1 index
        vector<long long> curr(n + 1);
        for (int i = 1; i <= n; i++) {
            cin >> org[i];
            curr[i] = org[i];
        }

        
        vector<int>vis_i;
       
        for (int i = 0; i < m; i++) {
            int b;
            long long c;
            cin >> b >> c;
            // if c > 0 ho tabhi change kro else skip this
           if (c > 0) {

                if (curr[b] == org[b]) { 
                    //this is  first time we are changing b index 
                    //put only once 
                    vis_i.push_back(b);
                }
                
                curr[b] += c;

                
                if (curr[b] > h) {
                    // Reset only changed idex
                    for (int idx : vis_i) {
                        curr[idx] = org[idx];
                    }
                    vis_i.clear();
                }
            }
        }

        for (int i = 1; i <= n; i++) {
            cout << curr[i]<<" ";
        }
        cout << "\n";
    }
    return 0;
}