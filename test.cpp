#include <iostream>
using namespace std;
#include <string>
#include "identity.h"
#include <fstream>
#include "globalFile.h"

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
  {}
  else if(type==2)
  {}
  else if(type==3)
  {}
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
