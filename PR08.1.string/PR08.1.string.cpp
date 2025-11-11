#include <iostream>
#include <string>

int findFourthDotFromEnd(std::string str) {
    size_t pos = std::string::npos;
    int dot_count = 0;

    for (dot_count = 1; dot_count <= 4; dot_count++) {
        if (pos == std::string::npos) {
            pos = str.rfind('.');
        }
        else {
            pos = str.rfind('.', pos - 1);
        }

        if (pos == std::string::npos) {
            return -1;
        }
    }
    return (int)pos;
}

std::string replaceDots(std::string str) {
    const std::string target = ".";
    const std::string replacement = "**";

    for (size_t pos = 0; (pos = str.find(target, pos)) != std::string::npos; pos += replacement.length()) {
        str.replace(pos, target.length(), replacement);
    }

    return str;
}

int main() {

    std::string user_string;
    std::cout << "Enter string with 4 dots:" << std::endl;
    std::getline(std::cin, user_string);

    int index = findFourthDotFromEnd(user_string);
    std::string changed_string = replaceDots(user_string);

    std::cout << "\nStarts string : " << user_string << std::endl;
    std::cout << "Modificated string   : " << changed_string << std::endl;

    if (index != -1) {
        std::cout << "Index of the 4th dot from the end: " << index << std::endl;
    }
    else {
        std::cout << "Error: no 4 dots in the line" << std::endl;
    }

    return 0;
}