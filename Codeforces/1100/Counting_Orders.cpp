#include<bits/stdc++.h>
using namespace std ; 

// Problem : 1827A
// Platform : Codeforces 

int main() {
    
    long long t ;
    cin>>t ; 
    while ( t -- ) {
       long long n ;
       cin>>n ; 
       vector<long long>a( n ) ; 
       vector<long long>b( n ) ; 
       for ( long long i = 0 ; i < n ; i ++ ) {
            cin>>a[i] ;                          
       }
       for ( long long i = 0 ; i < n ; i ++ ) {
            cin>>b[i] ;                          
       }
       sort( a.begin() , a.end() ) ; 
       sort( b.begin() , b.end() ) ;
       long long r = n - 1 , idx = n - 1 , count = 0 , score = 1 ; 
       while ( idx >= 0 ) {
         while ( r >= 0 && a[r] > b[idx] ) {
            r -- ;                             
         }  
         score = score * ( ( n - r ) - ( n - idx ) ) ; 
         idx -- ; 
       }
       cout<<score<<endl ; 
    }
                              
    return 0 ; 
}
