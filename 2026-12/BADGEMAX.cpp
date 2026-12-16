/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : BADGEMAX                                                    ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 16, 2026                                           ║
 ║  URL      : https://www.codechef.com/START269C/problems/BADGEMAX        ║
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
        vector<int>arr(n);
        int freq[n+1]={0};
        for(int k=0;k<n;k++){
            cin>>arr[k];
            freq[arr[k]]++;
        }
        int count=0;
        for(int k=1;k<=n;k++){
            if(freq[k]==1)count++;
        }
        cout<<n-max(0,count-2)<<endl;
    }
    return 0;
}