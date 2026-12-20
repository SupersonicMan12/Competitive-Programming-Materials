#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 200005;
bool check(int x){
    //Check if f(x) satisfies your conditions
}
signed main(){
    //Do all your inputs and stuff here
    int lo = INT32_MIN, hi = INT32_MAX,mid;
    //lo is the least value that might not satisfy conditions
    //and hi is the greatest value that might satisfy conditions
    //set lo and hi to whatever the constraints of the function are
    while(lo <= hi){
        mid = (lo + hi) / 2;
        if(check(mid)){
            lo = mid + 1;
            //if mid satisfies, everything before mid must satisfy
        }
        else hi = mid - 1;
        //if mid does not satisfy, anything beyond mid cannot satisfy
    }
    cout << lo - 1 << '\n';
    //when lo > hi, lo cannot satisfy, while lo - 1 must satisfy;
    //thus lo - 1 is the greatest value that satisfies conditions
    return 0;
}
