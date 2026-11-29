#include <iostream>
using namespace std;

int main(){
    int h1, h2, b1, b2;
    cin >> h1 >> h2 >> b1 >> b2;

    int x, y;
    cin >> x >> y;

    int most_total = 0;
    int total = 0;

    for(int i = 0; i <= min(h1, b1); i++){
        for(int j = 0; j <= min(h2, b2); j++){

            //compute best of 
            int h1_ = h1 - i;
            int b1_ = b1 - i;

            int h2_ = h2 - j;
            int b2_ = b2 - j;

            //compute different part
            int different_part = min(h1_, b2_) + min(h2_, b1_);

            // cout << "I (" << i << ") | H1 : " << h1_ << " | B1 : " << b1_;
            // cout <<  " J (" << j << ") | H2 : " << h2_ << " | B2 : " << b2_ << "\n";

            total = min(i + j, x) + min(different_part, y);

            // if total is more than total
            if (total > most_total){
                most_total = total;
            }
            

        }
    }

    cout << most_total << "\n";

    return 0;
}