/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : ABSTWIN                                                     ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 30, 2026                                           ║
 ║  URL      : https://www.codechef.com/START271C/problems/ABSTWIN         ║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

    int i;
    cin>>i;
    while(i--){
        int n;
        cin>>n;
        vector<int> arr(n);
        vector<int> hash(n+1,0);
        int count=0;
        for(int k=0;k<n;k++){
            cin>>arr[k];
            hash[arr[k]]++;
            if(hash[arr[k]]>count)count=hash[arr[k]];
        }
        int maxi=0;
        for(int z=1;z<=n;z++){
            if(hash[z]==count)maxi++;
        }
        int ans=0;
        for(int k=0;k<n;k++){
            if(hash[arr[k]]==count)maxi--;
            if(hash[k+1]==count && maxi==1)ans++;
            if(hash[arr[k]]==count)maxi++;
        }
        cout<<ans<<endl;
    }
    return 0;
}