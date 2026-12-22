#include<bits/stdc++.h>
using namespace std ; 

// Problem : 1511C
// Platform : Codeforces 

int main() {
    
   
       int n , q ; 
       cin>>n>>q ; 
       vector<int>a( n ) ;
       vector<int>t( q ) ;
       map<int,int>mp ; 
       for ( int i = 0 ; i < n ; i ++ ) {
            cin>>a[i] ;
            if ( mp.find( a[i] ) == mp.end() ) {
                mp[a[i]] = i + 1 ; 
            } 
       }
       for ( int i = 0 ; i < q ; i ++ ) {
            cin>>t[i] ; 
       }
       
       for ( int i = 0 ; i < q ; i ++ ) {
            int limit = mp[t[i]] , num = t[i] ; 
            cout<<limit<<" " ;
            for ( int j = 1 ; j <= 50 ; j ++ ) {
                 if ( mp.find( j ) != mp.end() ) {
                     if ( mp[j] < limit ) {
                         mp[j] = mp[j] + 1 ; 
                     }
                 }
            }
            mp[num] = 1 ; 
       }
 
                              
    return 0 ; 
}
