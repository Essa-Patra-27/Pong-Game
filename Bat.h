#include<SFML/Graphics.hpp>
using namespace sf;
class Bat{
private:
RectangleShape batShape;
float batSpeed;
float batPixelPerSec;
public:
Bat();
void moveLeft(Time &dt);
void moveRight(Time &dt);
RectangleShape returnShape();
};