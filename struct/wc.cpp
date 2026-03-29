#include <iostream>
using namespace std;
typedef struct _word{
    string word;
    int count;
}Word;


int main(){
    Word word[20];
    string input;
    int lastword = 0;
    bool find = false;
    while(true){
        int i;
        cin >> input;
        if(input == "exit") break;

        for (i = 0;i < lastword;i++){
        if(word[i].word == input){
            word[i].count++;
            find = true;
            break;
        }
    }

   if(!find){
            if(lastword < 20){
            word[lastword].word = input;
            word[lastword].count = 1;
            lastword++;
            }
            }
    }

   
    printf("Output:\n");
    for(int i = 0; i < lastword;i++){
        cout << word[i].word << " = " << word[i].count << endl;
    }
    return 0;
}