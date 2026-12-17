#include<bits/stdc++.h>
using namespace std ;

// Problem : 1826B
// Platform : Codeforces 

int main() {
    
    long long t ;
    cin>>t ; 
    while ( t -- ) {
       long long n ;
       cin>>n ; 
       vector<long long>a( n ) ;
       for ( long long i = 0 ; i < n ; i ++ ) {
            cin>>a[i] ;                           
       }
       long long maxi = 0 ; 
       long long l = 0 , r = n - 1 ; 
       while ( l < r ) {
          long long mx = max( a[r] , a[l] ) ;
          long long mn = min( a[r] , a[l] ) ;
          if ( mn != mx ) {
              maxi = __gcd( maxi , mx - mn ) ; 
          } 
          l ++ ;
          r -- ; 
       }
       if ( maxi == INT_MAX ) {
           maxi = 0 ; 
       }
       cout<<maxi<<endl ; 
    }
  return 0 ; 
}
