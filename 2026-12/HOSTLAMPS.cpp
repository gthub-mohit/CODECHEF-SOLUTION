/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : HOSTLAMPS                                                   ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 2, 2026                                            ║
 ║  URL      : https://www.codechef.com/START267C/problems/HOSTLAMPS       ║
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
        int arr[105]={0};
        for(int k=1;k<=n;k++){
            for(int z=k;z<=n;z+=k){
                arr[z]=!arr[z];
            }
            if(k<n && arr[k]==1){
                arr[k+1]=!arr[k+1];
            }
        }
        int count=0;
        for(int k=1;k<=n;k++){
            if(arr[k]==1)count++;
        }
        cout<<count<<endl;
    }
    return 0;
}