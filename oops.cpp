// #include <iostream>
// using namespace std;

// class student
// {
// public:
//     string name;
//     float cgpa;

//     void getpercentage()
//     {
//         cout << (cgpa * 10) << "% \n";
//     }
// };

// int main()
// {
//     student s1;
//     s1.name = "Yogesh";
//     s1.cgpa = 9.0;

//     cout << s1.cgpa << endl;
// }

//          getters and setters

// #include <iostream>
// using namespace std;

// class student
// {
// public:
//     string name;
//     float cgpa;

//     void getpercentage()
//     {
//         cout << (cgpa * 10) << "% \n";
//     }

//                  //     setters

//         void setname(string nameval) {
//             name = nameval;
//         }

//         void setcgpa(float cgpaval) {
//             cgpa = cgpaval;
//         }

//                // getters

//        string getname() {
//         return name;
//        }

//        float getcgpa() {
//         return cgpa;
//        }
// };

// int main()
// {
//     student s1;
//     s1.setname("Yogesh");
//     s1.setcgpa(9.0);

//     cout << s1.getname() << endl;
//     cout << s1.getcgpa() << endl;

//     return 0;
// }

//                                        constructor

// #include <iostream>
// #include <string>
// using namespace std;

// class car {

//     public:
//      string name;
//     string color;

// car(string namevalue, string colorvalue) {
//      cout << "constructer is called";
//      name = namevalue;
//      color = colorvalue;
// }

//   //                           this is used to point car in the main

   
//   // getter
//     string getname () {
//         return name;
//     }
// };

// int main () {
//     car c1("maruti 800", "white");

//     cout << "car name : " << c1.getname() << endl;

//     return 0;
//}



//                                        shallow copy

// #include <iostream>
// #include <string>
// using namespace std;

// class car {

//     public:
//      string name;
//     string color;
//     int *mileage;

//      car(string name, string color) {
//         cout << "constructer is called";
//      this ->   name = name;
//      this ->  color = color;
//      mileage = new int ;            //  dynamic allocation
//    }

//    car (car &original) {
//     cout << "copyingoriginal to new...\n";
//     name = original.name;
//     color = original.color;
//     mileage = original.mileage;
//    }
// };

//  int main () {

//     car c1("maruti 800", "white");

//     car c2(c1);

//     cout << c2.name << endl;
//     cout << c2.color << endl;
//     cout << *c2.mileage << endl;

//     *c2.mileage = 10;

//     cout << *c1.mileage << endl;

// } 

//                                               Deep copy

// #include <iostream>
// #include <string>
// using namespace std;

// class car {

//     public:
//      string name;
//     string color;
//     int *mileage;

//      car(string name, string color) {
//         cout << "constructer is called";
//      this ->   name = name;
//      this ->  color = color;
//      mileage = new int ;            //  dynamic allocation
//    }

//    car (car &original) {
//     cout << "copyingoriginal to new...\n";
//     name = original.name;
//     color = original.color;
//     mileage = new int;
//     mileage = * original.mileage;
//    }
// };

// int main () {
//     car c1("maruti 800", "white");

//     car c2(c1);

//     cout << c2.name << endl;
//     cout << c2.color << endl;
//     cout << *c2.mileage << endl;

//     *c2.mileage = 10;

//     cout << *c1.mileage << endl;

// }

//                                     multiple inheritence

// #include <iostream>
// #include <string>
// using namespace std;

// class teacher {
//     public :
//     int salary;
//     string subject;
// };

// class student {
//     public :
//     int rollno;
//     float cgpa;
// };

// class ta : public teacher,public student {
//     public:
//     string name;
// };

// int main () {
//     ta ta1;

//     ta1.name = "shrada";
//     ta1.subject = "c++";

//     cout << ta1.name << endl;
//     cout << ta1.subject << endl;
// }

//                                                operator overloading

//  #include <iostream>
// #include <string>
// using namespace std;

// class complex {
//     int real;
//     int img;

//     public :
//     complex(int r, int i) {
//         real = r;
//         img = i;
//     }

//     void shownum () {
//         cout << real << "+" << img << "i\n";
//     }

// //        operator overloading

// void operator + (complex & c2) {
//     int resreal = this -> real + c2.real;
//     int resimg = this -> img + c2.img;

//     complex c3(resreal, resimg);

//     cout << "res = ";
//      c3.shownum();

// }
// };

// int main () {
//     complex c1(1,2);
//     complex c2(3,4);

//     c1.shownum();
//     c2.shownum();

//     c1 + c2;
//  }

//                                       function overridding

// #include <iostream>
//  #include <string>
//  using namespace std;

//  class parent {
//     public :
//     void show () {
//         cout << "parent class show..\n";
//     }
// };

//     class child : public parent{
//         public:
//         void show() {
//             cout << "child class show\n";
//         }
//     };

//     int main () {
//         child ch1;
//         ch1.show();
//     }

//                                      virtual function

//     #include <iostream>
//  #include <string>
//  using namespace std;

//  class parent {
//     public :
//     void show () {
//         cout << "parent class show..\n";
//     }

//     virtual void hello () {
//         cout << "parent hello\n";
//     }
// };

//     class child : public parent{
//         public:
//         void show() {
//             cout << "child class show\n";
//         }

//       void hello () {
//             cout << "child hello\n";
//         }
//     };

//     int main () {
//         child ch1;

//          parent *ptr;
//          ptr = &ch1;       //   run time binding
//          ptr -> hello();   // virtual function

//     }

// #include <iostream>
// #include <string>
// using namespace std;

// //             abstract class
// class shape {
//     public:
//     virtual void draw () = 0;   //    abstract fnx, pure virtual fnx
// };

// class circle : public shape {
//     public:
//     void draw (){
//         cout << "draw circle\n";
//     }
// };

// class square : public shape {
//     public :
//     void draw () {
//         cout << "draw square\n";
//     }
// };

// int main () {
//     circle cir1;
//     cir1.draw();

//     square squ1;
//     squ1.draw();
// }

//                          static keyword

// #include <iostream>
// #include <string>
// using namespace std;

//  void counter (){
//     static int count = 0;
//     count ++;
//     cout << "cout : " <<count << endl;
//  }

//  int main () {
//     counter();
//     counter();
//  }

// #include <iostream>
// #include <string>
// using namespace std;

// class example{
//     public:
//     static  int x;
// }; 

// int example :: x = 0;

// int main () {
//     example eg1;
//     example eg2;

//     cout << eg1.x++ << endl;    //0
//     cout << eg2.x++ << endl;    // 1
// }

//                    friend class and functions

// #include <iostream>
// #include <string>
// using namespace std;

// class a {
//     string secret = "secret data";
//     friend class b;
//     friend void revealsecret(a &obj);
// };

// class b {     //    becomes a  friend of a
//     public:
//     void showsecret ( a &obj) {
//         cout << obj.secret << endl;
//     }
// };

// void revealsecret(a &obj) {
//     cout << obj.secret << endl;
// }

// int main () {
//           a a1;
//           b b1;

//           //    b1.showsecret(a1);
//           revealsecret(a1);

//           return 0;
// }

//                       practise question

// #include <iostream>
// #include <string>
// using namespace std;

// class base {
//     public:
//     virtual void print() {
//         cout << "base\n";
//     }
// };

// class derived : public base {
//     public:
//     void print () {
//         cout << "derived\n";
//     }
// };

// int main()
// {
//     base *b = new derived();         //   run time polymorphism
//     b -> print();

//     delete b;
//     return 0;

// }

//                                      (-)   operator overloading

// #include <iostream>
// #include <string>
// using namespace std;

// class complex {
//     int real;
//     int img;

// public:
//     complex(int r, int i) {
//         real = r;
//         img = i;
//     }

//     void shownum() {
//         cout << real << "-" << img << "i\n";
//     }

//     // Correct operator overloading for '-'
//     complex operator - (complex &c2) {
//         int resreal = this->real - c2.real;
//         int resimg = this->img - c2.img;
//         return complex(resreal, resimg); // return result
//     }
// };

// int main() {
//     complex c1(1, 2);
//     complex c2(3, 4);

//     c1.shownum(); // 1-2i
//     c2.shownum(); // 3-4i

//     complex c3 = c1 - c2; // now works
//     c3.shownum(); // output: -2-2i

//     return 0;
// }

//                                              bank practice question

// #include <iostream>
// #include <string>
// using namespace std;

// class bankaccount
// {
// private:
//   int accountnum;
//   double balance;

// public:
//   bankaccount(int accnum, double bal)
//   {
//     accountnum = accnum;
//     balance = bal;
//   }

//   void deposit(double amt)
//   {
//     balance += amt;
//   }

//   void withdraw(double amt)
//   {
//     if (amt <= balance)
//     {
//       balance -= amt;
//     }
//     else
//     {
//       cout << "Not sufficient balance" << endl;
//     }
//   }

//   double getbalance()
//   {
//     return balance;
//   }
// };

// int main()
// {
//   bankaccount myaccount(123456, 5000);
//   myaccount.deposit(3000);
//   myaccount.withdraw(1000);
  
//   cout<< "current balance : " <<myaccount.getbalance() << endl;

// }


// #include <iostream>
// #include <string>
// using namespace std;

// class person {
// protected:

//   string  name;
//   int age;

//   public:
//            person(string n, int a) {
//             name = n;
//             age = a;
//            }
// };

// class student : public person{
//   private:
// int student_id;

// public:
//          student(string n, int a, int id) : person(n,a) {
//           student_id = id;
//          }

// void display() {
//   cout << this -> name <<endl;
//   cout <<this-> age <<endl;
//   cout <<this -> student_id << endl;
// }
// };

// int main () {
// student st1("yogesh",20,45653);
// st1.display();
// }