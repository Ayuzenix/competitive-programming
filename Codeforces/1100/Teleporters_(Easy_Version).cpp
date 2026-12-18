#include<bits/stdc++.h>
using namespace std ;

// Problem : 1791G1
// Platform : Codeforces 

int main() {
    
    long long t ;
    cin>>t ; 
    while ( t -- ) {
       long long n , c ; 
       cin>>n>>c ; 
       vector<long long>a( n ) ;
       for ( long long i = 0 ; i < n ; i ++ ) {
            cin>>a[i] ;                          
       } 
       vector<long long>cost( n ) ;
       for ( int i = 0 ; i < n ; i ++ ) {
            cost[i] = ( a[i] + ( i + 1 ) ) ;                         
       }
       sort( cost.begin() , cost.end() ) ; 
       long long idx = 0 , count = 0 ; 
       while ( idx < n ) {
           if ( c < cost[idx] ) {
               break ; 
           } else {
               c = c - cost[idx] ; 
               idx ++ ;
               count ++ ; 
           }
       }
       cout<<count<<endl ; 
    }
                                                    
    return 0 ; 
}
