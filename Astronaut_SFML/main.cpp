#include <SFML/Graphics.hpp>
#include <iostream>

using namespace sf;
using namespace std;

int Greater (int n1, int n2); //function prototype


int main(){
RenderWindow window(VideoMode(800, 600), "Example for SFML Window and Drawing");
    CircleShape shape(100);
    shape.setFillColor(Color::Red);


     while (window.isOpen())
{
    Event event;

    while (window.pollEvent(event))
    {
        if (event.type == Event::Closed)
            window.close();
    }

        window.clear();
        window.draw(shape);
        window.display();
    }

//------------------------Greater Function------------------------//
int input1 = 15; 
int input2 = 25;

cout << "Enter two numbers: \n";

//defines max and is inputed into a greater function
int max = Greater(input1, input2);

//prints the greater #
cout << "Greater is " << max;
}

// Greater Function
int Greater (int n1, int n2){
        if(n1 < n2)
            return n2;
        else
            return n1;
 }

 //------------------------Greater Function STOPS--------------------//