#include <iostream>
#include <vector>
using namespace std;
int vec(vector<int> ar){
    int summ = 0;
    for(int i = 0; i < ar.size();i++){
        summ += ar.at(i);
    }
    return summ;
}
int main(){
    int v;
    cin >> v;
    vector<int> ar(v);
   
    for(int i = 0;i < v;i++){
        int temp;
        cin >> temp;
        ar.at(i) = temp;
    }

    int re = vec(ar);
    cout << re << endl;
    return 0;
}