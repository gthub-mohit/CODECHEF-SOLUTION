/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : COMEBACKS                                                   ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 16, 2026                                           ║
 ║  URL      : https://www.codechef.com/START269C/problems/COMEBACKS       ║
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
        int vis[101]={0};
        for(int k=0;k<n;k++)cin>>arr[k];
        int count=0;
        for(int k=0;k<n;k++){
            if(k>0 && arr[k]!=arr[k-1] && vis[arr[k]]==1)
                count++;
            vis[arr[k]]=1;
        }

        cout<<count<<endl;
    }
    return 0;
}