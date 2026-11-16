#include<bits/stdc++.h>
using namespace std;
   int n , a[100] , ok;
   void ktao(){
   	for ( int i= 1 ; i <= n ; i ++){
   		a[i] = 0;
	   }
   }
   void sinh(){
   	int i=n;  
   	while ( i >=1 && a[i] ==1 ){
   		a[i] =0;
   		i--;
	   }
	if ( i==0 ) ok=0;
    else a[i]=1;
   }
   bool tn(){
   	for ( int i= n; i >=1 ; i --){
   		int j = n-i+1;
   		if ( a[j] != a[i]) return false;
	   }
	   return true;
   }
   int main(){
   	cin >> n;
   	ok=1;
   	ktao();
   	while (ok){
   		if(tn()){
   		for ( int i= 1 ; i <= n; i ++){
   			cout << a[i]<<' ';
		    }
			cout << endl;	
		   }
   		sinh();
	   }
   }