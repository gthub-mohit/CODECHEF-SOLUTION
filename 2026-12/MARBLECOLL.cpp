/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : MARBLECOLL                                                  ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 9, 2026                                            ║
 ║  URL      : https://www.codechef.com/START268C/problems/MARBLECOLL      ║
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
        int arr[n];
        int mini=101,pos=0;
        for(int k=0;k<n;k++){
            cin>>arr[k];
            if(arr[k]<mini){
                mini=arr[k];
                pos=k;
            }
        }
        int sum=mini;
        for(int k=0;k<n;k++){
            if(k!=pos){
                sum+=min(arr[k],2*mini);
            }
        }
        cout<<sum<<endl;
    }
    return 0;
}