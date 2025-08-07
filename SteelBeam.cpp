// test0806.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
#include <iostream>
#include <cmath>
#include<vector>
using namespace std;

//钢构件类(矩形截面）
class SteelBeam                                                 //class 代表设计一个类，类后面 紧跟着 类名称
{
private:                                                               //访问权限      私有权限
    double width;                                               //属性       宽度、长度
    double height;

public:                                                               //访问权限      公共权限
    //构造函数
    SteelBeam(double w, double h)          //声明构造函数  函数名 必须和 类名 完全相同（是构造函数的标志）(double w, double h)：接收两个参数
        : width(w), height(h)                          //初始化列表     将参数w的值赋给成员变量width、将参数h的值赋给成员变量height
    { }                                                          //空函数体{}      不需要额外操作，所以留空

    double calculateArea()                                 //行为       获取面积
    {
        return width * height;
    }
    double calculateMomentOfInertia()          //行为       获取惯性矩
    {
        return width*pow (height, 3) /12;
    }

    // 获取宽度和高度（用于调试）
    double getWidth() const { return width; }    //这两行代码是类的成员函数（也叫方法），
    double getHeight() const { return height; }  //const 关键修饰符！意思是：“我保证这个函数不会修改类的任何成员变量
};
    
int main()
{                                                                      //通过钢梁类 创建具体的钢梁（sb)
    //steelbeam sb;                                             //给钢梁对象(sb)  的属性 赋值
    //sb.width = 300;
    //sb.height = 400;

    //cout << "梁的截面面积为："<<sb.calculatearea()<<"mm2" << endl;
    //cout << "梁的惯性矩为：" << sb.calculatemonmentofinertia() <<"mm4"<< endl;

    //1、创建10个钢构件实例并存入vector             为什么要用vector不用数组？：vector不用提前规定数量，可以随时加新梁（数组大小固定）
    vector<SteelBeam>beams;                            //vector：就像个无限扩展的库房  <SteelBeam>声明库房专门存放 SteelBeam类型 的钢梁 准备一个空库房（名为beams）
    beams.push_back(SteelBeam(200, 400));       //现场生产一根钢梁（调用构造函数SteelBeam）
    beams.push_back(SteelBeam(250, 400));       //push_back：把钢梁放进库房最后一个位置
    beams.push_back(SteelBeam(300, 450));       
    beams.push_back(SteelBeam(350, 500));
    beams.push_back(SteelBeam(400, 550));
    beams.push_back(SteelBeam(450, 600));
    beams.push_back(SteelBeam(550, 650));

    //2、遍历计算并输出结果
    for (int i = 0; i < beams.size(); i++) {                    //beams.size()  获取当前库房有多少根梁
        cout << "构件" << i + 1 << ":" << endl;
        cout << "截面尺寸：" << beams[i].getWidth() << "x" << beams[i].getHeight() << "mm" << endl;          //beams[i]：取出第i根梁（从0开始数）
        cout << "面积：" << beams[i].calculateArea() << "mm2" << endl;
        cout << "惯性矩："<< beams[i].calculateMomentOfInertia() << "mm4" << endl;
        cout << "-------------------" << endl;                   //<< 表示"输出"    endl 表示"换行"
    }
    return 0;
}



