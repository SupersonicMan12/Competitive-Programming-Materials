#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 200006,mod=1000000007;
int inv[N],n;
int exgcd(int a,int b,int&x,int&y){
    if(b == 0){
        x = 1;y = 0;
        return a;
    }
    int ret = exgcd(b,a%b,y,x);
    y -= (a/b)*x;
    return ret;
}
int inverse(int a,int b){ // b is the mod
    int X,Y;
    exgcd(a,b,X,Y);
    return (X%b+b)%b;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    for(int i = 1; i <= n; i++){
        inv[i] = inverse(i,mod);
    }
    cout << inv[2] << '\n'; //500000004
    int tmp1,tmp2; //unimportant
    cout << exgcd(105,540,tmp1,tmp2);
    //15; here, exgcd is used just as a fast gcd function
    return 0;
}
