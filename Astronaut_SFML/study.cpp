#include <iostream>

using namespace std; //
//using namespace sf; //

int main(){

    string star = "*";

//needed 2 for loops to print the stars in a triangle shape
//outer prints i = 0, accessing nested for loop j and checks j <= i: (1 <= 0+1)
//then prints star, and restarts loop when end of the first star
for(int i = 0; i < 5; i++){
        for(int j = 1; j <= i+1; j++){
            cout << star;
        }

        cout << endl;


    }

//prints a new line to separate the two triangles
    cout << "\n";   

 for(int i = 5; i > 0; i--){
        for(int j = 0; j < i; j++){
            cout << star;
        }
        cout << endl;
 }
    
 cout << "\n";

 for(int i = 0; i < 4; i++){
    cout << "I have a cat \n";

    if(i == 1 || i == 2){
        cout << "I have a dog \n";
    }
        cout << endl;
 }

 

}