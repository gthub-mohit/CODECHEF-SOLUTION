/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : STRONGPWD                                                   ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 2, 2026                                            ║
 ║  URL      : https://www.codechef.com/START267C/problems/STRONGPWD       ║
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
        int count=0;
        for(int k=0;k<n-2;k++){
            if(s[k]==s[k+1] && s[k+1]==s[k+2]){
                count++;
                k+=2;
            }
        }
        cout<<count<<endl;
    }
    return 0;
}