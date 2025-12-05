//--------------------------Classwork code snippets------------------------------------------

#include<iostream>
using namespace std;

//--------------------------------------CO1----------------------------------------------
//----------------Reference variables and call by reference------------------------------

// int main(){
//     int a = 2;
//     int &r1 = a;

//     cout<<a<<endl;
//     cout<<r1<<endl;

//     a++;

//     cout<<r1<<endl;

//     int &r2 = a;
//     a++;

//     cout<<r1<<endl;
//     cout<<r2<<endl;
// }

//---------------------------------Call by reference----------------------------------------

// void swap(int &x, int& y){
//     int t = x;
//     x = y;
//     y = t;
// }

// int main(){
//     int a = 2;
//     int b = 3;

//     swap(a,b);

//     cout<<a<<" "<<b;
//     return 0;
// }

//-------------Function on left hand side of assignment operator----------------------

// int& max(int& x, int& y){
//     if(x>y) return x;
//     else return y;
// }

// int main(){
//     int a = 10, b = 20;
//     max(a,b) = 100;

//     cout<<a<<" "<<b;
// }

//-------------------------Scope resolution operator-----------------------------------

// int a = 1;
// int main(){
//     int a = 2;

//     {
//         int a = 3;
//         cout<<::a<<endl;
//         cout<<a<<endl;
//     }

//     cout<<a<<endl;
//     cout<<::a<<endl;
// }

//--------------Default value in function parameter----------------------------------------

// int sum(int a, int b, int c){
//     return a+b+c;
// }

// int main(){
//     cout<<sum(1,2,3)<<endl;
//     cout<<sum(1,2)<<endl;
//     cout<<sum(1)<<endl;
//     cout<<sum()<<endl;
// }

//-------------------------------Default value----------------------------------------------

// void print(int=5, char='t');

// int main(){
//     print();
//     cout<<"----------------------------------------------"<<endl;

//     print(10);
//     cout<<"-----------------------------------------------"<<endl;

//     print(15,'A');
//     cout<<"-----------------------------------------------"<<endl;

//     print('A'); //'A' character will be converted to int type i.e, ASCII value(here 65)
//     cout<<"-----------------------------------------------"<<endl;
// }

// void print(int a, char ch){
//     for(int i=1; i<=a; i++) cout<<ch<<endl;
// }

//----------------------------Function Overloading--------------------------------------------
//-------------------No. and types of parameter must be different-----------------------------

// void sum(int a, int b){
//     cout<<a+b<<endl;
// }

// void sum(double a, double b){
//     cout<<a+b<<endl;
// }

// void sum(double a, int b){
//     cout<<a+b<<endl;
// }

// int main(){
//     sum(1,2);
//     sum(1.5,3.6);
//     sum(1.5,2);
// }

//--------------------------------Inline Function-------------------------------------------------

// inline void sum(int a, int b){
//     cout<<a+b;
// }

// int main(){
//     int a = 2, b = 3;
//     sum(a,b);
// }

//---------------------------------------------------------------------------------------

//--------------------------------------CO2----------------------------------------------

//--------------------------------Class and Objects--------------------------------------

// class point{
//     int a;
//     int b;

//     public:
//         //Function declaration here, function definition outside class
//         void set_a(int);

//         void set_b(int y){
//             b = y;
//         }

//         void disp(){
//             cout<<a<<" "<<b<<endl;
//         }
// };

// //Function definition
// void point :: set_a(int x){
//     a = x;
// }

// int main(){
//     point p;

//     // p.a = 1; //not accessible
//     // p.b = 2; //not accessible

//     p.set_a(10);
//     p.set_b(20);
//     p.disp();
// }

//--------------------------------"This" pointer--------------------------------------

// class point{
//     int x,y;

//     public:
//         //as private variable and parameter both are same so this-> is used otherwise no need
//         void set_xy(int x, int y){
//             this->x = x;
//             this->y = y;
//         }

//         void show(){
//             cout<<x<<" "<<y;
//         }
// };

// int main(){
//     point p;

//     p.set_xy(2,3);
//     p.show();
// }

//---------------------------------Array of objects--------------------------------

// class point{
//     int x,y;

//     public:
//         //as private variable and parameter both are same so this-> is used otherwise no need
//         void set_xy(int x, int y){
//             this->x = x;
//             this->y = y;
//         }

//         void show(){
//             cout<<x<<" "<<y<<endl;
//         }
// };

// int main(){
//     point p[5];

//     for(int i=0; i<5; i++){
//         p[i].set_xy(i+1,i+2);
//     }

//     for(int i=0; i<5; i++){
//         p[i].show();
//     }
// }

//---------------------------------Array of pointers--------------------------------

// class point{
//     int x,y;

//     public:
//         //as private variable and parameter both are same so this-> is used otherwise no need
//         void set_xy(int x, int y){
//             this->x = x;
//             this->y = y;
//         }

//         void show(){
//             cout<<x<<" "<<y<<endl;
//         }
// };

// int main(){
//     point *p[5];

//     for(int i=0; i<5; i++){
//         p[i] = new point();
//     }

//     for(int i=0; i<5; i++){
//         p[i]->set_xy(i,i+1);
//         p[i]->show();
//     }
// }

//-------------------------------Cascading Function Call----------------------------

// class point{
//     int x,y;

//     public:
//         point& set_x(int x) {
//             this->x = x;
//             // return *this;
//         }

//         point& set_y(int y) {
//             this->y = y;
//             // return *this;
//         }

//         void show() {
//             cout<<x<<" "<<y<<endl;
//         }
// };

// int main(){
//     point ob;

//     //All the function except the last function must return the reference of that object
//     ob.set_x(5).set_y(7).show();
//     ob.set_x(6).show();
//     ob.set_y(9).show();
// }

//------------------------------Obejects and Pointers----------------------------------------

// class point{
//     int x,y;

//     public:
//         void set_x(int x) {
//             this->x = x;
//         }

//         void set_y(int y) {
//             this->y = y;
//         }

//         void show() {
//             cout<<x<<" "<<y<<endl;
//         }
// };

// int main(){
//     // If ob1 contains address of point class object 

//     point* ob1;
//     ob1 = new point(); //memory allocation and initialisation

//     ob1->set_x(6);
//     (*ob1).set_y(67);
//     ob1->show();

//     // If ob2 itself is a point class object
//     point ob2;
    
//     ob2.set_x(5);
//     ob2.set_y(76);
//     ob2.show();
// }

//--------------------------------Constructor------------------------------------

// class point{
//     int a,b;
    
//     public:
//         point(int x, int y){
//             a = x;
//             b = y;
//         }

//         void show(){
//             cout<<a<<" "<<b<<endl;
//         }
// };

// int main(){
//     //p1 -> object of point class
//     point p1(1,2);
//     p1.show();

//     //p2 -> pointer that contains the address of point class object
//     point* p2 = new point(1,2);
//     p2->show();
    
//     // point p3; //error as constructor is parameterised 
//     // p3.show();
// }

//----------------------------Constructor Overloading--------------------------------

//------------------------------------------------------------------------------------

// class point{
//     int a,b;

//     public:
//         point(int x=0, int y=0){
//             a = x;
//             b = y;

//             cout<<"oitash"<<endl;
//         }

//         point(int z=0){
//             a = b = z;
//             cout<<"Sneha"<<endl;
//         }
// };

// int main(){
//     point p1; //as parameterised constructor present so can't take default one
//     point p3(5); //ambiguity 

//     point p2(10,20); //correct(gives output)
// }

//----------------------------Copy Constructor------------------------------------------

// class point{
//     int a,b;

//     public:
//         point(int x){
//             a = b = x;
//         }

//         point(point& ob){
//             a = ob.a;
//             b = ob.b;
//         }

//         void show(){
//             cout<<a<<" "<<b<<endl;
//         }
// };

// int main(){
//     point p1(1);
//     point p2(p1);
//     p2.show();
// }

//----------------------------------Destructor-------------------------------------------

// class point{
//     int a,b;

//     public:
//         point(int x){
//             a = b = x;
//         }

//         ~point(){
//             cout<<"Destructor called";
//         }

//         void show(){
//             cout<<a<<" "<<b<<endl;
//         }
// };

// int main(){
//     point p1(1);
//     p1.show();
// }

//-------------------------Function overloading---------------------------------------

// class sum{
//     int a,b,c;

//     public:
//         sum(int x, int y, int z=0){
//             a = x;
//             b = y;
//             c = z;
//         }

//         int sum_cal(){
//             return (a+b+c);
//         }

//         //list of parameters must be different from above one
//         void sum_cal(){
//             cout<<(a+b+c)<<endl;
//         }
// };

// int main(){
//     sum s1(1,2);
//     sum s2(2,3,4);
//     cout<<s2.sum_cal();
// }

//------------------------------Const in constructor-----------------------------------

// class Sample{
//     int a;
//     const int b;

//     public:
//         //this method if b is not initialised above
//         Sample(int x) : b(50){
//             a = x;
//             // b = x;  //const variable can never be initialised within a constructor
//         }

//         //If function is made constant, no variable can be modified and b can never be modified irrespective of function
//         void show() const{
//             // a++;
//             // b++;
//             cout<<a<<" "<<b<<endl;
//         }
// };

// int main(){
//     Sample ob(10);
//     ob.show();
// }

//------------------------------Const in constructor-----------------------------------

// class Sample{
//     int a;
//     mutable int b;

//     public:
//         Sample(int x): b(x){
//             a = x;
//         }

//         void change(){
//             a++;
//         }
        
//         //to modify something in a constant function, we use mutable
//         void show() const{
//             b++;
//             cout<<a<<" "<<b<<endl;
//         }
// };

// int main(){
//     //Constant object
//     const Sample ob1(10);
//     ob1.show();
//     // ob1.change();    //only constant member function can be called by const object

//     //Non-constant object
//     Sample ob2(2);
//     ob2.change();
//     ob2.show();
// }

//-------------------------------Static variable-------------------------------------

// class Sample{
//     int a,b;
//     static int s;

//     public:
//         Sample(int x){
//             a = x;
//             b = 2*x;
//             s++;
//         }

//         void show(){
//             cout<<a<<" "<<b<<" "<<s<<endl;
//         }
// };

// //if not written linked error
// int Sample::s = 1;

// int main(){
//     Sample ob1(5);
//     ob1.show();

//     Sample ob2(3), ob3(4);
//     ob2.show();
//     ob3.show();
// }

//-------------------------------Static variable-------------------------------------

// class Sample{
//     int a,b;
//     static int s;

//     public:
//         static void s_show(){
//             // cout<<a<<" "<<b; //static member function can only access static member variable
//             cout<<s<<endl;
//         }

//         void show(){
//             cout<<a<<" "<<b<<endl;
//             cout<<s<<endl;
//         }
// };

// int Sample::s = 1;

// int main(){
//     Sample ob;
//     ob.s_show();
//     //----or-----
//     Sample::s_show();  //static so object independent, can be called directly by class
//     ob.show();
// }

//-------------------------------Static variable-------------------------------------

// class Sample{
//     int a;
//     static int s;

//     public:
//         Sample(int a=0){
//             this->a = a;
//             s = 1;
//         }

//         static void s_show(){
//             cout<<s<<endl;
//             // this->show();   //Static function can't call a non-static function from its body
//             // show();         //Static function can't call a non-static function from its body
//         }

//         void show(){
//             cout<<a<<" "<<s<<endl;
//             this->s_show();
//         }
// };

// int Sample::s = 1;

// int main(){
//     Sample ob1(10);
//     Sample ob2(20);

//     ob1.show();
//     ob2.show();
// }

//-------------------------------Static variable-------------------------------------

// class Sample{
//     int a,b;
//     static int s;

//     public:
//         Sample(int x, int y){
//             a = x;
//             b = y;
//             //calling the single parameterised constructor
//             Sample(x+y);
//         }

//         Sample(int z=0){
//             s = z;
//         }

//         void show(){
//             cout<<a<<" "<<b<<" "<<s<<endl;
//         }
// };

// int Sample::s = 1;

// int main(){
//     Sample ob(2,3);
//     ob.show();
//     // this->show();   //this can only be called from constructor or non-static member function
// }

//-------------------------------Constant variable-------------------------------------

// class Sample{
//     mutable int s;
//     const int c;

//     public:
//         Sample(int x) : c(x){
//             s = x;
//         }

//         //mutable used so s can be modofied inside the const function
//         void show() const{
//             s++;
//             cout<<c<<" "<<s<<endl;
//         }

//         void change(){
//             s++;
//             // c++;  //const variable so can't be modified
//         }
// };

// int main(){
//     //non-const object
//     Sample ob1(5);
//     ob1.change();
//     ob1.show();

//     //const object
//     const Sample ob2(5);
//     // ob2.change();   //A constant object can call only constant function
//     ob2.show();
// }

//-------------------------------------------------------------------------------------------

// class A{
//     int a;

//     public:
//         A(int a=0){
//             this->a = a;
//         }

//         //This function hampers data abstractiob property as it exposes the private variable
//         int get_a(){
//             return a;
//         }

//         void set_a(int t2){
//             a = t2;
//         }
// };

// class B{
//     int b;

//     public:
//         B(int b=0){
//             this->b = b;
//         }

//         //This function hampers data abstractiob property as it exposes the private variable
//         int get_b(){
//             return b;
//         }

//         void set_b(int t1){
//             b = t1;
//         }
// };

// int main(){
//     A ob1(5);
//     B ob2(6);

//     int x = ob1.get_a() + ob2.get_b();
//     cout<<x<<endl;

//     int t1 = ob1.get_a();
//     int t2 = ob2.get_b();

//     cout<<t1<<" "<<t2<<endl;

//     ob1.set_a(t2);
//     ob2.set_b(t1);

//     int t3 = ob1.get_a();
//     int t4 = ob2.get_b();

//     cout<<t3<<" "<<t4<<endl;
// }

//-------------------------------Friend Function-------------------------------------------

//forward declaration
// class B;

// class A{
//     int a;

//     public:
//         A(int a){
//             this->a = a;
//         }

//         friend void swap(A&, B&);
// };

// class B{
//     int b;

//     public:
//         B(int b){
//             this->b = b;
//         }

//         friend void swap(A&, B&);
// };

// void swap(A&ob1, B&ob2){
//     int t;
//     t = ob1.a;
//     ob1.a = ob2.b;
//     ob2.b = t;
// }

// int main(){
//     A oba(5);
//     B obb(6);
    
//     swap(oba, obb);  //non-member function, so can't be called by any object called normally
// } 

//-----------------------------------Constructor---------------------------------------------

// class A{
//     int a;

//     public:
//         //Constructor declaration only
//         A(int=0);
//         A(int,int);
//         void show();
// };

// A::A(int x){
//     a = x;
// }

// A::A(int x, int y){
//     a = x+y;
// }

// void A::show(){
//     cout<<a;
// }

// int main(){
//     A ob(2,8);
//     ob.show();
// }

//---------------------------------Friend function---------------------------------------

// class A{
//     int a,b;

//     public:
//         A(int a, int b){
//             this->a = a;
//             this->b = b;
//         }

//     friend class B;
// };

// class B{
//     public:
//         void f1(A ob){
//             cout<<ob.a<<endl;
//         }

//         void f2(A ob){
//             cout<<ob.b<<endl;
//         }

//         void f3(A ob){
//             cout<<ob.a + ob.b<<endl;
//         }
// };

// int main(){
//     A ob(1,2);
//     B obb;

//     obb.f1(ob);
//     obb.f2(ob);
//     obb.f3(ob);
// }

//---------------------------------Inheritance-------------------------------------------

//---------------------------------Single inheritance------------------------------------

// class B{
//     int a;

//     protected:
//         int b;
//     public:
//         int c;
// };

// //public mode of inheritance
// class C : public B{
//     int p;

//     protected:
//         int q;
//     public:
//         int r;
// };

// int main(){
//     C ob;

//     //only public member variable can be accessed from main class
//     ob.a = 1;
//     ob.b = 2;
//     ob.c = 2;
//     ob.p = 2;
//     ob.q = 2;
//     ob.r = 2;
// }

//---------------------------------------------------------------------------------------

// class B{
//     int a;

//     protected:
//         int b;

//     public:
//         B(){
//             a = 10;
//         }

//         void show(){
//             cout<<a<<" "<<b<<endl;
//         }
// };

// class C : protected B{
//     int p;

//     protected:
//         int q;

//     public:
//         C(){
//             b = 20;
//             p = 30;
//             q = 40;
//         }

//         void show(){
//             cout<<p<<" "<<q<<endl;
//             B::show(); //calling show of base explicitly
//         }
// };

// int main(){
//     C ob;
//     ob.show();
// }

//---------------------------------------------------------------------------------------

// class B{
//     int a;

//     protected:
//         int b;

//     public:
//         B(int x=0){
//             a = x;
//         }

//         void show(){
//             cout<<a<<" "<<b<<endl;
//         }
// };

// class C : protected B{
//     int p;

//     protected:
//         int q;
        
//     public:
//         C(int x) : B(x+2){
//             b = 12; //b can be accessed as it is protected
//             p = 24;
//             q = 34;
//         }

//         void show(){
//             cout<<p<<" "<<q<<endl;
//             B::show();  //function overriding
//         }
// };

// int main(){
//     C ob(6);
//     ob.show();
// }

//---------------------------------------------------------------------------------------

// class B{
//     public:
//         B(){
//             cout<<"B default const"<<endl;
//         }

//         B(int x){
//             cout<<"B param const"<<endl;
//         }

//         virtual void fun(){
//             cout<<"B fun"<<endl;
//         }
// };

// class C : public B{
//     public:
//         C(){
//             cout<<"C default const"<<endl;
//         }

//         C(int x) : B(x*2){
//             cout<<"C param const"<<endl;
//         }

//         void fun(){
//             cout<<"C fun"<<endl;
//         }
// };

// int main(){
//     C ob1;
//     C ob2(10);
//     ob2.fun();  //C fun called

//     B* ptr = &ob1;
//     ptr->fun();  //B fun called. But if virtual added then runtime polymorphism acheived again and C fun called
// }

//---------------------------------Multiple inheritance------------------------------------

// class B1{
//     public:
//         void f(){
//             cout<<"B1::f"<<endl;
//         }
// };

// class B2{
//     public:
//         void f(){
//             cout<<"B2::f"<<endl;
//         }
// };

// class C : public B1, public B2{
//     // public:
//     //     void f(){
//     //         cout<<"C::f"<<endl;
//     //     }
// };

// int main(){
//     C ob;
//     ob.f(); //ambiguity if f is not overridden in child as it can't decide whether to call f of B1 or B2
//     ob.B1::f(); //it solves the ambiguity
// }

//------------------------------------------------------------------------------------------

// class B{
//     public:
//         virtual void fun(){
//             cout<<"B:fun"<<endl;
//         }
// };

// class C : public B{
//     public:
//         void fun(){
//             cout<<"C:fun"<<endl;
//         }
// };

// int main(){
//     // C ob1;
//     // ob1.fun();
//     // ob1.B::fun();

//     B* ptr[3];
//     C ob1;
//     C ob2;

//     ptr[0] = &ob1;
//     ptr[1] = &ob2;
//     ptr[2] = new C;

//     for(int i=0; i<3; i++) ptr[i]->fun(); //all will return B:fun but if virtual used then all C:fun
// }

//------------------------------------------------------------------------------------

// class B1{
//     public:
//         B1(int x){
//             cout<<"B1:const"<<endl;
//         }

//         ~B1(){
//             cout<<"B1:dest"<<endl;
//         }
// };

// class B2{
//     public:
//         B2(int y){
//             cout<<"B2:const"<<endl;
//         }

//         ~B2(){
//             cout<<"B2:dest"<<endl;
//         }
// };

// class C : public B1, public B2{
//     public:
//         C() : B1(5),B2(2){
//             cout<<"C:const"<<endl;
//         }

//         ~C(){
//             cout<<"C:dest"<<endl;
//         }
// };

// int main(){
//     //Constructor -> Base to child
//     //Destructor -> Child to Base
//     C ob;
// }

//---------------------------------Multilevel inheritance------------------------------------

// class B{
//     public:
//         virtual void fun(){
//             cout<<"B:fun"<<endl;
//         }

//         B(int x){
//             cout<<"B param const"<<endl;
//         }
// };

// class C : public B{
//     public:
//         void fun(){
//             cout<<"C:fun"<<endl;
//         }

//         C(int x) : B(x*2){
//             cout<<"C param const"<<endl;
//         }
// };

// class GC : public C{
//     public:
//         void fun(){
//             cout<<"GC:fun"<<endl;
//         }

//         GC() : C(10){
//             cout<<"GC param const"<<endl;
//         }
// };

// int main(){
//     B* ptr;
//     GC ob;
//     ptr = &ob;
//     ptr->fun(); //depends on the type of pointer not on type of object 
//     //But if C is virtual it depends on type of object
//     //The point from where we apply virtual it opens the path so all returns the lowest one by hierarchy
// }

//---------------------------------Hierarchical inheritance------------------------------------

// class B{
//     public:
//         virtual void fun() = 0;
//         virtual void show(){
//             cout<<"B:show"<<endl;
//         }
// };

// class C1 : public B{
//     public:
//         void fun(){
//             cout<<"C1:fun"<<endl;
//         }
// };

// class C2 : public B{
//     public:
//         void fun(){
//             cout<<"C2:fun"<<endl;
//         }
// };

// int main(){
//     B* ptr[2];
//     C1 ob1;
//     C2 ob2;

//     ptr[0] = &ob1;
//     ptr[1] = &ob2;

//     for(int i=0; i<2; i++) ptr[i]->fun();
// }

//-------------------------------------------------------------------------------------------

// class B{
//     public:
//         B(){
//             cout<<"B const"<<endl;
//         }

//         ~B(){
//             cout<<"B dest"<<endl;
//         }
// };

// class C{
//     public:
//         C(){
//             cout<<"C const"<<endl;
//         }

//         ~C(){
//             cout<<"C dest"<<endl;
//         }
// };

// int main(){
//     B* ptr = new C();
//     delete ptr;
// }

//------------------------------------Hybrid inheritance------------------------------------

// class B{
//     protected:
//         int data;
// };

// class C1 : public B{
//     virtual void set() = 0;
// };

// class C2 : public B{

// };

// class GC : public C1, public C2{
//     public:
//         void set(int x){
//             data = x;
//         }
// };

// int main(){
//     GC ob;
//     ob.set(10);
// }

//-----------------------------------Hybrid inheritance------------------------------------

// class B{
//     public:
//         B(){
//             cout<<"B const"<<endl;
//         }
// };

// class C1 : virtual public B{
//     public:
//         C1(){
//             cout<<"C1 const"<<endl;
//         }
// };

// class C2 : virtual public B{
//     public:
//         C2(){
//             cout<<"C2 const"<<endl;
//         }
// };

// class GC : public C1, public C2{
//     public:
//         GC(){
//             cout<<"GC const"<<endl;
//         }
// };

// int main(){
//     GC ob;
// }

//----------------------------------------------------------------------------------

// class Base{
//     public:
//         //pure virtual function so no need to define body but must be overridden in child class
//         virtual void fun() = 0;
// };

// class Child : public Base{
//     public:
//         void fun(){
//             cout<<"C:fun"<<endl;
//         }
// };

// int main(){
//     Base* p = new Child;
//     p->fun();
// }

//------------------------------------------------------------------------------------

// class Base{
//     public:
//         virtual void fun();

//         ~Base(){
//             cout<<"B:dest"<<endl;
//         }
// };

// void Base::fun(){
//     cout<<"B:fun"<<endl;
// }

// class Child : public Base{
//     public:
//         void fun(){
//             cout<<"C:fun"<<endl;
//         }

//         ~Child(){
//             cout<<"C:dest"<<endl;
//         }
// };

// int main(){
//     Child* p = new Child;
//     delete p;

//     // Base* pb = new Child;
//     // Child* pc = pb;  //Base pointer can't be stored in child class but reverse can be done
// }

//--------------------------------------------------------------------------------------

// class B{
//     public:
//         virtual void fun() = 0;
//         virtual ~B() = 0;
// };

// B::~B(){
//     cout<<"B dest"<<endl;
// }

// class C : public B{
//     public:
//         void fun(){
//             cout<<"C fun"<<endl;
//         }

//         ~C(){
//             cout<<"C dest"<<endl;
//         }
// };

// int main(){
//     B* p = new C;
//     p->fun();
//     delete p;
// }

//------------------------------------------------------------------------------------

// class B{
//     B();
//     B(int);
//     virtual ~B() = 0;
//     virtual void fun() = 0;
//     virtual void show();
// };

// B::B(){
//     cout<<"B default const"<<endl;
// }

// B::B(int x){
//     cout<<"B param const"<<endl;
// }

// B::~B(){
//     cout<<"B dest"<<endl;
// }

// void B::show(){
    
// }
// class C : public B{
//     public:
//         void fun(){
//             cout<<"C:fun"<<endl;
//         }

//         C(int x) : B(x){
//             cout<<"C param const"<<endl;
//         }

//         ~C();
// };

// C::~C(){
//     cout<<"C:dest"<<endl;
// }

// int main(){
//     B* ptr = new C;
//     ptr->fun();
//     (*ptr).show();
//     delete ptr;

//     C ob;
//     ob.show();
// }

//------------------------------------------------------------------------------------