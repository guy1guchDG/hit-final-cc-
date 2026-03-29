#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void miniMaxSum(vector<int> arr, long *minSum, long &maxSum) {
    
    long summ = 0;
    for(int x: arr) summ += x;

    long mn = *min_element(arr.begin(),arr.end());
    long mx  = *max_element(arr.begin(),arr.end());

    maxSum = summ - mn;
    *minSum = summ - mx;

}       

int main(){
    int n = 5;
    long min, max;
    vector<int> ar;

    for(int i = 0; i< n;i++){
        long temp;
        cin >>temp;
        ar.push_back(temp);
    }

    miniMaxSum(ar, &min, max);
    cout << min << " " << max << endl;
}