#include<bits/stdc++.h>
using namespace std ; 

// Problem : 1899B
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
        vector<long long>store ;  
        for ( long long i = 2 ; i <= n ; i ++ ) {
             if ( ( n % i ) == 0 ) {
                 store.push_back( i ) ; 
             }
        }
        long long ans = *max_element( a.begin() , a.end() ) - *min_element( a.begin() , a.end() ) ;
        long long idx = 0 ; 
        while ( idx < store.size() ) {
            long long curr = store[idx] , l = 0 , r = 0 , sum = 0 ;
            long long maxi = LLONG_MIN, mini = LLONG_MAX;
            while ( r < n ) {
                while ( r < n && ( ( r - l + 1 ) <= curr ) ) {
                    sum = sum + a[r] ; 
                    r ++ ; 
                }
                // length is correct currr....
                maxi = max( maxi , sum ) ;
                mini = min( mini , sum ) ; 
                l = r ;
                sum = 0 ;      
            }
            if ( maxi != INT_MIN && mini != INT_MAX ) {
            ans = max( ans , maxi - mini ) ; 
            }
            idx ++ ; 
        }
        cout<<ans<<endl ; 
    }
    return 0 ; 
}
