#include <iostream>
#include <string>
#include <vector>
#include "inputParser.h"
#include "execute.h"
using namespace std;
 int main(){
    while(true){
        cout << " ## ";
        string input;
        getline(cin, input);
        vector<string> args = parser(input);
        cout << executeCommand(args) << endl;
    }
    return 0;
 }