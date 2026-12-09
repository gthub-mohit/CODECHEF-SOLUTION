/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : EXPLOSIVES                                                  ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 9, 2026                                            ║
 ║  URL      : https://www.codechef.com/START268C/problems/EXPLOSIVES      ║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

                int mid=(l+r)/2;
                if(pref[mid]>=n)r=mid;
                else l=mid+1;
            }
            ans=l;
        }
        for(int k=0;k<m;k++){
            int rem=n-cnt[b[k]];
            if(pref[m]-b[k]<rem)continue;
            int l=0,r=m-1;
            while(l<r){
                int mid=(l+r)/2;
                long long sum;
                if(mid<=k)sum=pref[mid];
                else sum=pref[mid+1]-b[k];
                if(sum>=rem)r=mid;
                else l=mid+1;
            }
            ans=min(ans,l+1);
        }
        if(ans==INT_MAX)cout<<-1<<endl;
        else cout<<ans<<endl;
    }
    return 0;
}
