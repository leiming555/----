#pragma once
#include <iostream>
using namespace std;
#include "identity.h"

class Teacher : public Identity 
{
public: 
    Teacher(); // 默认构造函数
    Teacher(int empId, string name, string pwd); // 构造函数

    virtual void operMenu(); // 重写身份对应的菜单

    void checkOrder(); // 查看预约信息

    void approveOrder(); // 审批预约

    int m_EmpId; // 教师ID


};
