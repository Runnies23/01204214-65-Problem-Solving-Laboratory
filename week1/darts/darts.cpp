#include <iostream>
#include <math.h>

using namespace std;

int main(){

    int n, total = 0;
    cin >> n;


    for(int i = 0; i < n; i++){

        int x, y;
        cin >> x >> y;

        float radius = sqrt((x * x) + (y * y));

        // cout << "radius : " << radius << "\n";

        if (radius <= 2){
            total += 5;
        }
        else if(radius <= 4){
            total += 4;
        }
        else if(radius <= 6){
            total += 3;
        }
        else if(radius <= 8){
            total += 2;
        }
        else if (radius <= 10){    
            total += 1;
        }
        // cout << total << "\n";
    }

    cout << total;

    
}