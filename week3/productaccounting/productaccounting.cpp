#include <iostream>
#include <map>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n; 
    cin >> n;

    char cmd; 
    map<int, int> product;
    int n1, n2;
    
    for(int i = 0; i < n; i++){
        cin >> cmd;

        if (cmd == '2'){
            cin >> n1;

            auto it = product.find(n1);
            if(it != product.end()){
                cout << it->second << '\n';
            }else{ 
                cout << "0"  << '\n';
            }
            
            
        }else{ 
            cin >> n1 >> n2;

            if (cmd == '1'){ //cmd 3
                product[n1] += n2;

            }else{//cmd 3 
                auto it = product.find(n1);
                if(it == product.end() || it->second == 0){
                    cout << "0\n";
                }else if (n2 > it->second){
                    cout << it->second << '\n';
                    it->second = 0;
                }else{
                    cout << n2 << '\n';
                    it->second -= n2;
                }
                

            }

        }
    

    }




    return 0;
}