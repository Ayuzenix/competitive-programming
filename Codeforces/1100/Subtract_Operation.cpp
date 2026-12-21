#include<bits/stdc++.h>
using namespace std ; 

// Problem : 1656B
// Platform : Codeforces

int main() {
    
    long long t ;
    cin>>t ; 
    while ( t -- ) {
       long long n , k ;
       cin>>n>>k ; 
       vector<long long>a( n ) ; 
       map<long long,long long>mp ; 
       for ( long long i = 0 ; i < n ; i ++ ) {
            cin>>a[i] ;     
            mp[a[i]] ++ ;  
       }
       bool check = false ; 
       for ( long long i = 0 ; i < n ; i ++ ) {
            if ( ( mp.find( a[i] - k ) ) != mp.end() ) {
                check = true ; 
                break ; 
            }
       }
       if ( check == true ) {
           cout<<"YES"<<endl ;
       } else {
           cout<<"NO"<<endl ; 
       }
    }
                              
    return 0 ; 
}
