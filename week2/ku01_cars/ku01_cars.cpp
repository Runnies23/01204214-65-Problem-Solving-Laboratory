#include <iostream>
#include <list>
#include <iterator>
using namespace std;


bool sort_by_efficient(const pair<int, int>& A,  const pair<int, int>& B){

    // A previous number B next number 
    // this is sort by A is less than B
    // if Descending A > B
    return A.second > B.second;

}

int main(){

    int n; 
    cin >> n;

    list<pair<int, int>> performance; 

    int price, effi;
    for(int i = 0; i < n; i++){
        cin >> price >> effi;
        performance.push_back({price, effi});
        
    }
    performance.sort(sort_by_efficient);
    
    for(auto i : performance){
        cout << "Price : " << i.first << " Efficient : " << i.second << "\n";
    }
    
    //worst car = More money but less efficient
    int count = 0;
    int prev_price = performance.front().first;
    
    auto iter = performance.begin();
    ++iter; 

    while (iter != performance.end()){

        if (iter->first > prev_price){
            count++;
        }

        prev_price = min(prev_price, iter->first); // 
        ++iter;
    }

    cout << count << '\n';

    return 0;
}

