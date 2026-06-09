#include <iostream>
#include <fstream>
#include <string>
#include <map>

std::string loadFileContent(const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Error: Could not open file " << filename << std::endl;
        return "";
    }

    std::string content;
    std::string line;
    while (std::getline(file, line)) {
        content += line + "\n";
    }

    file.close();
    return content;
}

std::map<char, int> countBasicCharacters(const std::string& text) {
    std::map<char, int> charCounts = {
        {'B', 0},
        {'A', 0},
        {'S', 0},
        {'I', 0},
        {'C', 0}
    };

    for (char ch : text) {
        if (charCounts.find(ch) != charCounts.end()) {
            charCounts[ch]++;
        }
    }

    return charCounts;
}

void displayCharacterCounts(const std::map<char, int>& counts) {
    std::cout << "Character counts for the word \"BASIC\":" << std::endl;
    std::cout << "-----------------------------------------------" << std::endl;
    for (const auto& pair : counts) {
        std::cout << "Character '" << pair.first << "' appears: " << pair.second << " time(s)" << std::endl;
    }
}

int main() {

    std::string filename = "t.txt";

    std::string fileContent = loadFileContent(filename);

    if (fileContent.empty()) {
        return 1;
    }

    std::map<char, int> results = countBasicCharacters(fileContent);

    displayCharacterCounts(results);

    return 0;
}