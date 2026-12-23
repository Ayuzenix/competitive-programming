#include<bits/stdc++.h>
using namespace std ; 

// Problem : 1872D
// Platform : Codeforces 

int main() {
    
    long long t ;
    cin>>t ; 
    while ( t -- ) {
      long long n , x , y ; 
      cin>>n>>x>>y ; 
      long long lcm = ( x * y ) / __gcd( x , y ) ; 
      long long first = ( n / x ) - ( n / lcm ) , second = ( n / y ) - ( n / lcm ) ; 
      long long l1 = ( n - first + 1 ) , l2 = ( 1 + 3 - 1 ) ; 
      long long ans = ( ( ( first) * ( n + l1 ) ) / 2 ) - ( ( second * ( second + 1 ) ) / 2 ) ;
      cout<<ans<<endl ; 
    }
                              
    return 0 ; 
}
