#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n, s;
	cin>> n;
	cin>> s;
	
	int ml = n*5;
	int sub = ml - s;
	
	if( n <= sub){
	    cout<<0;
	}
	
	else{
	    cout<< n-sub;
	}

}
