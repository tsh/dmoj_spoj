#include <iostream>
#include <math.h>
#include <string>
#include <sstream>
#include <algorithm>

using namespace std;

int main(){
    int m[90];
    int f[90];
    m[0]=0;
    f[0]=1;
    for (int i=1; i<90; i++){
        m[i] = m[i-1] +f[i-1];
        f[i] = m[i-1]+1;
    }
    int N;
    while (cin >> N && N != -1){
        cout << m[N] << " "<< f[N]+m[N]<<endl;
    }
    return 0;
}