#include <iostream>
#include <string>
#include <vector>

std::string rot13(const std::string& input);
std::string base64_encode(const std::string& input);
std::string base64_decode(const std::string& input);

int main(int argc, char* argv[]) {
    if (argc < 3) {
      std::cerr << "Usage: encx <command> <string>\n"
      return 1;
    }

    std::string command = argv[1];
    std::string input   = argv[2];

    if (command == "rot13") {
      std::cout << rot13(input) << "\n";
    }
    else if (command == "base64_encode") {
      std::cout << base64_encode(input) << "\n";
    }
    else if (command == "base64_decode") {
      std::cout << base64_decode(input) << "\n";
    }
    else {
      std::cerr << "Unknown command: " << command << "\n";
      return 1;
    }

    return 0;
}
