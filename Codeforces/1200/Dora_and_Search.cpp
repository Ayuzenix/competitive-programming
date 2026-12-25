#include<bits/stdc++.h>
using namespace std ;

// Problem : 1793C
// Platform : Codeforces 

int main() {
    
    int t ;
    cin>>t ; 
    while ( t -- ) {
      int n ;
      cin>>n ; 
      vector<int>a( n ) ;
      for ( int i = 0 ; i < n ; i ++ ) {
          cin>>a[i] ;                          
      }
      int l = 0 , r = n - 1 , mini = 1 , maxi = n ; 
      while ( l < r ) {
         if ( a[l] == mini ) {
             l ++ ; 
             mini ++ ; 
         } else if ( a[r] == maxi ) {
             r -- ; 
             maxi -- ; 
         } else if ( a[r] == mini ) {
             r -- ; 
             mini ++ ; 
         } else if ( a[l] == maxi ) {
             l ++ ;
             maxi -- ; 
         } else {
            break ;    
         }
      }
      if ( l < r ) {
         cout<<l+1<<" " <<r+1<<endl ; 
      } else {
         cout<<-1<<endl ; 
      }
                                  
    }
                              
    return 0 ; 
}
