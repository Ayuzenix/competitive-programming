#include<bits/stdc++.h>
using namespace std ;

// Problem : 1682B
// Platform : Codeforces 

int main() {
    
    int t ;
    cin>>t ; 
    while ( t -- ) {
                                  
       int n ; 
       cin>>n ; 
       vector<int>a( n ) ;
       unordered_map<int,int>mp ; 
       for ( int i = 0 ;  i < n ; i ++ ) {
            cin>>a[i] ; 
            mp[a[i]] = i ;                          
       }
       int maxi = INT_MAX ;  
       for ( int i = 0 ; i < n ; i ++ ) {
            if ( a[i] != i ) {
                if ( maxi == INT_MAX ) {
                    maxi = a[i] ; 
                } else {
                    maxi = ( maxi & a[i] ) ;
                }
            }
       }
       cout<<maxi<<endl ; 
    }
                              
    return 0 ; 
}
