#include "ball.h"
Ball::Ball()
{
ballShape.setFillColor(Color::White);
ballShape.setRadius(40);
pos_x = 60 + rand()%1870;
pos_y = 60;
ballShape.setPosition(pos_x,pos_y);
moveY= 1;
moveX = 1;
ballSpeed = 5;
ballPixelPerSecX = 1980/ballSpeed;
ballPixelPerSecy = 1020/ballSpeed;
}
CircleShape Ball::returnShape()
{
}
return(ballShape);
void Ball::upadteBall(Time &dt)
{
float x = ballShape.getPosition().x;
float y = ballShape.getPosition().y;
x = x  + moveX * dt.asSeconds()* ballPixelPerSecX;
y = y + moveY * dt.asSeconds() * ballPixelPerSecy;
ballShape.setPosition(x, y);
}
void Ball::ballBounceRight()
{
if(ballShape.getPosition().x > 1900)
moveX =-1;
}
void Ball::ballBounceLeft()
{
if(ballShape.getPosition().x < 0)
moveX = 1;
}
void Ball::ballBounceTop(int &score, bool &incScore)
{
if(ballShape.getPosition().y < 0 && incScore)
{
moveY = 1;
score = score+1;
incScore = false;
}
}
void Ball::ballBounceBottom(bool &incScore, int &live)
{
if(ballShape.getPosition().y > 940 && !incScore)
{
moveY =-1;
incScore = true;
live = live -1;
}
}
void Ball::ballTochesBat(FloatRect batBound, bool &incScore)
{
if(ballShape.getGlobalBounds().intersects(batBound) && !incScore)
{
moveY =-1;
incScore = true;
}
}