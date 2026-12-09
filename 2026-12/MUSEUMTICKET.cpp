/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : MUSEUMTICKET                                                ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 9, 2026                                            ║
 ║  URL      : https://www.codechef.com/START268C/problems/MUSEUMTICKET    ║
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
        vector<int> arr(n);
        for(int k=0;k<n;k++){
            cin>>arr[k];
        }
        int count=0;
        int mini=arr[0];
        for(int k=0;k<n;k++){
            if(arr[k]<mini)mini=arr[k];
            count+=mini;
        }
        cout<<count<<endl;
    }
    return 0;
}