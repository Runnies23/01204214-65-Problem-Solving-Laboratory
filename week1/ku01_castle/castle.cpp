#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;

    int level = 1;
    while(1){   
        if (n <= level * level){
            break;
        }
        level++;
    }   
    level -= 1;

    int count = level * 2 - 1;

    if (n % 2 != 0 && (level + 1) % 2 != 0){
        count++;
    }else if(n % 2 == 0 && (level + 1) % 2 == 0){
        count++;
    }

    cout << count << '\n';

    return 0;
}