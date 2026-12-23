/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : SUMOFDIST                                                   ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 23, 2026                                           ║
 ║  URL      : https://www.codechef.com/START270C/problems/SUMOFDIST       ║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

#include<bits/stdc++.h>
using namespace std;
int main(){
    int i;
    cin>>i;
    while(i--){
        int a,b,d;
        cin>>a>>b>>d;
        int x=max(a,b);
        int y=min(a,b);
        if(d<x-y)cout<<0<<endl;
        else if(d==x-y)cout<<x-y+1<<endl;
        else if((d-(x-y))%2==0)cout<<2<<endl;
        else cout<<0<<endl;
    }
    return 0;
}