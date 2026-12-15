#include <iostream>
#include <set>
using namespace std; 

int main(){
    int n,m;
    cin >> n >> m;

    int input;

    set<int> setn;
    for(int i = 0; i < n; i++){
        cin >> input;
        setn.insert(input);
    }

    int setm[m];
    for(int j = 0; j < m; j++){
        cin >> input;
        setm[j] = input;
    }

    for(auto j : setm){


        // cout << "Pair : " << j << "\n";
        // cout << "Pair : " << j << " : " << i << "\n";

        int bestAnswer = j;
        int answer = j;
        auto itLower = setn.lower_bound(j);

        auto increase = itLower;

        if (increase != setn.end()){
            answer = *increase;
            bestAnswer = abs(*increase - j);
        }

        if (increase != setn.begin()){
            --increase;

            int product = abs(*increase - j);

            if(product <= bestAnswer){
                bestAnswer = product; 
                answer = *increase;
            }

        }

        cout << answer << "\n";

    }


    return 0;
}