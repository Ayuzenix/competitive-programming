#include<bits/stdc++.h>
using namespace std ;

// Problem : 1791E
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
       long long count = 0 , sum = 0 , mini = INT_MAX , zero = 0 ; 
       for ( long long i = 0 ; i < n ; i ++ ) {
            sum = sum + llabs( a[i] ) ;
            mini = min( mini , llabs( a[i] ) ) ;
            if ( a[i] < 0 ) {
                count ++ ;                           
            }
            if ( a[i] == 0 ) {
                zero ++ ;                           
            }
       }
       if ( zero > 0 ) {
           cout<<sum<<endl ;                           
       } else {
           if ( count % 2 == 0 ) {
               cout<<sum<<endl ;                           
           } else {
               cout<<( sum - ( 2 * mini ) )<<endl ;                           
           }                           
       }                         
    }
                              
    return 0 ; 
}
