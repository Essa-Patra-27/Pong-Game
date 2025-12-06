#include <SFML/Graphics.hpp>
#include <sstream>
#include "bat.h"
#include "bat.cpp"
#include "ball.h"
#include "ball.cpp"
using namespace std;
using namespace sf;
int main()
{
VideoMode vm(800, 600);
RenderWindow window(vm, "Pong Game!!!");
View vw(FloatRect(0, 0, 1980, 1020));
window.setView(vw);
bool paused = false;
bool gameOver = false;
bool acceptInput = true;
int lives = 3;
int score = 0;
Text livesText, scoreText, messageText;
Font ft;
ft.loadFromFile("KOMIKAP_.ttf");
scoreText.setFont(ft);
scoreText.setFillColor(Color::White);
scoreText.setCharacterSize(75);
scoreText.setPosition(20, 20);
scoreText.setString("Score = 0");
livesText.setFont(ft);
livesText.setCharacterSize(75);
livesText.setFillColor(Color::White);
livesText.setString("Lives = 3");
Bat bat;
Ball ball;
bool incScore = false;
Clock ct;
Time dt;
while (window.isOpen())
{
dt = ct.restart();
// game Logic
Event ev;
while (window.pollEvent(ev))
{
if (ev.type == Event::KeyReleased && !acceptInput)
{
acceptInput = true;
}
if (ev.type == Event::Closed)
{
window.close();
}
}
if (acceptInput)
{
if (Keyboard::isKeyPressed(Keyboard::Space))
{
paused = !paused;
acceptInput = false;
}
if (Keyboard::isKeyPressed(Keyboard::Enter))
{
gameOver = false;
paused = false;
// re-init
lives = 3;
score = 0;
acceptInput = false;
incScore = false;
ball = Ball();
}
}
if (!paused)
{
if (lives == 0)
{
gameOver = true;
paused = true;
}
if (Keyboard::isKeyPressed(Keyboard::Left))
{
bat.moveLeft(dt);
}
if (Keyboard::isKeyPressed(Keyboard::Right))
{
bat.moveRight(dt);
}
stringstream str_score, str_lives;
str_score << "Score = " << score;
str_lives << "Lives = " << lives;
scoreText.setString(str_score.str());
livesText.setString(str_lives.str());
FloatRect boundsLive = livesText.getLocalBounds();
float y = 20;
float x = vw.getSize().x - boundsLive.width - 20;
livesText.setPosition(x, y);
ball.upadteBall(dt);
ball.ballBounceRight();
ball.ballBounceLeft();
ball.ballBounceTop(score, incScore);
ball.ballBounceBottom(incScore, lives);
ball.ballTochesBat(bat.returnShape().getGlobalBounds(),
incScore);
}
window.clear();
// draw the sprites
window.draw(bat.returnShape());
window.draw(ball.returnShape());
window.draw(scoreText);
window.draw(livesText);
window.display();
}
}
