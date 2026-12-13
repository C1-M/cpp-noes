#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

class Student
{
private:
    string name;
    int id;
    double score[3];
public:
    // 构造函数：初始化姓名、学号，三科成绩置0
    Student(string n, int i)
    {
        name = n;
        id = i;
        for (int k = 0; k < 3; k++)
        {
            score[k] = 0;
        }
    }

    // 设置第i科成绩v，校验合法性
    bool setScore(int i, double v)
    {
        if (i < 0 || i > 2)
        {
            return false;
        }
        if (v < 0 || v > 100)
        {
            cout << "成绩非法:" << v << ",应在 0~100 之间" << endl;
            return false;
        }
        score[i] = v;
        return true;
    }

    // 获取第i科成绩，越界返回0
    double getScore(int i)
    {
        if (i < 0 || i > 2)
        {
            return 0;
        }
        return score[i];
    }

    // 求三科平均分
    double average()
    {
        double sum = 0;
        for (int k = 0; k < 3; k++)
        {
            sum += score[k];
        }
        return sum / 3.0;
    }

    // 判断是否全部科目及格
    bool isPass()
    {
        for (int k = 0; k < 3; k++)
        {
            if (score[k] < 60)
            {
                return false;
            }
        }
        return true;
    }

    // 打印学生全部信息
    void show()
    {
        cout << fixed << setprecision(2);
        cout << "姓名:" << name
            << " 学号:" << id
            << " 三科成绩:" << score[0]
            << " " << score[1]
            << " " << score[2]
            << " 平均分:" << average();
        if (isPass())
        {
            cout << " 及格" << endl;
        }
        else
        {
            cout << " 不及格" << endl;
        }
    }
};

int main()
{
    // 学生一：张三，学号1001
    Student s1("张三", 1001);
    s1.setScore(0, 85.5);
    s1.setScore(1, 92);
    s1.setScore(2, 78);

    // 学生二：李四，学号1002
    Student s2("李四", 1002);
    s2.setScore(0, 66);
    s2.setScore(1, -5);    // 非法
    s2.setScore(2, 150);   // 非法
    s2.setScore(2, 58);    // 合法

    // 输出两个学生信息
    s1.show();
    s2.show();

    return 0;
}
