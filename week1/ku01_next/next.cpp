#include <iostream>
#include <set>
using namespace std;

int main(){

    int n;
    cin >> n;

    int pattern[n];
    // int arrays[n];
    set<int> set1 = {};

    int large_group_num = 0;

    //get input 
    int input; 
    for (int i = 0; i < n; i++){

        cin >> input;
        pattern[i] = input - 1;

    }


    for (int i = 0; i < n; i++){

        //search set
        int count = 1;
        // cout << "Finding : " << i << "\n";
        auto it = set1.find(i);
        if (it == set1.end()){
            // cout << "Not Finding in Set" << "\n";

            int idx = i;
            while(1){
                
                // cout << "Idx : " << idx << " | Pattern : " << pattern[idx] << "\n";
                if (pattern[idx] != i){
                    set1.insert(idx);
                    idx = pattern[idx];
                    count++;
                }else{
                    break;
                }

            }

        }

        if (count > large_group_num){
            large_group_num = count;
        }

    }

    cout << large_group_num << "\n"; 
    

}