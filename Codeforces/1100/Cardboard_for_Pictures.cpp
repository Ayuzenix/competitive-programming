#include<bits/stdc++.h>
using namespace std ; 

// Problem : 1850E
// Platform : Codeforces 

long long toCheck(const vector<long long>& a, long long mid, long long s) {
    long long score = 0;
    for (size_t i = 0; i < a.size(); i++) {
        long long side = a[i] + 2 * mid;   
        long long term = side * side;     
        if (term > s - score) return s + 1;
        score += term;                     
    }
    return score;
}
 
int main() {
    
    long long t ;
    cin>>t ; 
    while ( t -- ) {
       
       long long n , s ; 
       cin>>n>>s ; 
       vector<long long>a( n ) ; 
       for ( int i = 0 ; i < n ; i ++ ) {
            cin>>a[i] ; 
       }
       long long low = 1 , high = sqrtl( s ) / 2 ;
       long long ans  ; 
       while ( low <= high ) {
           long long mid = ( low + high ) / 2 ; 
           if ( toCheck( a , mid , s ) == s ) {
               ans = mid ; 
               break ; 
           } else if ( toCheck( a , mid , s ) > s ) {
               high = mid - 1 ;                            
           } else {
               low = mid + 1 ;                           
           }
       }
       cout<<ans<<endl ;                           
    }
                              
    return 0 ; 
}
