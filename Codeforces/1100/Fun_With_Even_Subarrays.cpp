#include<bits/stdc++.h>
using namespace std ;

// Problem : 1631B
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
      long long l = 0 , r = n - 1 , count = 0 , last = a[n-1] ; 
      while ( l < n && a[l] == a[r] ) {
             l ++ ;                        
      }
      while ( r >= 0 && a[r] == last ) {
             r -- ;                        
      }
      r ++ ; 
      while ( r > l ) {
         long long len = n - r ; 
         r = r - len ;
         count ++ ; 
         while ( r > 0 && a[r-1] == last ) {
             r -- ;                          
         }
      }
      cout<<count<<endl ; 
    }
                              
    return 0 ; 
}
