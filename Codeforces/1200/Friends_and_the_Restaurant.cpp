#include<bits/stdc++.h>
using namespace std ;

// Problem : 1729D
// Platform : Codeforces 

int main() {
    
    long long t ;
    cin>>t ; 
    while ( t -- ) {
      long long n ;
      cin>>n ; 
      vector<long long>a( n ) ;
      vector<long long>b( n ) ;
      for ( int i = 0 ; i < n ; i ++ ) {
           cin>>a[i] ;                             
      }
      for ( int i  = 0 ; i < n ; i ++ ) {
           cin>>b[i] ;                           
      }
      vector<vector<double>>store ; 
      for ( int i = 0 ; i < n ; i ++ ) {
           double f1 = double( a[i] ) , f2 = double( b[i] ) ; 
           store.push_back({ (double)( f1 - f2 ) , i} ) ; 
      }
      sort( store.begin() , store.end() ) ; 
      long long l = 0 , r = n-1 , curr = 0 ; 
      while ( l < r ) {
         long long upper = a[store[(int)l][1]] + a[store[(int)r][1]] , lower = b[store[(int)l][1]] + b[store[(int)r][1]]  ; 
         if ( upper > lower ) {
             r -- ;                           
         } else {
             curr ++ ; 
             l ++ ; 
             r -- ; 
         }
      }
      cout<<curr<<endl ; 
    }
                              
    return 0 ; 
}
