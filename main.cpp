#include "Sprite.hpp"
#include <windows.h>
#include <easyx.h>

int main(){
	initgraph(640, 480, EW_SHOWCONSOLE);
    SetWindowText(GetHWnd(),"MyGame");

    srand(time(nullptr));       //random number
    GameScene ga1;
    ga1.drawstartbutton();
    ExMessage msgg;
    while(true){
        getmessage(&msgg, EM_KEY);
        if(msgg.message == WM_KEYDOWN && msgg.vkcode == VK_SPACE){
            break;
        }
    }
    // while(FindWindow(NULL, "Mygame") != NULL){
    //     ga1.run();
    //     Sleep(50);
    // }

    while (FindWindow(NULL, "MyGame") != NULL) {
        ExMessage msg;
        if (peekmessage(&msg, EM_KEY, true)) {  
            ga1.onMsg(msg);  // **每一帧检测按键**
        }
    
        ga1.run();  // **运行游戏逻辑**
        Sleep(50);  // **降低延迟，提高流畅度**
    }

	getchar();
	return 0;
}