/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : PHOTOSHT                                                    ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 2, 2026                                            ║
 ║  URL      : https://www.codechef.com/START267C/problems/PHOTOSHT        ║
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
        int a[n],arr[n],pos[n+1]={0};
        for(int k=0;k<n;k++){
            cin>>a[k];
            if(a[k]>0)pos[a[k]]=k;
        }
        int l=0,r=n-1;
        int left=0,right=0;
        bool flag=1;
        for(int k=n;k>=1;k--){
            if(pos[k]!=0 || a[0]==k){
                int p=pos[k];

                if(p==l && abs(left+1-right)<=1){
                    arr[l]=k;
                    l++;
                    left++;
                }
                else if(p==r && abs(left-right-1)<=1){
                    arr[r]=k;
                    r--;