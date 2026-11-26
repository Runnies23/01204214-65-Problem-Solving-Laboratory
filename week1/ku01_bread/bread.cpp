#include <iostream>
#include <vector>
using namespace std; 

int main(){
    int width, height, x, y;
    cin >> width >> height >> x >> y;

    vector<int> arrays_x(x + 2);
    vector<int> arrays_y(y + 2);
    
    arrays_x[0] = 0;
    arrays_y[0] = 0;
    arrays_x[x+1] = width;
    arrays_y[y+1] = height;

    for (int i = 1; i <= x; i++){
        cin >> arrays_x[i];
    }
    
    for (int i = 1; i <= y; i++){
        cin >> arrays_y[i];
    }

    int result[2] = {0,0};

    for (int i = 0; i < x + 1; i++){
        int temp_width = arrays_x[i] - arrays_x[i + 1];
        for (int j = 0; j < y + 1; j++){
            int temp_height = arrays_y[j] - arrays_y[j + 1];

            // cout << "Width : " << temp_width << " | Height : " << temp_height;
            int area = temp_width * temp_height;
            // cout << " Area : " << area << "\n";
            if (area < 0){
                area = -area;
            }

            if (area > result[0]){
                result[1] = result[0];
                result[0] = area;
            }else if(area > result[1]){
                result[1] = area;
            }

        }
    }

    cout << result[0] << " " << result[1] << "\n";
    

    return 0;
}