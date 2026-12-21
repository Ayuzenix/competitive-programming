#include<bits/stdc++.h>
using namespace std ;

// Problem : 1669F
// Platform : Codeforces 

int main() {
                              
    long long t ;
    cin>>t ;
    while ( t -- ) {
       long long n ;
       cin>>n ; 
       vector<long long>a( n ) ; 
       map<long long,long long>mp ; 
       long long sum1 = 0 ; 
       for ( long long i = 0 ; i < n ; i ++ ) {
            cin>>a[i] ; 
            sum1 += a[i] ;
            mp[sum1] = i ;                          
       }
       long long sum2 = 0 ; 
       long long maxi = 0 ; 
       for ( int i = n - 1 ; i >= 0 ; i -- ) {
            sum2 += a[i] ; 
            if ( mp.find( sum2 ) != mp.end() ) {
                if ( mp[sum2] < i ) {
                    maxi = max( maxi , ( n - i + ( mp[sum2] + 1 ) ) ) ;                          
                }                         
            }
       }
       cout<<maxi<<endl ; 
    }
                              
    return 0 ; 
}
