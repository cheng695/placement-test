#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#include <stdbool.h>

int choice;

typedef struct 
{
    char name[50];
    int age;
    int id;
    char sex[10];
}student;

typedef struct 
{
    int num;
    student st[50];
}all;
all std;

void information()
{
    printf("*");
    for(int i = 0; i < 20; i++)
    {
        printf("-");
    }
    printf("*\n");
    printf("0、退出\n");
    printf("1、添加学生信息\n");
    printf("2、显示所有学生信息\n");
    printf("3、查询学生信息\n");
    printf("4、删除学生信息\n");
    for(int i = 0; i < 20; i++)
    {
        printf("-");
    }
    printf("*\n");
    printf("请输入相应的序号选择：");
    scanf("%d", &choice);
}

void add()
{
        printf("请输入学生的姓名:\n");
        scanf("%s",&std.st[std.num].name);
        printf("请输入学生的年龄：\n");
        scanf("%d",&std.st[std.num].age);
        printf("请输入学生的id：\n");
        scanf("%d",&std.st[std.num].id);
        printf("请输入学生的性别：\n");
        scanf("%s",&std.st[std.num].sex);
        std.num++;
}

void showall()
{
    if(std.num == 0)
    {
        printf("没有学生！");
    }
    for(int i = 0; i < std.num; i++)
    {
        printf("第%d个学生名字是：%s 年龄是：%d id是：%d 性别是：%s\n",i+1,std.st[i].name,std.st[i].age,std.st[i].id,std.st[i].sex);
    }
}

void find()
{
    printf("请输入学生的id：");
    int id_;
    bool is_online = false;
    scanf("%d",&id_);
    for(int i = 0; i < std.num; i++)
    {
        if(std.st[i].id == id_)
        {
            is_online == true;
            printf("第%d个学生名字是：%s 年龄是：%d id是：%d 性别是：%s\n",i+1,std.st[i].name,std.st[i].age,std.st[i].id,std.st[i].sex);
        }
    }

    if(is_online == false)
    {
        printf("查无此人！");
    }

}

void delete()
{
    printf("请输入要删除的学生id：\n");
    int id_;
    bool is_online = false;
    scanf("%d",&id_);
    for(int i = 0; i < std.num; i++)
    {
        if(std.st[i].id == id_)
        {
            is_online = true;
            memcpy(&std.st[i], &std.st[i+1], sizeof(student));
        }
    }
    std.num--;
    printf("删除成功！\n");
    if(is_online == false)
    {
        printf("查无此人！");
    }
}

void text()
{
    while(1)
    {
        information();
        switch(choice)
        {
            case 0:
                printf("退出成功！\n");
                return;
            case 1:
                add();
                system("pause");
                system("cls");
                break;
            case 2:
                showall();
                system("pause");
                system("cls");
                break;
            case 3:
                find();
                system("pause");
                system("cls");
                break;
            case 4:
                delete();
                system("pause");
                system("cls");
                break;
        }
    }
}


/**
 * 函 数 名： Title2
 * 输入参数： 无
 * 返回参数： 无
 * 函数作用： 计算武器实际伤害
 */
void Title2()
{
    int ActualDamage = 0; // 武器实际伤害
    int MaxDamage = 250;  // 武器最大伤害
    int PlayerPower = 0;  // 玩家力量

    printf("请输入玩家力量:");
    scanf("%d", &PlayerPower);  // 输入玩家力量

    ActualDamage = MaxDamage * (PlayerPower + 100) / 100;  // 计算武器实际伤害

    printf("武器实际最大伤害是：%d\n\n", ActualDamage);  // 输出武器实际伤害
}

/**
 * 函 数 名： Title3
 * 输入参数： 无
 * 返回参数： 无
 * 函数作用： 找出三个物体中最大的物体
 */
void Title3()
{
    int ObjectA = 0, ObjectB = 0, ObjectC = 0, ObjectMax = 0; //定义了四个变量并且初始化为0

    printf("请分别输入三个物体的重量：");
    scanf("%d %d %d", &ObjectA, &ObjectB, &ObjectC); // 输入三个物体的重量

    ObjectMax = (ObjectA > ObjectB) ? ObjectA : ObjectB; //三目运算符，a>b如果为真则a赋值给max，否则b赋值给max
    ObjectMax = (ObjectMax > ObjectC) ? ObjectMax : ObjectC; //三目运算符，max>c如果为真则上面一行的max赋值给max，否则c赋值给max

    printf("最大的物体的重量是：%d\n\n", ObjectMax); //输出最大的物体的重量
}

/**
 * 函 数 名： Title4
 * 输入参数： 无
 * 返回参数： 无
 * 函数作用： 猜数字游戏
 */
void Title4()
{
    srand((unsigned int)time(NULL));
    /*(unsigned int)time(NULL)：获取当前时间并强转类型成unsigned int
            srand():设置随机数生成器的种子值*/
    int Number = rand() % 100;  //生成1-100的随机数

    int Guess = 0;  //定义变量，用于保存玩家猜测的数字

    printf("请输入猜测的数字：");
    scanf("%d", &Guess);  // 输入玩家猜测的数字

    while (Guess != Number)  // 循环，直到玩家猜测的数字和生成的随机数相等
    {
        if (Guess > Number)  // 如果玩家猜测的数字大于生成的随机数
        {
            printf("大了！\n请重新输入："); //输出提示信息
            scanf("%d", &Guess);
        }
        else    // 否则
        {
            printf("小了！\n请重新输入："); //输出提示信息
            scanf("%d", &Guess);
        }
    }
    printf("恭喜你，猜对了！\n\n");   // 两个数相同时跳出循环，并输出成功信息
}

/**
 * 函 数 名： Title5
 * 输入参数： 无
 * 返回参数： 无
 * 函数作用： 模拟对战
 */
void Title5()
{
    int HP1 = 100, HP2 = 100;

    srand((unsigned int)time(NULL));
    int att1 = 0, att2 = 0;

    while (HP1 > 0 && HP2 > 0)   //循环，直到两个玩家都死亡
    {
        att1 = rand() % 11 + 5;  //取余最大是10，最小是0，+5，最小是5，最大是15
        att2 = rand() % 11 + 5;
        HP1 -= att1;
        HP2 -= att2;

        for (int i = 0; i < 40; i++) //输出*
        {
            printf("*");
        }
        printf("\n玩家1本回合攻击力为：%d 剩余血量为：%d\n玩家2本回合攻击力为：%d 剩余血量为：%d\n", att1, HP1, att2, HP2);
        for (int i = 0; i < 40; i++)
        {
            printf("*");
        }
        printf("\n\n");
    }

    for (int i = 0; i < 40; i++)
    {
        printf("*");
    }

    if (HP1 > HP2)   //判断血量
    {
        printf("\nGame Over！！！\n玩家1血量为：%d\n玩家1获胜！！！\n", HP1);
    }
    else if (HP2 > HP1)
    {
        printf("\nGame Over！！！\n玩家2血量为：%d\n玩家2获胜！！！\n", HP2);
    }
    else
    {
        printf("\nGame Over！！！\n玩家1血量为：%d\n玩家2血量为：%d\n平局！！！\n", HP1, HP2);
    }

    for (int i = 0; i < 40; i++)
    {
        printf("*");
    }
    printf("\n\n");
}

void Title6()
{
    int NumLayer = 0;
    printf("请输入整数N作为金字塔层数：");
    scanf("%d", &NumLayer);

    for (int i = 0; i < NumLayer; i++)
    {
        for(int j = 0; j < NumLayer - i; j++)
        {
            printf(" ");
        }
        for (int k = NumLayer; k > NumLayer - 2 * i - 1; k--)
        {
            printf("*");
        }
        printf("\n");
    }
    printf("\n\n");
}

void Title7()
{
    int arr[9];
    srand((unsigned int)time(NULL));
    for (int i = 0; i < 9; i++)
    {
        arr[i] = rand();
        printf("%d ", arr[i]);  
    }
    printf("\n");
    for(int i = 0; i < 9 - 1; i++)
    {
        for(int j = 0; j < 9 - i - 1; j++)
        {
            if(arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    for(int i = 0; i < 9; i++)
    {
        printf("%d ", arr[i]);  
    }
    printf("\n\n");
}
int main()
{
    int choice = 0;
    while(1)
    {
        for (int i = 0; i < 40; i++) //输出*
        {
            printf("*");
        }
        printf("\n0. 学生管理系统\n1. 计算武器实际伤害\n2. 找出三个物体中最大的物体\n3. 猜数字游戏\n4. 模拟对战\n5. 金字塔\n6. 冒泡排序\n7. 退出程序\n");

        for (int i = 0; i < 40; i++)
        {
            printf("*");
        }
        printf("\n请输入您的选择：");
        scanf("%d", &choice);
        printf("\n");

        switch (choice)
        {
        case 1:
            Title2();
            system("pause");
            system("cls");
            break;
        case 2:
            Title3();
            system("pause");
            system("cls");
            break;
        case 3:
            Title4();
            system("pause");
            system("cls");
            break;
        case 4:
            Title5();
            system("pause");
            system("cls");
            break;
        case 5:
            Title6();
            system("pause");
            system("cls");
            break;
        case 6:
            Title7();
            system("pause");
            system("cls");
            break;
        case 0:
            text();
            system("pause");
            system("cls");
        case 7:
            printf("退出程序\n");
            return 0;
        default:
            printf("出错，请重新输入");
        }
    }
    
    return 0;
}


