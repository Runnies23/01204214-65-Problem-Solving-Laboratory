#include <iostream>
#include <set>
#include <unordered_map>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n; 

    cin >> n;
    
    unordered_map<int, int> Like;

    int n1; 
    int mostLike = 0;
    int answer = 0;
    
    for(int i = 0; i < n; i++){
        cin >> n1;

        int freq = ++Like[n1];
        if (freq >= mostLike){
            answer = n1;
        }
        mostLike = max(freq,mostLike);

        cout << answer << "\n";
    }

    return 0;
}