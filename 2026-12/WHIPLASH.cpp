/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : WHIPLASH                                                    ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 16, 2026                                           ║
 ║  URL      : https://www.codechef.com/START269C/problems/WHIPLASH        ║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

#include<bits/stdc++.h>
using namespace std;
int main(){
    int i;
    cin>>i;
    while(i--){
        long long n,s;
        cin>>n>>s;
        vector<long long> d(n);
        vector<long long> a(n);
        for(int k=0;k<n;k++)cin>>d[k];
        for(int k=0;k<n;k++)cin>>a[k];
        long long fast=0,prev=0;
        int flag=0;
        for(int k=0;k<n;k++){
            long long req=max(0LL,(a[k]-d[k]+1)/2);
            if(req>fast+d[k]-prev){
                flag=1;
                break;
            }
            fast=max(fast,req);
            prev=d[k];
        }
        if(flag==1)cout<<-1<<endl;
        else cout<<s+4*fast<<endl;
    }
    return 0;
}