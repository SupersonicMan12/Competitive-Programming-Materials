#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 200005;
int n,arr[N],target;

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> arr[i];
    }
    sort(arr + 1, arr + 1 + n);
    cin >> target;
    //Target value; we want to find the least value that is ≥ target
    int lo = 0, hi = n + 1, mid;
    //lo is the highest index whose value is guaranteed to not satisfy arr[x] ≥ target
    //and hi is the lowest index whose value is guaranteed to satisfy arr[x] ≥ target
    while(lo + 1 < hi){ //if lo + 1 == hi, lo + 1/hi is the guaranteed answer
        mid = (lo + hi) / 2;
        if(arr[mid] >= target){
            hi = mid;
        }
        else{
            lo = mid;
        }
    }
    cout << arr[hi];
    return 0;
}
