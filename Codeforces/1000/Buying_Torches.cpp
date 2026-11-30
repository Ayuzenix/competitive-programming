#include<bits/stdc++.h>
using namespace std ;

// Problem : 1418A
// Platform : Codeforces 

int main() {
                              
    long long t ;
    cin>>t ; 
    while ( t -- ) {
       long long x , y , k ; 
       cin>>x>>y>>k ; 
       long long m = ( k + ( k * y ) ) ;
       long long count = 0 ; 
       if ( ( m - 1 ) % ( x - 1 ) == 0 ) {
           count = count + ( ( m - 1 ) / ( x - 1 ) ) ;                          
       } else {
           count = count + ( ( m - 1 ) / ( x - 1 ) ) + 1 ;                            
       }
       count = count + k ; 
       cout<<count<<endl ; 
    }
                              
    return 0 ; 
}
