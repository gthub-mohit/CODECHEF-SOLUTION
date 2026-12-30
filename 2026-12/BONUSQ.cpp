/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : BONUSQ                                                      ║
 ║  Platform : CodeChef                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 30, 2026                                           ║
 ║  URL      : https://www.codechef.com/START271C/problems/BONUSQ          ║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

int main(){
    int i;
    cin>>i;
    while(i--){
        int n,m,k;
        cin>>n>>m>>k;
        vector<string> arr(n);
        vector<int> score(n,0);
        for(int j=0;j<n;j++){
            cin>>arr[j];
            for(int z=0;z<m;z++){
                if(arr[j][z]=='1')score[j]++;
            }
        }
        int maxi=0;
        for(int j=0;j<m;j++){
            int count=0;
            for(int z=0;z<n;z++){
                if(score[z]>=k)count++;
                else if(score[z]==k-1 && arr[z][j]=='0')count++;
            }
            maxi=max(maxi,count);
        }
        cout<<maxi<<endl;
    }
    return 0;
}