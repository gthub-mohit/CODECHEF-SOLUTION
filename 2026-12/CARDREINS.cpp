/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : CARDREINS                                                   ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 23, 2026                                           ║
 ║  URL      : https://www.codechef.com/START270C/problems/CARDREINS       ║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

        if(n<=18 && k>(1<<(n-1))-1){
            cout<<-1<<endl;
            continue;
        }
        int m=min(n,18);
        int arr[20];
        for(int j=1;j<=m;j++){
            arr[j]=j;
        }
        for(int j=0;j<k;j++){
            for(int t=2;t<=m;t++){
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