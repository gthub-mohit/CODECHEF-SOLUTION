/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : EXTRSUMS                                                    ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 30, 2026                                           ║
 ║  URL      : https://www.codechef.com/START271C/problems/EXTRSUMS        ║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

            else if((arr[k]-mini)%2==0){
                p=(arr[k]-mini)/2;
                if(p>maxi && p<=n && p>=mini && !hash[p]){
                    ans[k]=p;
                    hash[p]=1;
                    maxi=p;
                }
                else{
                    flag=false;
                    break;
                }
            }
            else{
                flag=false;
                break;
            }
        }
        if(!flag){
            cout<<-1<<endl;
        }
        else{
            for(int k=0;k<n;k++){
                cout<<ans[k]<<" ";
            }
            cout<<endl;
        }
    }
    return 0;