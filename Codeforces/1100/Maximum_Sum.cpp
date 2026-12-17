#include<bits/stdc++.h>
using namespace std ; 

// Problem : 1832B
// Platform : Codeforces 

int main() {
 
    long long t ;
    cin>>t ; 
    while ( t -- ) {
         long long n , k ;
         cin>>n>>k ; 
         vector<long long>a( n ) ; 
         for ( long long i = 0 ; i < n ; i ++ ) {
              cin>>a[i] ; 
         }
         sort( a.begin() , a.end() ) ;
         long long sum = 0 ; 
         long long i = ( 2 * k - 2 ) , j = ( 2 * k - 1 ) , r = n - 1 ; 
         for ( long long m = j + 1 ; m < n ; m ++ ) {
              sum = sum + a[m] ; 
         }
         long long maxi = sum ; 
         while ( i >=0 && j >= 1 ) {
            sum = sum - a[r] ; 
            sum = sum + a[i] + a[j] ; 
            maxi = max( maxi , sum ) ;
            i = i - 2 , j = j - 2 , r -- ; 
         }
         cout<<maxi<<endl ; 
    }
 
 
    return 0 ; 
}
