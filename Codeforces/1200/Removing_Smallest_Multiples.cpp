#include<bits/stdc++.h>
using namespace std ;

// Problem : 1734C
// Platform : Codeforces 

int main() {
    
    long long t ; 
    cin>>t ; 
    while ( t -- ) {
      long long n ;
      cin>>n ; 
      string s ; 
      cin>>s ; 
      long long score = 0 ; 
      for ( long long i = 0 ; i < n ; i ++ ) {
         long long idx = i ; 
         while ( idx < n && s[idx] != '1' ) {
            if ( s[idx] == '0' ) {
                score += ( i + 1 ) ; 
                s[idx] = '2' ; 
            }
            idx += ( i + 1 ) ; 
         }
      }
      cout<<score<<endl ;                             
    }
                                                      
    return 0 ; 
}
