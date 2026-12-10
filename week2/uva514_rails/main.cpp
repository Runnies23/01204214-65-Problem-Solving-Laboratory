#include <iostream>
#include <list>
using namespace std; 


int main(){
    
    int n = 1;
    while (n != 0){

        cin >> n;

        if(n == 0){
            break;
        }
    
        list<int> linkList;
    
        for(int i = 1; i <= n; i++){
    
            linkList.push_back(i);
    
        }

        
        int looping = 1;
        while(looping){
            
            list<int> seqs;
            int seq;
            int j = 1;
            int YES = 1;
            for(int i = 0; i < n; i++){
                cin >> seq;
                if (seq == 0 && i == 0){
                    looping = 0;
                    break;
                }

                // if (i > *prev(seqs.end())){
                //     seqs.push_back(i);
                // }


                // if (*prev(seqs.end()) == seq){
                //     seqs.pop_back();
                // }


                while((seqs.empty() || seqs.back() != seq)  && j <= n){

                    seqs.push_back(j);
                    j++;
                }

                if(seqs.back() == seq){
                    seqs.pop_back();
                }else{
                    YES = 0;
                }

            }
            

            if(!looping){
                cout << '\n';
                break;
            }

            // for(auto i : seqs){
            //     cout << i << " ";
            // }
            // cout << "\n";


            if (YES){
                cout << "Yes\n";
            }else{ 
                cout << "No\n";
            }


        }

        
        

    }
    


    return 0;
}