#pragma once
#include <iostream>
using namespace std;
#include "identity.h"


class Student : public Identity 
{
public: 
    Student(); // 默认构造函数
    Student(int id, string name, string pwd); // 构造函数

    virtual void operMenu(); // 重写身份对应的菜单

    void applyOrder(); // 预约图书

    void showInfo(); // 显示个人信息

    void cancelOrder(); // 取消预约


    int m_Id; // 学生ID
};