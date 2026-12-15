#include<bits/stdc++.h>
using namespace std ;

// Problem : 1891B
// Platform : Codeforces 

int main() {
    
    int t ; 
    cin>>t ; 
    while ( t -- ) {
      long long n , q ; 
      cin>>n>>q ; 
      vector<long long>a( n ) ; 
      vector<long long>b( q ) ;
      for ( long long i = 0 ; i < n ; i ++ ) {
           cin>>a[i] ;                           
      }
      for ( long long i = 0 ; i < q ; i ++ ) {
           cin>>b[i] ;                          
      }                          
      long long prev = INT_MAX ; 
      for ( long long i = 0 ; i < q ; i ++ ) {
           if ( b[i] >= prev ) {
               continue ;                           
           }                         
           long long maxi = pow( 2 , b[i] ) ; 
           for ( long long j = 0 ; j < n ; j ++ ) {
                if ( a[j] % maxi == 0 ) {
                    a[j] += ( maxi / 2 ) ;                           
                }                         
           }
           prev = b[i] ; 
      }
      for ( long long i = 0 ; i < n ; i ++ ) {
           cout<<a[i]<<" " ;                          
      }
      cout<<endl ; 
    }
                              
                              
    return 0 ; 
}
