#include "execute.h"
#include "cd.h"
#include <iostream>
#include <unistd.h>
#include <sys/wait.h>
string executeCommand(vector<string> input){
    if(input.empty()) return "";
    if (input[0] == "cd") {
        if (input.size() == 1) return "Path not provided...\n";
        changeDire(input[1]);
        return "";
    }

    pid_t pid = fork();
    if(pid == 0){
        char* args[input.size() + 1];
        for(size_t i=0; i<input.size(); i++){
            args[i] = const_cast<char*>(input[i].c_str());
        }
        args[input.size()] = nullptr;
        execvp(args[0], args);
        perror("execvp failed");
        exit(1);
    }
    else if(pid>0){
        int status;
        waitpid(pid, &status, 0);
        if(!WIFEXITED(status)){
            return "Command execution failed.";
        }
        
    }
    else{
        perror("fork failed");
        exit(1);
    }
    return "";
}