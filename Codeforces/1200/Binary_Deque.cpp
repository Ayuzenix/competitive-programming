#include<bits/stdc++.h>
using namespace std ;

// Problem : 1692E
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
           if ( a[i] == 1 ) {
             sum ++ ;                             
           }
      }
      if ( sum < s ) {
          cout<<-1<<endl ;                            
      } else {
          long long largest = INT_MIN ; 
          long long l = 0 , r = 0 , curr = 0 ; 
          while ( r < n ) {
             while ( r < n && curr < s ) {
                largest = max( largest , r - l + 1 ) ; 
                if ( a[r] == 1 ) {
                    curr ++ ; 
                }
                r ++ ; 
             }
             while ( r < n && a[r] == 0 ) {
                largest = max( largest , r - l + 1 ) ; 
                r ++ ; 
             }
             while ( l < r && a[l] != 1 ) {
                l ++ ; 
             }
             l ++ ;
             curr -- ; // means that l is excluded now 
          }
          cout<<( n - largest )<<endl ;
      }                            
    }
                              
    return 0 ; 
}
