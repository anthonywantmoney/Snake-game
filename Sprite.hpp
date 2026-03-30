#include <iostream>
#include <easyx.h>
#include <graphics.h>
#include <vector>
#include <ctime>
#include <cstdlib>

class Sprite{
public:
    Sprite();
    Sprite(int x, int y, COLORREF color = RED);
    virtual void draw();
    void moveBy(int dx, int dy);
    bool collision(const Sprite& other);
    int getX();
    int getY();
    void setX(int x);
    void setY(int y);

protected:
    int m_x;
    int m_y;
    COLORREF m_color;
};

class Snake : public Sprite{
public:
    Snake();
    Snake(int x, int y);
    void draw() override;
    void bodyMove();
    bool collision(const Sprite& other);
    void increment();
    void gameover();
    int dir;
private:
    std::vector<Sprite> nodes;
};

class Food : public Sprite{
public:
    Food();
    void draw() override;
    void changePos();
};

class GameScene{
public:
    GameScene();
    void run();
    void onMsg(const ExMessage& msg);
    void snakeeatfood();
    void drawstartbutton();
private:
    Snake snake;
    Food food;
};
