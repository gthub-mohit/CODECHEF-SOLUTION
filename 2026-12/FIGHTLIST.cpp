/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : FIGHTLIST                                                   ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 16, 2026                                           ║
 ║  URL      : https://www.codechef.com/START269C/problems/FIGHTLIST       ║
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
        vector<int> p(n);
        vector<int> b(n);
        int pos=0;
        for(int k=0;k<n;k++){
            cin>>p[k];
            if(p[k]==n)pos=k;
        }
        for(int k=0;k<n;k++)cin>>b[k];
        int ans=0;
        int l=0;
        while(l<pos){
            int mx=0,cnt=0,val=-1;
            int r=l;
            while(r<pos){
                mx=max(mx,p[r]);
                if(b[r]==1){
                    cnt++;
                    val=p[r];
                }
                if(cnt>1||(cnt==1&&mx!=val))break;