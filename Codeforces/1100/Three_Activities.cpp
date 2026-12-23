#include<bits/stdc++.h>
using namespace std ;

// Problem : 1914D
// Platform : Codeforces 

int main() {
    
    long long t ;
    cin>>t ; 
    while ( t -- ) {
      long long n ;
      cin>>n ; 
      vector<vector<long long>>a ;
      vector<vector<long long>>b ; 
      vector<vector<long long>>c ; 
      for ( long long i = 0 ; i < n ; i ++ ) {
           long long x ; 
           cin>>x ;       
           a.push_back( { x , i } ) ;                   
      }
      for ( long long i = 0 ; i < n ; i ++ ) {
           long long x ; 
           cin>>x ;       
           b.push_back( { x , i } ) ;                   
      }
      for ( long long i = 0 ; i < n ; i ++ ) {
           long long x ; 
           cin>>x ;       
           c.push_back( { x , i } ) ;                   
      }
      sort( a.rbegin() , a.rend() )  ; 
      sort( b.rbegin() , b.rend() ) ; 
      sort( c.rbegin() , c.rend() ) ;
      long long ans = 0 ; 
      for ( int i = 0 ; i < 3 ; i ++ ) {
           for ( int j = 0 ; j < 3 ; j ++ ) {
                long long curr = a[i][0] ; 
                if ( a[i][1] != b[j][1] ) {
                    curr += b[j][0] ; 
                }
                for ( int k = 0 ; k < 3 ; k ++ ) {
                     long long local = curr ; 
                     if ( c[k][1] != b[j][1] && c[k][1] != a[i][1] ) {
                         local += c[k][0] ; 
                     }
                     ans = max( ans , local ) ; 
                }
           }
      }
      cout<<ans<<endl ; 
    }
                              
    return 0 ; 
}
