#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;
int main(){
    int t;
    cin>>t;
    while (t--)
    {
        string a;
        cin>>a;
        string b;
        cin>>b;
        unordered_map<string , int>asub;
        if (a.size() < b.size()) {
            swap(a, b);
        }
        for(int i = 0; i<a.size(); i++){
            for(int j = i; j <a.size(); j++){
                string s = a.substr(i, j-i+1);
                asub[s] = 1;
            }
        }
        int ans = INT_MAX;
        for(int i = 0; i<b.size(); i++){
            int op = 0;
            for(int j = b.size()-1; j>=i; j--){
                string s = b.substr(i, j-i+1);
                if (asub.find(s) != asub.end()){
                    int len = s.size();
                    op += a.size() - len;
                    op+= b.size() - len;
                    ans = min(op, ans);
                    break;
                }
            }
            
        }
        int tot = a.size() + b.size();
       if(ans == INT_MAX) cout<<tot<<"\n"; 
       else cout<<ans<<"\n";

    }

}