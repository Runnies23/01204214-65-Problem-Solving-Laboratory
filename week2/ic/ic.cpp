#include <iostream>
#include <list>
#include <string>
using namespace std;

int main(){
    int m;
    cin >> m;
    list<int> x;

    for(int i = 0; i < m; i++){

        string cmd; 
        int num;
        cin >> cmd;
        if (cmd == "li"){

            cin >> num;
            x.push_front(num);
            

        }else if(cmd == "ri"){

            cin >> num;
            x.push_back(num);

        }else if(cmd == "lr"){

            if(x.size() > 1){

                auto it = x.begin();
                num = *it;
                x.erase(it);

                x.push_back(num);
            }

        }else if(cmd == "rr"){

            if(x.size() > 1){
                auto it = x.end();
                --it;

                num = *it;
                x.erase(it);

                x.push_front(num);
            }

        }

    }
    for(auto i: x){
        cout << i << "\n";
    }


    return 0;
}