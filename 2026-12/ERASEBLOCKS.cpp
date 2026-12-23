/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : ERASEBLOCKS                                                 ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 23, 2026                                           ║
 ║  URL      : https://www.codechef.com/START270C/problems/ERASEBLOCKS     ║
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
        string s;
        cin>>s;
        long long arr[3]={0};
        int count=0;
        long long ans=0;
        for(int k=0;k<n;k++){
            if(k>0 && s[k]!=s[k-1])count++;
            arr[count%3]++;
            ans+=arr[(count+2)%3];
        }
        cout<<1LL*n*(n+1)/2-ans<<endl;
    }
    return 0;
}