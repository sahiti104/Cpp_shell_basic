#include <iostream>
#include <string>
#include <vector>
#include "inputParser.h"
#include "execute.h"
#include <filesystem>
using namespace std;
string getPathFromHome() {
    string str = filesystem::current_path();
    return str.substr(str.find_last_of("/") + 1);
}
 int main(){
    while(true){
         cout << "~/" << getPathFromHome() << " (⁠◕⁠ᴗ⁠◕⁠✿⁠)>";
        string input;
        getline(cin, input);
        vector<string> args = parser(input);
        cout << executeCommand(args) << endl;
    }
    return 0;
 }