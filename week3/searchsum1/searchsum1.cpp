#include <iostream>

using namespace std;

int main(){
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
        int total = K[i];
        int answer = 0;
        for(int j = 0; j < n; j++){
            
            total -= N[j];

            if(total < 0){
                break;
            }

            answer++;

        }

        cout << answer << '\n'; 
    }





    return 0;
}