//typdef is used to create new names (aliases) for existing types. It can be used to make code more readable and easier to manage, especially for complex data types.
// It is often used to simplify the syntax of complex types, such as pointers, function pointers

#include <iostream>
#include <vector>

typedef std:: vector<std::pair<std::string, int>> pairlist_t;
typedef const char* text_t;
typedef std::string str_t;
int main() {

     pairlist_t myList = { {"Alice", 30}, {"Bob", 25}, {"Charlie", 35} };

    text_t myText = "Hello, World!";

    // std::string lastName = "Brian"; // Using std::string directly
    str_t lastName = "Brian"; // Using the typedef alias

    std::cout << myText << std::endl;
    std ::cout << lastName << std::endl;
    std::cout << myList[2].first << std::endl;

    for (const auto& pair : myList) {
        std::cout << pair.first << ": " << pair.second << std::endl;
        
    }

    return 0;
}



//small excise creat onne for int