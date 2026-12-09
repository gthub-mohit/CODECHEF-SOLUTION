/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : CAKEQUEUE                                                   ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 9, 2026                                            ║
 ║  URL      : https://www.codechef.com/START268C/problems/CAKEQUEUE       ║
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
        pair<long long,int> arr[n];
        for(int k=0;k<n;k++){
            cin>>arr[k].first;
            arr[k].second=k+1;
        }
        sort(arr,arr+n);
        for(int k=0;k<n;k++){
            cout<<arr[k].second<<" ";
        }
        cout<<endl;
    }
    return 0;
}