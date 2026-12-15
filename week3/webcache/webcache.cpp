#include <iostream>
#include <map>
#include <list>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m;

    cin >> n >> m;

    map<int, int> exist;
    list<int> cache;


    int n1; 
    int miss = 0;
    for(int i = 0; i < m; i++){
        cin >> n1;

        if (exist[n1] == 0){

            miss++;

            if(cache.size() >= n){
                exist.erase(cache.front());
                cache.pop_front();
            }

            cache.push_back(n1);
            exist[n1] = 1;

        }

    }   

    cout << miss;
    

    return 0;
}