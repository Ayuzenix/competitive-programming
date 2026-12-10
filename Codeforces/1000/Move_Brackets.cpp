#include<bits/stdc++.h>
using namespace std ; 

// Problem : 1374C 
// Platform : Codeforces 

int main() {
    
    int t ; 
    cin>>t ; 
    while ( t -- ) {
       int n ;
       cin>>n ; 
       string str ;
       cin>>str ; 
       int count = 0 , maxi = 0 ;
       for ( int i = 0 ; i < n ; i ++ ) {
            if ( str[i] == '(') {
                count ++ ;                            
            } else {
                count -- ;                          
            } 
            if ( count < 0 ) {
                maxi = max( maxi , abs( count ) ) ;                          
            }
       }
       cout<<maxi<<endl ; 
    }
                              
    return 0 ; 
}
