#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int birthdayCakeCandles(vector<int> candles) {
    int mx = *max_element(candles.begin(),candles.end());
    int c = count(candles.begin(),candles.end(),mx);
    return c;
}
int main(){

    int n;
    cin >> n;
    vector<int> ar(n);
    for (int i = 0; i < n;i++){
        int temp;
        cin >> temp;
        ar.at(i) = temp;
    }

    int result = birthdayCakeCandles(ar);
    cout << result << endl;
    return 0;
}