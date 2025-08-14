#pragma once
#include <iostream>
using namespace std;
#include "identity.h"
#include <string> 
#include <fstream>
#include "globalFile.h"
#include "student.h"
#include "teacher.h"
#include <vector>
#include "algorithm"
#include "computerRoom.h"

class Manager : public Identity 
{
public: 
    Manager(); // 默认构造函数
    Manager(std::string name, std::string pwd);

    virtual void operMenu(); // 重写身份对应的菜单

    void addPerson(); // 添加账号

    void showPerson(); // 查看账号

    void showComputerRoom(); // 查看所有预约
    void clearFile(); // 清空预约记录

    void initVector(); // 初始化账号信息

    bool checkRepeat(int id, int type); // 检查账号是否重复

    vector<Student> vStu; // 学生账号信息
    vector<Teacher> vTea; // 教师账号信息
    vector<ComputerRoom> vCom; // 机房信息
};  