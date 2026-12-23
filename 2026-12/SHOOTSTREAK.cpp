/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : SHOOTSTREAK                                                 ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 23, 2026                                           ║
 ║  URL      : https://www.codechef.com/START270C/problems/SHOOTSTREAK     ║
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
        int sum=0;
        for(int k=0;k<n;k++){
            if(s[k]=='1' && k==0)sum+=1;
            else if(s[k]=='1' && s[k-1]=='0')sum+=1;
            else if(s[k]=='1')sum+=2;
        }
        cout<<sum<<endl;
    }
    return 0;
}