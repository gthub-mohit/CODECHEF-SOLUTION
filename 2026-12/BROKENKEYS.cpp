/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : BROKENKEYS                                                  ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 23, 2026                                           ║
 ║  URL      : https://www.codechef.com/START270C/problems/BROKENKEYS      ║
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
        int arr[26]={0};
        for(int k=0;k<n;){
            int count=0;
            char ch=s[k];
            while(k<n && s[k]==ch){
                count++;
                k++;
            }
            if(count%2!=0)arr[ch-'a']=1;
        }
        for(int k=0;k<26;k++){
            if(arr[k]==0)cout<<char(k+'a');
        }
        cout<<endl;
    }
    return 0;
}