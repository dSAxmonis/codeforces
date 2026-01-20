#include<iostream>
#include <vector>
#include<algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
    int n, m;
    cin>>n>>m;
    int neg_cnt = 0;
    int mini = INT_MAX;
    int sum = 0;
    vector<vector<int>> mat(n, vector<int>(m));
    for(int i = 0; i<n; i++){
        for(int j = 0; j<m; j++){
            cin>>mat[i][j];
            if(mat[i][j] < 0) neg_cnt++;
            mini = min(mini, abs(mat[i][j]));
            sum += abs(mat[i][j]);
        }

    }
    if(neg_cnt%2==1) sum-= 2*mini;
    cout<<sum<<"\n";
}
}