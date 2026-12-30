/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : ABSTWIN                                                     ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 30, 2026                                           ║
 ║  URL      : https://www.codechef.com/START271C/problems/ABSTWIN         ║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

#include<bits/stdc++.h>
using namespace std;
int main(){
    int i;
    cin>>i;
    while(i--){
        int n;
        cin>>n;
        vector<int> arr(n);
        vector<int> cnt(n+1,0);
        for(int k=0;k<n;k++){
            cin>>arr[k];
            cnt[arr[k]]++;
        }
        int ans=0;
        for(int k=0;k<n;k++){
            cnt[arr[k]]--;
            bool flag=true;
            for(int z=1;z<=n;z++){
                if(z!=k+1 && cnt[z]>=cnt[k+1]){
                    flag=false;
                    break;
                }
            }
            if(flag)ans++;
            cnt[arr[k]]++;
        }
        cout<<ans<<endl;