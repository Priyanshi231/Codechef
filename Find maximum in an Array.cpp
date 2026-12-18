#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t,n;
	
	cin>>t;
	
	while(t){
	    cin>>n;
	    int arr[n];
	    
	    for(int i=0; i<n; i++){
    	    cin>>arr[i];
    	}
    	
    		
    	int m = INT_MIN;
    	
    	for(int i=0; i<n; i++){
    	    if(m < arr[i]){
    	        m = arr[i];
    	    }
    	}
    	
    	t--;
    	
    	cout<<m<<endl;
	    
	}


	return 0;

}
