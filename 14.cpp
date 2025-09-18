#include <iostream>
using namespace std;

class Circle{
    private:
        double radius; // private data member
        
    public:
        void setRadius(double r){
        	// public member function 
            radius = r;
        }

        double getArea(){
            return 3.14*radius*radius;
        }
       
};

int main()
{
    Circle cx;
    cx.setRadius(10);
    cout << "Circle Area: "<< cx.getArea()<<endl;
    return 0;
}

