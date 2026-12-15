#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
        cin>>n>>m;
    vector<int>a;

    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        a.push_back(x);
    }
    long long sum=0,max_sum=0;
    for(int i=0;i<m;i++){
        sum=sum+a[i];
    }

    max_sum=sum;
    for(int i=m;i<n;i++){
        sum=sum+a[i]-a[i-m];
        if(sum>max_sum){
            max_sum=sum;
        }
    }
    
    cout<<max_sum;

    return 0;
}