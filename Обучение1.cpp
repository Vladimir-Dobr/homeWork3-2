#include<iostream>


int main(){

int a, b, c;

std::cout<<"enter num 1: ";
std::cin>>a;
std::cout<<"enter num 2: ";
std::cin>>b;
std::cout<<"enter num 3: ";
std::cin>>c;

int min = a<b ? (a<c ? a : c) : (b<c ? b : c);
int max = a>b ? (a>c ? a : c) : (b>c ? b : c);
int mid = (a + b + c) - min - max;
std::cout<<"\n";
std::cout<<min<<" "<<mid<<" "<<max<<std::endl;












return 0;
}
