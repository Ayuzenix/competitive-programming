#include<bits/stdc++.h>
using namespace std ;

// Problem : 1312B
// Platform : Codeforces 

int main() {
    
    int t ;
    cin>>t ;
    while ( t -- ) {
         
        int n ;
        cin>>n ;
        vector<int>store( n ) ;
        for ( int i = 0 ; i < n ; i ++ ) {
             cin>>store[i] ;
        }
        sort( store.rbegin() , store.rend() ) ;
        for ( int i = 0 ; i < store.size() ; i ++ ) {
             cout<<store[i]<<" " ;
        }
        cout<<endl ; 
    }

    return 0 ; 
}
