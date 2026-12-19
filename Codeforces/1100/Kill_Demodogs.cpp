#include<bits/stdc++.h>
using namespace std;

// Problem : 1731B
// Platform : Codeforces 

int main() {
 
    long long t;
    cin>>t;
    while(t--) {
 
        long long n;
        cin>>n;
 
        long long x = 1e9 + 7;
        long long inv = 166666668;
 
        long long score = n % x;
        score = (score * (n + 1)) % x;
        score = (score * (4 * n - 1)) % x;
        score = (score * inv) % x;
 
        cout << (2022 * score) % x << endl;
    }
 
    return 0;
}
