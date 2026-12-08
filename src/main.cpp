#include "yenge.h"
#include <fstream>
#include <string>
#include <windows.h>

int main(int argc, char* argv[]){
    
    // Enable UTF-8 output
    SetConsoleOutputCP(CP_UTF8);
    // Check whether an input file is provided
    if (argc!=2){
        std::cerr << "Usage: oihallo <filename>\n";
        return 1;
    }

    // Open the input file
    std::ifstream file(argv[1]);

    if (!file.is_open()){
        std::cerr << "Error: Cannot open file.\n";
        return 1;
    }

    // Read each line from the input file
    std::string line;
    while (std::getline(file,line)){
        // Extract function name
        std::string command = line.substr(0, line.find('('));

        // Find the quotation marks
        size_t start = line.find('"');
        size_t end   = line.rfind('"');

        // Check whether the argument is valid
        if (start == std::string::npos || end <=start){
            continue;
        }
        // Extract the text between quotation marks
        std::string text = line.substr(start+1, end-start-1);

        // Meitei Mayek
        if (command == "ꯌꯦꯡꯒꯦ"){
            ꯌꯦꯡꯒꯦ(text);
        }

        else if (command == "yenge"){
            yenge(text);
        }
    }
    return 0;
}