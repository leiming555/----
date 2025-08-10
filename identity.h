#pragma once
#include <iostream>
using namespace std;    


class Identity {
public: 
   virtual void operMenu() = 0; // 纯虚函数，显示身份对应的菜单 

    string m_Name; // 姓名
    string m_Pwd;  // 密码
};