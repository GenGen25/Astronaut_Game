#include <SFML/Graphics.hpp>
#include <iostream>

using namespace std;
using namespace sf;


int main(){
    
//---------------------Load Spritesheet------------------//
    //Makes declaration and object of player
    Sprite player;

    //Makes an declaration of playerTexture to grab spritesheet
    Texture playerTexture;
    //Load in my spritesheet is 144 x 384 pixels
    playerTexture.loadFromFile("astronaut_spritesheet1.png");
    
    //player takes in texture and will be drawn to the window (use player object)
    //Sprite player(playerTexture);
    
    //Player access the playerTexture where spritesheet is
    player.setTexture(playerTexture);

    //x, y, width, height
    player.setTextureRect(IntRect(0, 200, 48, 96));
    player.setPosition(400, 300);


//---------------------End Load Spritesheet------------------//

//Clock declaration 
Clock clock;

//The orginal file is 16 x 32, but its 300% so * by 3
    //player.setTextureRect(IntRect(0*frame, 0, 48, 96));


//!----------------------Window-----------------//
    RenderWindow window(VideoMode(800, 600), "SFML Astronaut");

    
    //Will set the game loop to run 60 * per sec
    window.setFramerateLimit(60);
    
    while (window.isOpen()){

        //begining of our frame
        Time timeSinceLastFrame = clock.restart();

    Event event;
    while (window.pollEvent(event)){
        if (event.type == Event::Closed){
            window.close();
        }
    }

    //----------------------Movement-----------------//
    //Works in vector space
    Vector2f vRequestedPlayerMovement(0.0f, 0.0f);

    //Player Speed
    float fSpeed = 20.0f;

    //Keyboard input for movement
    if(Keyboard::isKeyPressed(Keyboard::W)){
        //Moves Up
        int xTexture = 0;
        xTexture = (int)player.getPosition().y / 10 % 4; //gives remainder of the position of the player, so it will be 0, 1, 2, or 3
        xTexture = xTexture * 48; //multiply by width of each frame
        

        player.setTextureRect(IntRect(xTexture, 295, 48, 96));//Backwards spritesheet
        vRequestedPlayerMovement += Vector2f(0.0f, -5.0f);
    }
    if(Keyboard::isKeyPressed(Keyboard::A)){
        //Moves Left
        int xTexture = 0;
        xTexture = (int)player.getPosition().x / 10 % 4; //gives remainder of the position of the player, so it will be 0, 1, 2, or 3
        xTexture = xTexture * 48; //multiply by width of each frame
        

        player.setTextureRect(IntRect(xTexture, 108, 48, 96));
        vRequestedPlayerMovement += Vector2f(-5.0f, 0.0f);
    }
    if(Keyboard::isKeyPressed(Keyboard::S)){
        //Moves Down
        int xTexture = 0;
        xTexture = (int)player.getPosition().y / 10 % 4; //gives remainder of the position of the player, so it will be 0, 1, 2, or 3
        xTexture = xTexture * 48; //multiply by width of each frame
        

        player.setTextureRect(IntRect(xTexture, 0, 48, 96));
        vRequestedPlayerMovement += Vector2f(0.0f, 5.0f);
    }
    if(Keyboard::isKeyPressed(Keyboard::D)){
        //Moves Right
        int xTexture = 0;
        xTexture = (int)player.getPosition().x / 10 % 4; //gives remainder of the position of the player, so it will be 0, 1, 2, or 3
        xTexture = xTexture * 48; //multiply by width of each frame
        

        player.setTextureRect(IntRect(xTexture, 200, 48, 96));
        vRequestedPlayerMovement += Vector2f(5.0f, 0.0f);
    }
    
    //Moves the player based in Vector
    //player.move(vRequestedPlayerMovement);

    //player frame rate
    player.move(vRequestedPlayerMovement  * timeSinceLastFrame.asSeconds()* fSpeed);
    //----------------------End Movement-----------------//

        window.clear(Color::White);
        window.draw(player);
        window.display();
    }
//!----------------------Window End-----------------//

    

    //if this doesnt return ture, the spritesheey will not load
    if (!playerTexture.loadFromFile("astronaut_spritesheet.png")){
        cout << "Failed loading spritesheet" << endl;
        return -1;
    }

    //Shows us actualy size of the spritesheet
        Vector2u size = playerTexture.getSize();
        cout << "Width: " << size.x << endl;
        cout << "Height: " << size.y << endl;

  
    return 0;
}

//This is trash, because 
/*int animation(){

    int row = 0;
    int frame = 0;
    int frameCounter = 0;

    player.setTextureRect(IntRect(96*frame, 48*row, 32, 96));

    if(frameCounter == 60){
        frame = (frame + 1) % 4;
        frameCounter = 0;
    }
    frameCounter++;
}
    */
