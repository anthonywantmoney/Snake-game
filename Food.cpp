#include "Sprite.hpp"

Food::Food(){
    m_x = rand() % 64 * 10;
    m_y = rand() % 48 * 10;

}

void Food::draw(){
    setfillcolor(BLUE);
    solidellipse(m_x, m_y, m_x+10, m_y+10);
}

void Food::changePos(){
    m_x = rand() % 64 * 10;
    m_y = rand() % 48 * 10;
}