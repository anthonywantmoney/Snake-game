#include "Sprite.hpp"

Snake::Snake(){
    dir = VK_DOWN;
    nodes.push_back(Sprite(20,0));      // the length of snake
    nodes.push_back(Sprite(10,0));
    nodes.push_back(Sprite(0,0));
}

Snake::Snake(int x, int y){
	m_x = x;
	m_y = y;
    dir = VK_DOWN;
    nodes.push_back(Sprite(20,0));      // the length of snake
    nodes.push_back(Sprite(10,0));
    nodes.push_back(Sprite(0,0));
}

void Snake::draw(){
    std::cout << "snake" << std::endl;
	for(int i=0; i<nodes.size(); i++){
        nodes[i].draw();
    }
}

void Snake::gameover(){
    cleardevice();
    settextcolor(RED);
    settextstyle(50,0,"Arial");
    outtextxy(200,200, "Gamer Over");
    Sleep(5000);
    exit(0);
}

void Snake::bodyMove(){
    int beforeX = nodes[0].getX();
    int beforeY = nodes[0].getY();
    switch(dir){        //控制蛇往哪个方向走
        case VK_UP:
            nodes[0].moveBy(0,-10);
            break;
        case VK_DOWN:  
            nodes[0].moveBy(0,10);
            break;
        case VK_RIGHT:
            nodes[0].moveBy(10,0);
            break;
        case VK_LEFT:
            nodes[0].moveBy(-10,0);
            break;
    }
    int headX = nodes[0].getX();
    int headY = nodes[0].getY();

    if(headX < 0 || headX >= 640 || headY < 0 || headY >= 480){
        std::cout << "Game over!" << std::endl;
        gameover();
    }
    for(int i=1; i<nodes.size(); i++){
        if(nodes[i].getX() == nodes[0].getX() && nodes[i].getY() == nodes[0].getY()){
            gameover();
        }
    }
    for(int i=nodes.size()-1; i>0; i--)     //不断更新坐标
    {
        nodes[i].setX(nodes[i - 1].getX());
        nodes[i].setY(nodes[i - 1].getY());
    }
    if(nodes.size() > 1){
        nodes[1].setX(beforeX);
        nodes[1].setY(beforeY);
    }

}

bool Snake::collision(const Sprite& other){
    return nodes[0].collision(other);
}

void Snake::increment(){
    nodes.push_back(Sprite());
}