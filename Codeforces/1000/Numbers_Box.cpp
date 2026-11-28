#include<bits/stdc++.h>
using namespace std ;

// Problem : 1447B
// Platform : Codeforces 

int main() {
    
    long long t ;
    cin>>t ;
    while ( t -- ) {
        long long n , m ; 
        cin>>n>>m ; 
        vector<vector<long long>>store( n , vector<long long>( m ) ) ;
        for ( long long i = 0 ; i < n ; i ++ ) {
            for ( long long j = 0 ; j < m ; j ++ ) {
                 cin>>store[i][j] ; 
            } 
        }
        long long sum = 0 ; 
        long long currSum = 0 , countNeg = 0 , mini = INT_MAX ; 
        for ( long long i = 0 ; i < n ; i ++ ) {
             for ( long long j = 0 ; j < m ; j ++ ) {
                currSum = currSum + abs( store[i][j] ) ;
                if ( store[i][j] < 0 ) {
                    countNeg ++ ; 
                }
                mini = min( mini , abs( store[i][j] ) ) ;
             }
        }
        if ( countNeg % 2 == 0 ) {
                sum = sum + currSum ; 
            } else {
                sum = sum + ( currSum - 2*mini ) ; 
        }
        cout<<sum<<endl ; 
    }

    return 0 ; 
}
