#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        // your code goes here
        int m = INT_MIN;
        
        for(int i=0; i<n; i++){
            if(m < a[i]){
                m = a[i];
            }
        }
        
        int s = INT_MIN;
        
        for(int i=0; i<n; i++){
            if(s < a[i] && m!=a[i]){
                s = a[i];
            }
        }
    
        
        int ans = s+m;
        cout<< ans<<endl;
        
    }
    return 0;
}
