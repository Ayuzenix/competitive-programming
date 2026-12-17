#include<bits/stdc++.h>
using namespace std ; 

// Problem : 1821B
// Platform : Codeforces 

int main() {
    int t ;
    cin>>t ; 
    while ( t -- ) {
       int n ;
       cin>>n ; 
       vector<int>a( n ) ;
       vector<int>b( n ) ; 
       for ( int i = 0 ; i < n ; i ++ ) cin>>a[i] ;
       for ( int i = 0 ; i < n ; i ++ ) cin>>b[i] ;
 
       vector<int>store( n ) ;
       int prev = 0 , l = 1 ; 
       store[0] = 0 ; 
       while ( l < n ) {
           if ( b[l] >= b[l-1] ) {
               store[l] = prev ; 
           } else {
               prev = l ;
               store[l] = prev ; 
           }
           l ++ ; 
       }
 
       int maxi = INT_MIN , r = 0 , i = 0 , j = 0 ; 
       bool found = false ;                      
       l = 0 ;
       while ( r < ( n - 1 ) ) {
           while ( r < n - 1 && a[r] == b[r] ) {
               r ++ ; 
           }
           if ( b[r] != a[r] && ( r - store[r] + 1 ) >= maxi ) {
               found = true ;                     
               maxi = r - store[r] + 1 ; 
               i = store[r] , j = r ; 
           }
           l = store[r] ; 
           while ( r < n - 1 && b[r] <= b[r+1] ) {
               r ++ ; 
               if ( ( r - l + 1 ) >= maxi ) {
                   maxi = r - l + 1 ; 
                   i = l , j = r ; 
               }
           }
           r ++ ; 
       }
       if ( found == false ) {                         
           int bi = 0 , bj = 0 ;
           for ( int k = 0 ; k < n ; k ++ ) {
               if ( k - store[k] > bj - bi ) {
                   bi = store[k] ;
                   bj = k ;
               }
           }
           i = bi , j = bj ;
       }
 
       cout<<i + 1<<" " <<j+1<<'\n' ;
    }
    return 0 ; 
}
