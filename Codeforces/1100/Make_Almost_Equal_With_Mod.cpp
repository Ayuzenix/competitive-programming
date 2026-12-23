#include<bits/stdc++.h>
using namespace std ;

// Problem : 1909B
// Platform : Codeforces 

int main() {
    
    int t ;
    cin>>t ; 
    while ( t -- ) {
       long long n ;
       cin>>n ; 
       vector<long long>a( n ) ;
       for ( int i = 0 ; i < n ; i ++ ) {
            cin>>a[i] ;                          
       }
       long long k = 1 ; 
       while ( k < 60 ) {
           long long curr = ( 1LL << k ) ; 
           map<long long,long long>mp ; 
           for ( int i = 0 ; i < n ; i ++ ) {
                long long x = ( a[i] % curr ) ;
                mp[x] ++ ; 
           }
           if ( mp.size() == 2 ) {
               k = curr ; 
               break ; 
           } else {
             k ++ ; 
           }
       }
       cout<<k<<endl ; 
    }
                              
    return 0 ; 
}
