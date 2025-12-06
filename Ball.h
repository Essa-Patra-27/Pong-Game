#include<SFML/Graphics.hpp>
using namespace sf;
class Ball{
private:
CircleShape ballShape;
float pos_x, pos_y;
float ballSpeed;
float ballPixelPerSecX ;
float ballPixelPerSecy;
int moveX;//1: Right -1: left;
int moveY;//1:Down -1:Up
public:
Ball();
CircleShape returnShape();
void upadteBall(Time &dt);
void ballBounceRight();
void ballBounceLeft();
void ballBounceTop(int &score, bool &incScore);
void ballBounceBottom(bool &incScore, int &live);
void ballTochesBat(FloatRect batBound, bool &incScore);
};