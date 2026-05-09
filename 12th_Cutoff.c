//TO find the cutoff score of a 12th grade student
//CODE:

#include<iostream>
int main(){
    int a;
    int b;
    int c;
    std::cout<<"Enter your\nChemistry Marks:\n  ";
    std::cin>>a;
    std::cout<<"Physics Marks:\n  ";
    std::cin>>b;
    std::cout<<"Mathematics:\n  ";
    std::cin>>c;
    int e=((a+b)/2);
    int f=e+c;
    std::cout<<"total cutoff";
    std::cout<<f;
}

/*OUTPUT:
Enter your
Chemistry Marks:
  80
Physics Marks:
  80
Mathematics: Maths
  80
total cutoff160
*/
