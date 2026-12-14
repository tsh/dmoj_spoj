#include <iostream>
#include <math.h>
#include <string>
#include <sstream>
#include <algorithm>

using namespace std;

# define N 10000 
unsigned g[N];

int sum_of_digit(int n){
    if (n<10){
        return n;
    } 
    return n%10 + sum_of_digit(n/10);
}

void gen_seq(int n){
    while (n < N) {
        int next = n + sum_of_digit(n);
        if (next >=N || g[next]) break;
        g[next] = n;
        n = next;
    }
}

int main(void){
    unsigned i;
    for (i=1; i<N; i++){
        gen_seq(i);
    }
    for (i=1; i<N; i++){
        if (g[i] == 0){
            cout<<i <<"\n";
        }
    }
}
