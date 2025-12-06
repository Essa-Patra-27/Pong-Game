#include "bat.h"
Bat::Bat()
{
batShape.setFillColor(Color::White);
batShape.setSize(Vector2f(400, 10));
batShape.setPosition(1980 / 2.0f- 200, 1020- 40);
batSpeed = 5;
batPixelPerSec = 1980 / batSpeed;
}
void Bat::moveLeft(Time &dt)
{
float x = batShape.getPosition().x;
float y = batShape.getPosition().y;
x = x - (batPixelPerSec * dt.asSeconds());
if (x < 0)
{
x = 0;
}
batShape.setPosition(x, y);
}
void Bat::moveRight(Time &dt)
{
float x = batShape.getPosition().x;
float y = batShape.getPosition().y;
x = x + (batPixelPerSec * dt.asSeconds());
if (x > 1580)
{
x = 1580;
}
batShape.setPosition(x, y);
}
RectangleShape Bat::returnShape()
{
return(batShape);
}