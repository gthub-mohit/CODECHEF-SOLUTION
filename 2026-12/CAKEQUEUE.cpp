/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : CAKEQUEUE                                                   ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 9, 2026                                            ║
 ║  URL      : https://www.codechef.com/START268C/problems/CAKEQUEUE       ║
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
        long long arr[n];
        int vis[n]={0};
        for(int k=0;k<n;k++)cin>>arr[k];
        for(int k=0;k<n;k++){
            long long mini=LLONG_MAX;
            int pos=-1;
            for(int z=0;z<n;z++){
                if(vis[z]==0 && arr[z]<mini){
                    mini=arr[z];
                    pos=z;
                }
            }
            cout<<pos+1<<" ";
            vis[pos]=1;
        }
        cout<<endl;
    }
    return 0;
}