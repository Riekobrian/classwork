//Arithmetic Operations
//Program to perform basic arithmetic operations: Addition, Subtraction, Multiplication, Division

// #include <iostream>

// int main(){

//     int students = 50;

    //adding 5 more students
    // students+=5; //or students += 5;
    // students++; //or students = students + 1;
    // ++students; //pre-increment 


    //removing 3 students   
    // students-=3; //or students = students - 3;
    // students--; //or students = students - 1;
    // --students; //pre-decrement      


    //multiplying the number of students by 2
    // students*=2; //or students = students * 2;
    // students = students * 2;
    

    //dividing the number of students by 2 (understanding integer division,double data type will be covered later)
    // students/=2; //or students = students / 2;
    // students = students / 2;



    //checking for even or odd number :% is modulus operator which gives the remainder of a division operation
    
    //int remainder = students % 3; //if remainder is 0 then the number is even else odd

    //std::cout << "Remainder when number of students is divided by 2: " << remainder << std::endl;
    
    //another way to check even or odd number

    // if (students % 2 == 0){
    //     std::cout << "The number of students is even." << std::endl;
    // } else { 
    //     std::cout << "The number of students is odd." << std::endl;
    // }
    

//displaying the number of students

//     std::cout << "The number of students: " << students << std::endl;


//     return 0;
// }


//BODMAS rule,,,add some brackets also
 #include <iostream>

 int main(){

    int  students  = 50+10/2*3-5; //50+15-5=60
    std::cout << "The number of students: " << students << std::endl;
    return 0;
 }
