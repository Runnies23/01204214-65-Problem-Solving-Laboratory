#include <iostream>
using namespace std; 

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k;
    cin >> n >> k;


    int n1;

    int N[n];
    for(int i = 0; i < n; i++){
        cin >> n1;
        N[i] = n1;
    }
    int K[k];
    for(int i = 0; i < k; i++){
        cin >> n1;
        K[i] = n1;
    }

    for(int i = 0; i < k; i++){

        int left = 0;
        int right = 0;
        
        int bestChioce = 0;
        int total = 0;
        while(left <= right && left < n && right < n){

            for(int right = 0; right < n; right++){
                total += N[right];

                while(total > K[i]){

                    total -= N[left];
                    left++;

                }

                bestChioce = max(bestChioce, right - left + 1);

            }

        }

        cout << bestChioce << "\n";

    }



    return 0;
}