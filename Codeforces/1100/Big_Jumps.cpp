#include<bits/stdc++.h>
using namespace std ;

// Problem : 2295D
// Platform : Codeforces 

int main() {
                              
    long long t ; 
    cin>>t ; 
    while ( t -- ) {
        long long n ;
        cin>>n ;
        string s ;
        cin>>s ; 
        long long count = 0 , l = 0 , r = 0 ;
        while ( r < n ) { // for R and L Pair 
            while ( r < n && ( s[r] != 'L' && s[r] != 'R' ) ) {
                r ++ ;
            }
            l = r ; 
            while ( r < n && ( s[r] == 'L' || s[r] == 'R' ) ) {
               if ( r > l && ( s[r] != s[r-1] ) ) {
                   count = count + ( r - l ) ;                         
               }
               r ++ ; 
            }
        }
        l = 0 , r = 0 ; 
        while ( r < n )  { // for U and D Pair 
            while ( r < n && ( s[r] != 'U' && s[r] != 'D' ) ) {
                r ++ ;
            }
            l = r ; 
            while ( r < n && ( s[r] == 'U' || s[r] == 'D' ) ) {
               if ( r > l && ( s[r] != s[r-1] ) ) {
                   count = count + ( r - l ) ;                           
               }
               r ++ ; 
            }                          
        }
        cout<<count<<endl ;                       
    }
                              
    return 0 ; 
}
