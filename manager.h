#pragma once
#include <iostream>
using namespace std;
#include "identity.h"


class Manager : public Identity 
{
public: 
    Manager(); // 默认构造函数
    Manager(string name, string pwd); // 构造函数

    virtual void operMenu(); // 重写身份对应的菜单

    void addPerson(); // 添加账号

    void showPerson(); // 查看账号

    void delPerson(); // 删除账号

    void modifyPerson(); // 修改账号
    void showAllOrder(); // 查看所有预约
    void clearFile(); // 清空预约记录
};  