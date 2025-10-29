// Namespace 
// namespace is a declarative region that provides a scope to the identifiers (the names of types, functions, variables, etc) inside it.
// Namespaces are used to organize code into logical groups and to prevent name collisions that can occur especially when your code base includes multiple libraries.
// In C++, the standard library is defined within the std namespace. This is why you often see std:: before standard library functions and objects like cout, cin, string, etc.
// By using namespaces, you can avoid naming conflicts and make your code more modular and easier to manage.
//Steet away from the global namespace pollution

#include <iostream>
namespace myNamespace {
    int x = 42;
    
    }


int main(){

    int  x = 10;

    std :: cout << "Value of x in global namespace: " << x << std :: endl; // Refers to local x
    std :: cout << "Value of x in myNamespace: " << myNamespace::x << std :: endl; // Refers to x in myNamespace    

    //or use
    std :: cout << myNamespace::x << std :: endl; // Refers to x in myNamespace 

    return 0;
}


//Small exercise : create your own namespace and define a variable inside it and access it in main function or add more to the lust and test them out