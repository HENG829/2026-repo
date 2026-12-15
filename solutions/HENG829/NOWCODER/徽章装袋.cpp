#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        long long m=(n+k)/(k+1);
        
        if(m*k<=n){
            cout<<m<<endl;
        }else{
            cout<<-1<<endl;
        }
    }
    return 0;
}