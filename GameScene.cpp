#include "Sprite.hpp"

GameScene::GameScene(){
    {};
}

void GameScene::run(){
    BeginBatchDraw();
    cleardevice();
    snake.draw();
    food.draw();
    EndBatchDraw();
    snake.bodyMove();
    snakeeatfood();
}

void GameScene::drawstartbutton() {
    // 绘制一个简单的矩形按钮
    setfillcolor(RED);  // 按钮颜色
    fillrectangle(250, 200, 430, 260);
    settextcolor(WHITE);  // 按钮文字颜色
    outtextxy(270, 220, "Press SPACE To Start");
}



void GameScene::onMsg(const ExMessage& msg){            //get the keyboard or mouse info
    // if(msg.message == WM_KEYDOWN){
    //     std::cout << "Key pressed: " << std::dec << (int)msg.vkcode << std::endl;  // 打印出按键代码
    //     switch(msg.vkcode){
    //         case VK_UP:
    //             if(snake.dir != VK_DOWN){
    //                 snake.dir = msg.vkcode;
    //             }
    //             break;
    //         case VK_DOWN:
    //             if(snake.dir != VK_UP){
    //                 snake.dir = msg.vkcode;
    //             }
    //             break;
    //         case VK_RIGHT:
    //             if(snake.dir != VK_LEFT){
    //                 snake.dir = msg.vkcode;
    //             }
    //             break;
    //         case VK_LEFT:
    //             if(snake.dir != VK_RIGHT){
    //                 snake.dir = msg.vkcode;
    //             }
    //             break;
    //     }
    if (GetAsyncKeyState(VK_UP) & 0x8000) {
        if (snake.dir != VK_DOWN) snake.dir = VK_UP;
    }
    if (GetAsyncKeyState(VK_DOWN) & 0x8000) {
        if (snake.dir != VK_UP) snake.dir = VK_DOWN;
    }
    if (GetAsyncKeyState(VK_LEFT) & 0x8000) {
        if (snake.dir != VK_RIGHT) snake.dir = VK_LEFT;
    }
    if (GetAsyncKeyState(VK_RIGHT) & 0x8000) {
        if (snake.dir != VK_LEFT) snake.dir = VK_RIGHT;
    }
}

void GameScene::snakeeatfood(){
    if(snake.collision(food)){
        snake.increment();
        food.changePos();
    }
}