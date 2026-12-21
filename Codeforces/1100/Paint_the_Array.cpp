#include<bits/stdc++.h>
using namespace std ;

// Problem : 1618C
// Platform : Codeforces 

int main() {
    
    long long t ;
    cin>>t ; 
    while ( t -- ) {
       long long n ;
       cin>>n ; 
       vector<long long>a( n ) ;
       long long d1 = 0 , d2 = 0 ; 
       for ( long long i = 0 ; i < n ; i ++ ) {
            cin>>a[i] ;    
            if ( i % 2 == 0 ) {
                d1 = __gcd( d1 , a[i] ) ;                           
            } else {
                d2 = __gcd( d2 , a[i] ) ;                           
            }
       }
       bool check1 = true , check2 = true ; 
       for ( long long i = 1 ; i < n ; i = i + 2 ) {
            if ( d1 != 0 &&  a[i] % d1 == 0 ) {
                check1 = false ; 
                break ; 
            }                        
       }
       for ( long long i = 0 ; i < n ; i = i + 2 ) {
            if ( d2 != 0 && a[i] % d2 == 0 ) {
                check2 = false ; 
                break ; 
            }                         
       }
       if ( d1 == 0 ) {
           check1 = false ; 
       }
       if ( d2 == 0 ) {
           check2 = false ; 
       }
       if ( check1 == true ) {
           cout<<d1<<endl ; 
       } else if ( check2 == true ) {
           cout<<d2<<endl ; 
       } else {
           cout<<0<<endl ; 
       }
    }
                              
    return 0 ; 
}
