/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : DOMSWAP                                                     ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 2, 2026                                            ║
 ║  URL      : https://www.codechef.com/START267C/problems/DOMSWAP         ║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

#include<bits/stdc++.h>
using namespace std;
int main(){
    int i;
    cin>>i;
    while(i--){
        int n,x,y;
        cin>>n>>x>>y;
        long long arr[n],b[n];
        for(int k=0;k<n;k++)cin>>arr[k];
        for(int k=0;k<n;k++)cin>>b[k];
        long long ans=arr[x-1]*arr[y-1];
        int mini=min(b[x-1],b[y-1]);
        int maxi=max(b[x-1],b[y-1]);
        for(int k=0;k<n;k++){
            if(k!=x-1 && k!=y-1 && b[k]>mini && b[k]<maxi){
                ans+=(arr[x-1]+arr[y-1])*arr[k];
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}