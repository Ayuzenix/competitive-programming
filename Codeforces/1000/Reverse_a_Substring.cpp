#include<bits/stdc++.h>
using namespace std ;

// Problem : 1155A
// Platform : Codeforces 

int main() {
    
    int n ;
    cin>>n ;
    string str ; 
    cin>>str ; 
    vector<int>store( 26 , -1 ) ; 
    bool istrue = false ; 
    int idx1 = -1 , idx2 = -1 ; 
    for ( int i = 0 ; i < n ; i ++ ) {
         int till = ( str[i] - 'a' ) ;
         bool check = false ; 
         for ( int j = till + 1 ; j < 26 ; j ++ ) {
              if ( store[j] >= 0 ) {
                  check = true ; 
                  idx1 = store[j] ; 
                  idx2 = i ; 
                  break ; 
              }                          
         }
         if ( check == true ) {
             istrue = true ; 
             break ; 
         }
         store[till] = i ; 
    }
    if ( istrue == true ) {
        cout<<"Yes"<<endl ;
        cout<<( idx1 + 1 )<<" "<<( idx2 + 1 )<<endl ;                            
    } else {
        cout<<"No"<<endl ;                           
    }                       
                              
    return 0 ; 
}
