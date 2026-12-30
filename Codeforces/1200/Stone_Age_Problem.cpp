#include<bits/stdc++.h>
using namespace std ; 

// Problem : 1679B
// Platform : Codeforces

int main() {
    
    long long n , q ; 
    cin>>n>>q ; 
    vector<long long>a( n ) ; 
    long long sum = 0 ; 
    for ( long long i = 0 ; i < n ; i ++ ) {
         cin>>a[i] ;  
         sum += a[i] ; 
    }
    map<long long,long long>mp ;  
    long long prev = -1 ; 
    for ( long long i = 0 ; i < q ; i ++ ) {
         long long x ; 
         cin>>x ; 
         if ( x == 1 ) {
             long long l , m ; 
             cin>>l>>m ; 
             if ( mp.find( l ) == mp.end() ) {
                 if ( prev == -1 ) {
                     sum = sum - a[l-1] + m ;                           
                 } else {
                     sum = sum - prev + m ;                           
                 } 
                 mp[l] = m ; 
                 cout<<sum<<endl ; 
             } else {
                 sum = sum - mp[l] + m ; 
                 mp[l] = m ;
                 cout<<sum<<endl ; 
             }
         } else {
             long long y ; 
             cin>>y ; 
             sum = ( y * n ) ; 
             prev = y ; 
             cout<<sum<<endl ;
             mp.clear() ;  
         }
    }
    return 0 ; 
}
