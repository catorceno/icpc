// https://codeforces.com/problemset/problem/427/A


#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin >> n;
    int aux = 0, res = 0;

    while(n--){
        int pol; cin >> pol;

        if(pol == -1){
            if(aux == 0) res++;
            else aux--;
        } else {
            aux += pol;
        }
    }

    cout << res << endl;

    return 0;
}