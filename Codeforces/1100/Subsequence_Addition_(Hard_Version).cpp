#include<bits/stdc++.h>
using namespace std ; 

// Problem : 1807G2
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
        sort( a.begin() , a.end() ) ; 
        long long curr = 0 ; 
        bool check = true ; 
        for ( long long i = 0 ; i < n ; i ++ ) {
             if ( ( i == 0) ) {
                 if ( a[i] != 1 ) {
                     check = false ; 
                     break ; 
                 } else {
                    curr = 1 ; 
                 }
             } else {
                if ( curr < a[i] ) {
                    check = false ; 
                    break ; 
                } else {
                    curr += a[i] ; 
                }
             }
        }
        if ( check == false ) {
            cout<<"NO"<<endl ; 
        } else {
            cout<<"YES"<<endl ; 
        }
    }
                              
    return 0 ; 
}
