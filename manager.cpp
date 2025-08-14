#include "manager.h"

    Manager::Manager()
    {}// 默认构造函数
    Manager::Manager(string name, string pwd)
    {

        this->m_Name = name;
        this->m_Pwd = pwd;

        this->initVector(); // 初始化账号信息
        ifstream ifs;
        ifs.open(COMPUTER_FILE, ios::in);

        ComputerRoom com;
        while(ifs >> com.m_Id && ifs >> com.m_MaxNum)
        {
            vCom.push_back(com); // 将机房信息添加到vector中
        }
        ifs.close();
    }// 构造函数

    void Manager::operMenu()
    {
        cout << "欢迎管理员：" << this->m_Name << "登录系统" << endl;
        cout << "1. 添加账号" << endl;
        cout << "2. 查看账号" << endl;
        cout << "3. 删除账号" << endl;
        cout << "4. 修改账号" << endl;
        cout << "5. 清空预约记录" << endl;
        cout << "0. 注销登录" << endl;
    }// 重写身份对应的菜单

    void Manager::addPerson()
    {
        cout<<"请输入要添加的账号信息："<<endl;
        cout << "账号类型(1.学生 2.教师 ): ";
        
        string filename;
        string tip;
        string erorTip;

        ofstream ofs;

        int select = 0;
        cin >> select;
        if (select == 1)
        {
            filename = STUDENT_FILE;
            tip = "输入学号";
            erorTip = "学号重复，请重新输入！";
        }
        else if (select == 2)
        {
            filename = TEACHER_FILE;
            tip = "输入职工号";
            erorTip = "职工号重复，请重新输入！";
        }
        else
        {
            cout << "输入错误，请重新输入！" << endl;
            return;
        }

        ofs.open(filename, ios::out|ios::app); // 以追加方式打开文件

        int id;
        string name;
        string pwd;
        cout << tip<<endl;

        while(true)
        {
            cin>>id;
            bool ret=checkRepeat(id, select); // 检查账号是否重复
           if(ret)
           {
            cout<<erorTip<<endl;
           }
           else
           {
            break; // 账号不重复，跳出循环
           }  
        }


        cout << "请输入姓名" << endl;
        cin>>name;

        cout<< "请输入密码" << endl;
        cin>>pwd;

        ofs << id << " " << name << " " << pwd << endl; // 写入账号信息
        cout << "账号添加成功！" << endl;

        system("pause");
        system("cls");
        

        ofs.close(); // 关闭文件

        this->initVector(); // 重新初始化账号信息


    } // 添加账号


    void printstudent(Student& stu)
    {
        cout << "学号：" << stu.m_Id << " 姓名：" << stu.m_Name << " 密码：" << stu.m_Pwd << endl;
    }

    void printteacher(Teacher& tea)
    {
        cout << "职工号：" << tea.m_EmpId << " 姓名：" << tea.m_Name << " 密码：" << tea.m_Pwd << endl;
    }

    void Manager::showPerson()
    {
        cout<<"请选择查看的账号类型："<<endl;
        cout<<"1.学生账号"<<endl;
        cout<<"2.教师账号"<<endl;
        int select = 0;
        cin >> select;
        if (select == 1)
        {
          cout<<"学生账号信息如下："<<endl;
          for_each(vStu.begin(), vStu.end(), printstudent);
        }
            
        
        else if (select == 2)
        {
            cout << "教师账号信息如下：" << endl;
            for_each(vTea.begin(), vTea.end(), printteacher); 
             
        }


        else
        {
            cout << "输入错误，请重新输入！" << endl;
        }
        system("pause");
        system("cls");  

    } // 查看账号

    void Manager::showComputerRoom()
    {
        cout << "机房信息如下：" << endl;
        for (vector<ComputerRoom>::iterator it = vCom.begin(); it != vCom.end(); it++)
        {
            cout<<"机房编号：" << it->m_Id << " 最大人数：" << it->m_MaxNum << endl;
        }
        system("pause");
        system("cls");
    } // 查看机房信息

    void Manager::clearFile()
    {
        ofstream ofs;
        ofs.open(ORDER_FILE, ios::trunc); // 以清空方式打开文件
        ofs.close();
        cout << "预约记录已清空！" << endl;
        system("pause");
        system("cls");
    } // 清空预约记录

    void Manager::initVector()
    {
        vStu.clear(); // 清空学生账号信息
        vTea.clear(); // 清空教师账号信息
        ifstream ifs;
        ifs.open(STUDENT_FILE, ios::in);
        if (!ifs.is_open())
        {
            cout << "学生账号文件不存在" << endl;
            return;
        }

        Student stu;
        while (ifs >> stu.m_Id && ifs >> stu.m_Name && ifs >> stu.m_Pwd)
        {
            vStu.push_back(stu); // 将学生账号信息添加到vector中
        }
        ifs.close();

        ifs.open(TEACHER_FILE, ios::in);
        if (!ifs.is_open())
        {
            cout << "教师账号文件不存在" << endl;
            return;
        }

        Teacher tea;
        while (ifs >> tea.m_EmpId && ifs >> tea.m_Name && ifs >> tea.m_Pwd)
        {
            vTea.push_back(tea); // 将教师账号信息添加到vector中
        }
        ifs.close();
    } // 初始化账号信息
    bool Manager::checkRepeat(int id, int type)
    {
        // 检查账号是否重复
        if (type == 1) // 学生账号
        {
         for(vector<Student>::iterator it = vStu.begin(); it != vStu.end(); it++)
            {
                if (it->m_Id == id)
                {
                    cout << "学生账号已存在，请重新输入！" << endl;
                    return true;
                }
            }
        }
        else if (type == 2) // 教师账号
        {
            for(vector<Teacher>::iterator it = vTea.begin(); it != vTea.end(); it++)
            {
                if (it->m_EmpId == id)
                {
                    cout << "教师账号已存在，请重新输入！" << endl;
                    return true;
                }
            }
        }
        return false; // 账号不重复
    }
  