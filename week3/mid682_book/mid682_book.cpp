#include <iostream>
#include <list> 
#include <map> 
#include <iterator>
using namespace std;

int main(){
    int n, m;

    list<int> seqs;
    map<int, list<int>::iterator> address;


    cin >> n >> m;

    int n1, n2;
    for(int i = 0; i < n; i++){
        cin >> n1;
        seqs.push_back(n1);
        address[n1] = prev(seqs.end());
    }

    // for(auto i : seqs){
    //     cout << i << " ";
    // }
    // cout << "\n";

    for(int j = 0; j < m; j++){
        cin >> n1 >> n2;

        if (n1 == 1){
            seqs.push_front(n2);
            address[n2] = seqs.begin();
        }else if(n1 == 2){
            seqs.push_back(n2);
            address[n2] = prev(seqs.end());
        }else if(n1 == 3){
            auto it = address[n2];
            seqs.erase(it);
            address.erase(n2);

        }else if(n1 == 4){ 
            auto it = address[n2];
            seqs.erase(it);

            seqs.push_front(n2);

            address[n2] = seqs.begin();

        }
        

    }

    for(auto i : seqs){

        cout << i << "\n";

    }

    return 0;
}