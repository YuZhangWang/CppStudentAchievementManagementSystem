/*
 * @author: YuZhangWang
 * @date: 2022-06-18 11:57:30
 * @link: https://yuzhang.wang/
 */

#include <string>
#include <iostream>

using namespace std;

class Course
{
public:
    Course(string T, float C, float G);

    void Print();

private:
    string Title;
    float Credit, Grade;
};

Course::Course(string T, float C, float G)
    : Title(T)
    , Credit(C)
    , Grade(G)
{
}

void Course::Print()
{
    cout << "课程:" << Title << " " << "学分:" << Credit << " " << "成绩:" << Grade << endl;
}

class Student
{
public:
    Student(string N, char S, int I);

    void Show();

private:
    string Name;
    int Id;
    char Sex;
};

Student::Student(string N, char S, int I)
    : Name(N)
    , Sex(S)
    , Id(I)
{
}

void Student::Show()
{
    cout << "姓名:" << Name << " " << "学号:" << Id << " " << "性别:" << Sex << " ";
}

class Undergraduate : public Student
{
public:
    Undergraduate(string N, char S, int I, string T, float C, float G);

    void Show();

private:
    Course Cour;
};

Undergraduate::Undergraduate(string N, char S, int I, string T, float C, float G)
    : Student(N, S, I)
    , Cour(T, C, G)
{
}

void Undergraduate::Show()
{
    Student::Show();
    Cour.Print();
}

int main()
{
    Undergraduate S("zhang", 'm', 20180001, "cs", 2.5, 90);
    S.Show();
    return 0;
}