#include<bits/stdc++.h>
using namespace std ;

// Problem : 1873E
// Platform : Codeforces 

long long toCheck( vector<long long>a , long long mid ) {
    long long value = 0 ; 
    for ( long long i = 0 ; i < a.size() ; i ++ ) {
         if ( a[i] <= mid ) {
            value += ( mid - a[i] ) ;
         }
    }
    return value ; 
}
 
int main() {
    
    long long t ; 
    cin>>t ; 
    while ( t -- ) {
       long long n , x ; 
       cin>>n>>x ; 
       vector<long long>a( n ) ; 
       long long sum = x ; 
       for ( long long i = 0 ; i < n ; i ++ ) {
            cin>>a[i] ;    
            sum = sum + a[i] ; 
       }
       long long ans = ( sum / n ) ; 
       long long low = 1 , high = ans ; 
       long long currAns = INT_MIN ; 
       while ( low <= high ) {
           long long mid = ( low + high ) / 2 ;
           if ( toCheck( a , mid ) <= x ) {
               currAns = max( currAns , mid ) ; 
               low = mid + 1 ; 
           } else {
               high = mid - 1 ; 
           }
        }
       cout<<currAns<<endl ; 
    }
                              
    return 0 ; 
}
