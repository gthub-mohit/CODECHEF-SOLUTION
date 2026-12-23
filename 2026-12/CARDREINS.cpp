/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : CARDREINS                                                   ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 23, 2026                                           ║
 ║  URL      : https://www.codechef.com/START270C/problems/CARDREINS       ║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

        int m=min(n,19);
        int arr[20];
        for(int j=1;j<=m;j++){
            arr[j]=j;
        }
        for(int j=0;j<k;j++){
            for(int t=m;t>=2;t--){
                if(arr[t]==t){
                    int v=arr[t];
                    for(int s=t;s>1;s--){
                        arr[s]=arr[s-1];
                    }
                    arr[1]=v;
                    break;
                }
            }
        }
        for(int j=1;j<=m;j++){
            cout<<arr[j]<<" ";
        }
        for(int j=m+1;j<=n;j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }
    return 0;
}