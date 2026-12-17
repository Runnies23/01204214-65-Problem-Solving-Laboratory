#include <iostream>
#include <list>
#include <map>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n; 

    cin >> n;
    map<int, int>  Like;
    map<int , list<int>> ranking; 
    map<int , list<int>::iterator> address;
    int most_freq = 0;

    int n1, n2;
    for(int i = 0; i < n; i++){
        cin >> n1 >> n2;

        int freq;
        if (n1 == 1){
            freq = ++Like[n2]; // adding like 

            //adjust like address
            if (freq > 1){ // remove old list
                ranking[freq-1].erase(address[n2]);
                address.erase(n2);
            }
            //adding new item list
            ranking[freq].push_back(n2);
            address[n2] = prev(ranking[freq].end());

        }else{ 
            freq = --Like[n2]; //remove like

            //adjust like
            if (freq == 0){// when back to zero -> remove all
                ranking[freq+1].erase(address[n2]);
                address.erase(n2);
                Like.erase(n2);
            }else{  // remove and add item in list 
                ranking[freq+1].erase(address[n2]); // remove 
                ranking[freq].push_back(n2); // adding new 
                address[n2] = prev(ranking[freq].end()); // adding address
            }
        }

        most_freq = max(most_freq, freq); 

        // for(auto i : Like){
        //     cout << i.first << " | " << i.second << "\n";
        // }

        while (ranking[most_freq].empty() && most_freq > 0){
            most_freq--;
        }

        if (ranking[most_freq].empty()){

            cout << n2 << '\n';
        }else{

            cout << ranking[most_freq].back() << '\n';
        }
    }


    return 0;
}