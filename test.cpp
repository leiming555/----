#include <iostream>
using namespace std;
#include <string>
#include "identity.h"
#include <fstream>
#include "globalFile.h"
#include "student.h"
#include "teacher.h"  
#include "manager.h"


void managerMenu(Identity * &manager)
{
   while(true)
   {
    manager->operMenu(); // 显示管理员菜单
    Manager *man= (Manager*)manager; // 将Identity指针转换为Manager
    int choice = 0;
    cout << "请输入您的选择：";
    cout<<"1.添加账号"<<endl;
    cout<<"2.查看账号"<<endl; 
    cout<<"3.查看机房"<<endl;
    cout<<"4.清空预约记录"<<endl; 
    cin >> choice;    
  
    if (choice == 1)
    { 
      cout << "添加账号" << endl;
      man ->addPerson(); // 调用添加账号函数

    }
    else if (choice == 2)
    {
        cout << "查看账号" << endl;
        man->showPerson(); // 调用查看账号函数
    }
    else if (choice == 3)
    {
        cout << "查看机房" << endl;
        man->showComputerRoom(); // 调用删除账号函数
    }
   
    else if (choice == 4)
    {
        cout << "清空预约记录" << endl;
        man->clearFile(); // 调用清空预约记录函数 
    }
   else {
    delete manager; // 删除管理员对象
    cout << "注销成功" << endl;
    system("pause");
    system("cls");
    return; // 注销成功，退出管理员菜单
   }
  }
}



void Login(string filename,int type  )
 {
  Identity *person = NULL;

  ifstream ifs;
  ifs.open(filename, ios::in);

  if(!ifs.is_open())
  {
  cout << "文件不存在" << endl;
  ifs.close();
  return;
  } 

int id=0;
string name;
string pwd;

  if(type==1)
  {
   cout << "请输入学生ID：";
   cin >> id;
   cout << "请输入学生姓名：";
   cin >> name;
   cout << "请输入学生密码：";
   cin >> pwd;
  }
  else if(type==2)
  {
   cout << "请输入教师ID：";
   cin >> id;
   cout << "请输入教师姓名：";
   cin >> name;
   cout << "请输入教师密码：";
   cin >> pwd;
  }
  else if(type==3)
  {
   cout << "请输入管理员ID：";
   cin >> id;
   cout << "请输入管理员姓名：";
   cin >> name;
   cout << "请输入管理员密码：";
   cin >> pwd;

  
  }

  // 验证身份
  if(type==1)
  {
    int find_id = 0;
    string find_name;
    string find_pwd;
    while(ifs >> find_id && ifs >> find_name && ifs >> find_pwd)
    {
      if(find_id == id && find_name == name && find_pwd == pwd)
      {
        cout << "学生登录成功！" << endl;
        system("pause");
        system("cls");
       // person = new Student(id, name, pwd);
        return;
      }
      else
      {
        cout << "学生登录失败，请检查您的信息！" << endl;
        ifs.close();
        return;
      }
    }
  }
  else if(type==2)
  {
    int find_id = 0;
    string find_name;
    string find_pwd;
    while(ifs >> find_id && ifs >> find_name && ifs >> find_pwd)
    {
      if(find_id == id && find_name == name && find_pwd == pwd)
      {
        cout << "教师登录成功！" << endl;
        system("pause");
        system("cls");
       // person = new Teacher(id, name, pwd);
        return;
      }
      else
      {
        cout << "教师登录失败，请检查您的信息！" << endl;
        ifs.close();
        return;
      }
    }

  }
  else if(type==3)
  {
    int find_id = 0;
    string find_name;
    string find_pwd;
    while(ifs >> find_id && ifs >> find_name && ifs >> find_pwd)
    {
      if(find_id == id && find_name == name && find_pwd == pwd)
      {
        cout << "管理员登录成功！" << endl;
        system("pause");
        system("cls");
        person = new Manager(name, pwd);
        managerMenu(person); // 进入管理员菜单
        return;
      }
      else
      {
        cout << "管理员登录失败，请检查您的信息！" << endl;
        ifs.close();
        return;
      }
    }
  }
  else
  {
    cout << "登录失败，请检查您的信息！" << endl;
  }
  system("pause");

}


int main() {
 int choice=0;




 while (1)
 {
cout<<"欢迎使用图书馆预约系统"<<endl;
cout<<"预约系统"<<endl;
cout<<"1.学生"<<endl;
cout<<"2.教师"<<endl;   
cout<<"3.管理员"<<endl;
cout<<"4.退出"<<endl;
cout<<"请输入你的身份：";
cin>>choice;

  switch (choice)
  {
  case 1:
   cout<<"学生预约图书"<<endl;
   Login(STUDENT_FILE,1);// 调用学生预约图书的函数
   break;
  case 2:
   cout<<"教师预约图书"<<endl;
    Login(TEACHER_FILE,2);
   // 调用教师预约图书的函数
   break;
  case 3:
   cout<<"管理员管理图书"<<endl;
    Login(ADMIN_FILE,3); // 调用管理员管理图书的函数
   // 调用管理员管理图书的函数
   break;
  case 4:
   cout<<"退出系统"<<endl;
   system("pause");
   return 0;
  default:
   cout<<"无效的选择，请重新输入！"<<endl;
   system("pause");
   system("cls");
   break;
  }
 }
 




  return 0;
}
