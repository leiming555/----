#pragma once
#include <iostream>
using namespace std;    


class Identity {
public: 
    virtual void operMenu() = 0; // ´¿Ğéº¯Êı
    virtual ~Identity() {}       // ĞéÎö¹¹º¯Êı
    string m_Name; // ĞÕÃû
    string m_Pwd;  // ÃÜÂë
};