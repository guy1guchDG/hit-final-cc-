#include <iostream>
#include <vector>
using namespace std;
int diagonalDifference(vector<vector<int>> arr) {
    int Di1 = 0,Di2 = 0,diff = 0;
    int n = arr.size();
    for (int i = 0;i < n;i++){
            Di1 += arr[i][i]; 
            Di2 += arr[i][n - 1 - i];
        }
    diff = Di1 - Di2;
    if(diff < 0){   
        diff *= -1;
    } 
    return diff;
}
int main(){
    int n;
    cin >> n;
    vector<vector<int>> arr(n);
    for (int i = 0;i < n;i++){
        arr[i].resize(n);
        for(int j = 0; j < n;j++){
            int temp;
            cin >> temp;
            arr[i][j] = temp;
        }
    }

    int result = diagonalDifference(arr);
    cout << result << endl;
    return 0;
}