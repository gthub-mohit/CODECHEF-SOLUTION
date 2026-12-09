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
        int arr[n],mini=101,sum=0;
        for(int k=0;k<n;k++){
            cin>>arr[k];
            mini=min(mini,arr[k]);
        }
        int count=mini;
        for(int k=0;k<n;k++){
            if(arr[k]!=mini)
                count+=min(arr[k],2*mini);
        }
        cout<<count<<endl;
    }
    return 0;
}