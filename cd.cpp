#include "cd.h"
#include <unistd.h>
#include<filesystem>
#include <iostream>
void changeDire(string given){
    filesystem::path newPath;
    if(given== ".")
    return;
    else if(given== ".."){
        newPath = filesystem::current_path().parent_path();
    }
    else{
        newPath = filesystem::absolute(given);
    }
    if(newPath.empty() || !filesystem::exists(newPath)){
        cerr << "Directory does not exist." << endl;
        return;
    }
    if(chdir(newPath.c_str()) != 0){
        perror("chdir failed");
    }
    return;
}