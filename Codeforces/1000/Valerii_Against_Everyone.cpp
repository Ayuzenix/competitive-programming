#include<bits/stdc++.h>
using namespace std ;

// Problem : 1438B
// Platform : Codeforces 

int main() {
 
    long long t ;
    cin>>t ; 
    while ( t -- ) {
        long long n ;
        cin>>n ; 
        vector<long long>store( n ) ;
        unordered_map<long long,long long>mp ; 
        for ( long long i = 0 ; i < n ; i ++ ) {
             cin>>store[i] ; 
             mp[store[i]] ++ ; 
        }
        bool gama = true ; 
        for ( long long i = 0 ; i < n ; i ++ ) {
             if( mp[store[i]] >= 2 ) {
                gama = false ; 
                break ; 
             }
        }
        if ( gama == true ) {
            cout<<"No"<<endl ; 
        } else {
            cout<<"Yes"<<endl ; 
        }
    }
 
    return 0 ; 
}
