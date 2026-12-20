#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 200005;
const double EPS = 1e-8;
//the threshold for exiting the loop; change as needed
bool check(double x){
    //Check if f(x) satisfies your conditions
}
signed main(){
    //Do all your inputs and stuff here
    double lo = INT32_MIN, hi = INT32_MAX,mid;
    //lo is the greatest value that must satisfy conditions
    //and hi is the least value that cannot satisfy conditions
    //set lo and hi to whatever the constraints of the function are
    while(lo + EPS < hi){
        mid = (lo + hi) / 2;
        if(check(mid)){
            lo = mid;
            //if mid satisfies, everything before mid must satisfy
        }
        else hi = mid;
        //if mid does not satisfy, anything beyond mid cannot satisfy
    }
    cout << lo << '\n';
    //as defined, lo is the greatest value that must satisfy conditions
    //due to EPS, lo is accurate to around 8 decimal places
    return 0;
}
