#include <bits/stdc++.h>
using namespace std;

int main(){
    int a,b,c,max=8,minday = 0;
    for(int i = 0;i<7;i++){
        cin >> a >> b;
        c = a + b;
        if(c > max){
            max = a + b;
            minday = i + 1;
        }
    }

    cout  << minday << endl;

    return 0;
}