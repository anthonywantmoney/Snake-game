#include "Sprite.hpp"

Sprite::Sprite(){
	m_x = 0;
	m_y = 0;
	m_color = RED;
}

Sprite::Sprite(int x, int y, COLORREF color){
    m_x = x;
    m_y = y;
    m_color = color;
}

void Sprite::draw(){
	setfillcolor(m_color);
	fillrectangle(m_x, m_y, m_x+10, m_y+10);
}

void Sprite::moveBy(int dx, int dy){
	m_x += dx;
	m_y += dy;
}

bool Sprite::collision(const Sprite& other){
	return m_x == other.m_x && m_y == other.m_y;
}

int Sprite::getX(){
    return m_x;
}

int Sprite::getY(){
    return m_y;
}

void Sprite::setX(int x){
	m_x = x;
}

void Sprite::setY(int y){
	m_y = y;
}