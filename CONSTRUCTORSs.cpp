/*
 CONSTRUCTORS IN OBJECT  ORIENTED PROGRAMMING
 A CONSTRUCTOR IS A SPECIAL MEMBER FUNCTION OF A CLASS AND THAT MEMBER FUNCTION SHOULD BE INITIATED
  OR CREATED WHILE DECLARLARING THE THE CLASS IT SELF
 THE MEMBER FUNCTION IN A CLASS IS CALLED AUTOMATICALLY WHEN AN OBJECT IS CREATED
 SOME KEY FEATURES OF CONSTRUCTORS ARE
 1. THE MEMBER FUNCTION NAME INSIDE THE CLASS SHOULD BE SAME AS THE CLASS NAME
 2. NO RETURN TYPE SHOULD BE ADDED BEFORE THE MEMBER FUNCTION NAME 
3. FEW COMMON TYPES OF CONSTRUCTORS ARE 
1. DEFAULT CONSTRUCTOR WITH NO PARAMETER
2. PARAMETERISED CONSTRUCTORS  
3. CONSTRUCTOR OVERLOADING 
4. SYNTAX FOR CONSTRUCTOR 
 
CLASS STUDENT {

PUBLIC:

STUDENT ()


}


*/ 



// #include <iostream>   

// using namespace std;  
// class student {
//     public:
//     string name ;
//     student(){
// name="unknown";
// cout<<"default construtor is called ";
    



//     }



// };
// int main() {          


//     student s;
//     cout<<s.name;

//     return 0;        
// }


// #include <iostream>   

// using namespace std;  
// class student {
//     public:
//     string name ;
//     student(string n){

// name=n;
// cout<<"default construtor is called "<< endl;
    



//     }



// };
// int main() {          


//     student s("John");
//     cout<<s.name;
    

//     return 0;        
// }



#include <iostream>   

using namespace std;  
class a {
public: 
//  default constructor

a(){

    cout << "no argument constructor called "<< endl;

}
// parameterised constructor 
a(int x ){

    cout<< "one argument constructor is called\n"<<x<<endl;
}

};
int main() {          
 a obj1;
 a oj2(10);
 return 0;      
}
