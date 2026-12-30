/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : DBLSCAN                                                     ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 30, 2026                                           ║
 ║  URL      : https://www.codechef.com/START271C/problems/DBLSCAN         ║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

#include<bits/stdc++.h>
using namespace std;
int main(){
    int i;
    cin>>i;
    while(i--){
        int n,x;
        cin>>n>>x;
        vector<int> arr(n);
        int sum=0;
        for(int k=0;k<n;k++){
            cin>>arr[k];
            sum+=arr[k];
        }
        int z=x-sum;
        int count=0;
        for(int k=0;k<n;k++){
            if(arr[k]==z)count++;
        }
        if(count==1)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}