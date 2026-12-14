#include <iostream>
#include <map>
#include <set>

using namespace std;

int main(){
    
    int n;
    map<int, set<int>> freqs; 
    set<int> exist;

    int input;
    int most_freq = 0;

    cin >> n;
    
    for(int i = 0; i < n; i++){
        int freq = 1;

        cin >> input;
        
        if (exist.find(input) != exist.end()){  
            // cout << "Exist Input \n";

            while(freq <= most_freq){

                // cout << "Searching on freq : " << freq << '\n';

                if(freqs[freq].find(input) != freqs[freq].end()){
                    // cout << "Done Find \n";
                    //find the input 

                    freqs[freq].erase(input);
                    freq = freq + 1;
                    freqs[freq].insert(input);

                    break;
                }

                freq++;
            }

        }else{ 
            freqs[freq].insert(input);
            exist.insert(input);
        }

        most_freq = max(most_freq, freq);
        // cout << "Most freq : " << most_freq << '\n';

    }
    

    for(int i = most_freq; i > 0; i--){
        // cout << "Freq : " << i << "\n";
        for(auto j : freqs[i]){
            cout << j << "\n";
        }
        // cout << "\n";

    }



    return 0;
}