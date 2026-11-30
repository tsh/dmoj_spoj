#include <iostream>
#include <math.h>
#include <string>
#include <sstream>
#include <algorithm>

using namespace std;


int main(void){
    const double DIST = 4.5;
    while (true){
        int n;
        cin >>n;
        if (n==0) break;
        double v,t,min=1e100;
        for (int i=0; i<n;i++){
            cin >> v >> t;
            if (t<0) continue;
            double arrival = t + (DIST / v)*3600;
            if (arrival < min){
                min = arrival;
            }
        }
        cout << ceil(min)<<"\n";
    }
}
