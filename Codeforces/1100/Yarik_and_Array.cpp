#include<bits/stdc++.h>
using namespace std ;

// Problem : 1899C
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
        long long ans = *max_element( a.begin() , a.end() ) ;
        long long r = 0 , sum = 0 ; 
        while ( r < n ) {
            if ( a[r] >= ( long long )( sum + a[r] ) ) {
                sum = a[r] ; 
            } else {
                if ( ( r < n ) && ( ( a[r] % 2 !=0 && a[r-1] % 2 == 0 ) || ( a[r] % 2 == 0 && a[r-1] % 2 != 0 ) ) ) {
                    sum = sum + a[r] ; 
                } else {
                    sum = a[r] ; 
                }
            }
            ans = max( ans , sum ) ; 
            r ++ ; 
        }
        cout<<ans<<endl ;                          
    }
                              
    return 0 ; 
}
