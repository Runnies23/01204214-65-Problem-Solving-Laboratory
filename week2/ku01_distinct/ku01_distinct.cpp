#include <iostream>
#include <list> 
using namespace std; 

int main(){
    int n;
    cin >> n;


    int array[n]; 
    for(int i = 0; i < n; i++){
        cin >> array[i];
    }

    list<int> result;
    
    for(int i = 0; i < n; i++){
        int total = 0;
        for(int j = i; j < n; j++){

            // cout << "At : " << array[j] << "\n"; 
            total += array[j];

            result.push_back(total);            

        }
    }

    result.sort();

    int count = 0;
    int prev = 0;
    for(auto i : result){


        // cout << i << " ";
        if (i == prev){
            continue;
        }

        count ++;
        prev = i;
    }
    // cout << "\n";

    cout << count;


    return 0;
}