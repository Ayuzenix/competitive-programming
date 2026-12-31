#include<bits/stdc++.h>
using namespace std ;

// Problem : 1671C
// Platform : Codeforces 

int main() {
    
    long long t ; 
    cin>>t ; 
    while ( t -- ) {
      long long n , s ; 
      cin>>n>>s ;
      vector<long long>a( n ) ; 
      long long sum = 0 ; 
      for ( long long i = 0 ; i < n ; i ++ ) {
           cin>>a[i] ;        
           sum += a[i] ; 
      }
      sort( a.begin() , a.end() ) ; 
      long long l = 0 , r = n - 1 , days = 0 , total = 0 ; 
      for ( long long i = n - 1 ; i >= 0 ; i -- ) {
           if ( sum <= s ) {
              long long curr =  ( s - sum ) / ( i - 0 + 1 ) ;  
              total += ( curr + 1 ) * ( i + 1 ) ; 
              sum += ( ( i - 0 + 1 ) * curr ) ; 
              days += curr ; 
              sum -= ( ( a[i] ) + days ) ; 
              days ++ ; 
              sum += ( i ) ; 
           } else {
              sum -= ( a[i] + days ); 
           }
      }
      cout<<total<<endl ; 
    }
                              
    return 0 ; 
}
