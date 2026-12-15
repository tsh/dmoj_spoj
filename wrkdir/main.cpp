#include <iostream>
#include <math.h>
#include <string>
#include <sstream>
#include <algorithm>

using namespace std;
#define N 10000
unsigned g[N];

int sum_of_digits(int num){
    if (num < 10)
        return num;
    return num %10 + sum_of_digits(num/10);
}


void gen(int num){
    while (num < N){
        int next = num + sum_of_digits(num);
        if (next >= N)
            break;
        g[next] = num;
        num = next;
    }
}


int main(){
    unsigned i;
    for (i=1; i<N; i++)
        g[i] = i;
    
    for (i=1; i<N; i++)
        if (g[i] == i)
            gen(i);

    for (i=1; i<N; i++)
        if (g[i] == i)
            cout << i << "\n";
    return 0;
}