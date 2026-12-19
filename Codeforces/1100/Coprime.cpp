#include<bits/stdc++.h>
using namespace std ; 

// Problem : 1742D
// Platform : Codeforces 

int main() {
    
    int t ;
    cin>>t ; 
    while ( t -- ) {
                                  
       int n ;
       cin>>n ; 
       vector<int>a( n ) ;
       for ( int i = 0 ; i < n ; i ++ ) {
            cin>>a[i] ;                          
       }
       unordered_map<int,int>mp ; 
       vector<int>store ; 
       for ( int i = n - 1 ; i >= 0 ; i -- ) {
            if ( mp.find( a[i] ) == mp.end() ) {
                mp[a[i]] = i + 1 ; 
                store.push_back( a[i] ) ;
            }
       }
       int maxi = INT_MIN ; 
       for ( int i = 0 ; i < store.size() ; i ++ ) {
            int curr = store[i] ;
            for ( auto &it:mp ) {
                 if ( __gcd( it.first , curr ) == 1 ) {
                     maxi = max( maxi , mp[curr] + it.second ) ; 
                 }
            }
       }
       if ( maxi == INT_MIN ) {
           cout<<-1<<endl ;
       } else {
       cout<<maxi<<endl ; 
       }
    }
                              
    return 0 ; 
}
