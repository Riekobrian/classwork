// // #include <iostream>

// // int main(){
// //      std :: cout << " I love my GF " << std :: endl; //print the string directly
// //      std :: cout << " I love my BF " << std :: endl; //print the string directly
// //      return 0;
// // }

// //VAR 02

// #include <iostream>
//  int main (){


//     std :: string name = "John";
//     std :: string age = "20";


//     std :: cout << "My name is " << name << " I am the first year  student " << std :: endl;
//     std :: cout << "I am   " << age << " years old " << std :: endl;
//     return 0;
// }





// // //VAR 03

// // constant variable : whose value cannot be changed i.re read-only variable
// #include <iostream>
//  int main (){
//      const std :: string gender = "Male";
//       std :: string gender = "Female"; // This will cause a compilation error
//      std :: cout << "My gender is " << gender << std :: endl;
//      return 0;
//  }

 //corected code
//  #include <iostream>
// #include <string>

// int main() {
//     std::string gender = "Male";
//     gender = "Female";  // ✅ works because it's not const

//     std::cout << "My gender is " << gender << std::endl;
//     return 0;
// }


//OR ---corrected code

#include <iostream>
#include <string>

int main() {
    bool isMale = false;

    std::string gender = isMale ? "Male" : "Female";

    std::cout << "My gender is " << gender << std::endl;
    return 0;
}

