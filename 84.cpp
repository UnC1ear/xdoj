#include <iostream>
#include <string>
using namespace std;

int main() {
    string current;
    getline(cin, current);
    
    string command;
    while (getline(cin, command)) {
        if (command == "pwd") {
            break;
        }
        
        if (command == "cd ..") {
            if (current != "/") {
                size_t pos = current.find_last_of('/');
                current = current.substr(0, pos);
                if (current.empty()) {
                    current = "/";
                }
            }
        } 
        else if (command == "cd /") {
            current = "/";
        } 
        else if (command.find("cd /") == 0) {
            string path = command.substr(3);
            current = path;
        } 
        else if (command.find("cd ") == 0) {
            string path = command.substr(3);
            if (current == "/") {
                current += path;
            } 
            else {
                current = current + "/" + path;
            }
        }
    }
    cout << current << endl;
    return 0;
}