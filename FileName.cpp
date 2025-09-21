//#include <stdio.h>
//
//int main() {
//    char  aaaaa = 'a';  // 定义一个字符变量letter，并初始化为小写字母'a'
////    printf("字符变量aaaaa的值是：%c\n", aaaaa);  // 使用%c格式控制符输出字符变量的值
////    return 0;
////}
//
//#include <stdio.h>
//int main() {
//	printf("hello world\n");
//	return 0;
//}


//
//#include <stdio.h>
//int main() 
//{
//	printf("%c\n",'Q');
//	printf("%c\n",81);
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	printf("%c\n", 'Q');
//	printf("%d\n,81");     ！！！！！！！！！错误方法
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	printf("%c\n", 'Q');//Q
//	printf("%d\n",81);     //81
//		return 0;
//}
//#include <stdio.h>
//int main()
//{
//	printf("%c\n", 'Q');//Q
//	printf("%c\n", 81);//Q
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	int i = 0;
//	for (i = 32; i <= 127; i++)
//	{
//		printf("%c ",i );
////		if (i % 16 == 15)
////			printf("\n");
////
//	}
//	return 0;
// }
//!" # $ % & ' ( ) * + , - . /
//0 1 2 3 4 5 6 7 8 9 :; < = > ?
//@ A B C D E F G H I J K L M N O
//P Q R S T U V W X Y Z[\] ^ _
//` a b c d e f g h i j k l m n o
//p q r s t u v w x y z{ | } ~


//#include <stdio.h>
//int main()
//{
//	int i = 0;
//	for (i = 32; i <= 127; i++)
//	
//		printf("%d ", i);
//		if (i % 16 == 15)
//			printf("\n");
//
//	}
	//return 0;
//}
//32 33 34 35 36 37 38 39 40 41 42 43 44 45 46 47
//48 49 50 51 52 53 54 55 56 57 58 59 60 61 62 63
//64 65 66 67 68 69 70 71 72 73 74 75 76 77 78 79
//80 81 82 83 84 85 86 87 88 89 90 91 92 93 94 95
//96 97 98 99 100 101 102 103 104 105 106 107 108 109 110 111
//112 113 114 115 116 117 118 119 120 121 122 123 124 125 126


//#include <stdio.h>
//
//int main()
//{
//	printf("%s\n", "hello C");
//	printf("hello c");
//	return 0;
//}
//hello C
//hello c

//在C语言中，`printf`和`scanf`函数有多种格式控制符，用于处理不同类型的数据和实现特定的输出输入格式，以下是常见的一些：
//
//### printf函数的格式控制符
//1. * *整数相关 * *
//-**`%d`* * ：以十进制形式输出有符号整数，如：
//```c
//int num = 10;
//printf("%d", num);
//```
//- **`%u`* * ：以十进制形式输出无符号整数，例如：
//```c
//unsigned int unum = 20;
//printf("%u", unum);
//```
//- **`%o`* * ：以八进制形式输出整数（无前缀`0`），示例：
//```c
//int num_oct = 8;
//printf("%o", num_oct);
//```
//- **`%x`* * ：以十六进制小写形式输出整数（无前缀`0x`），如：
//```c
//int num_hex = 16;
//printf("%x", num_hex);
//```
//- **`%X`* * ：以十六进制大写形式输出整数（无前缀`0X`），比如：
//```c
//int num_hex_upper = 16;
//printf("%X", num_hex_upper);
//```
//2. * *浮点数相关 * *
//-**`%f`* * ：以十进制小数形式输出单精度或双精度浮点数，默认输出6位小数，示例：
//```c
//float fnum = 3.14;
//printf("%f", fnum);
//```
//- **`%e`* * ：以指数形式（科学计数法）输出浮点数，指数部分以小写`e`表示，如：
//```c
//double dnum = 123.45;
//printf("%e", dnum);
//```
//- **`%E`* * ：同样以指数形式输出浮点数，但指数部分以大写`E`表示，例如：
//```c
//double dnum_big = 123.45;
//printf("%E", dnum_big);
//```
//- **`%g`* * ：根据数值的大小自动选择`%f`或`%e`格式中更紧凑的一种输出，不输出无意义的零，比如：
//```c
//double num_g = 0.000123;
//printf("%g", num_g);
//```
//- **`%G`* * ：类似`%g`，不过指数部分使用大写`E`，示例：
//```c
//double num_G = 123000000;
//printf("%G", num_G);
//```
//3. * *字符与字符串 * *
//-**`%c`* * ：输出一个字符，前面已有示例。
//- **`%s`* * ：输出一个字符串，前面已有示例。
//4. * *其他 * *
//-**`%p`* * ：以十六进制形式输出指针的值，例如：
//```c
//int num = 10;
//int* ptr = &num;
//printf("%p", (void*)ptr);
//```
//- **`% % `* * ：输出一个`%`字符，因为在格式字符串中`%`是格式控制符的起始标志，想要输出`%`本身，需要用`% % `，如：
//```c
//printf("折扣为：20%%");
//```
//
//### scanf函数的格式控制符
//1. * *整数相关 * *
//-**`%d`* * ：读取十进制整数，示例：
//```c
//int input_num;
//scanf("%d", &input_num);
//```
//- **`%u`* * ：读取无符号十进制整数。
//- **`%o`* * ：读取八进制整数，输入时可以加前缀`0`，也可以不加，如：
//```c
//unsigned int oct_num;
//scanf("%o", &oct_num);
//```
//- **`%x`或`%X`* * ：读取十六进制整数，输入时可以加前缀`0x`或`0X`，也可以不加，例如：
//```c
//int hex_num;
//scanf("%x", &hex_num);
//```
//2. * *浮点数相关 * *
//-**`%f`* * ：读取单精度浮点数，如：
//```c
//float input_float;
//scanf("%f", &input_float);
//```
//- **`%lf`* * ：读取双精度浮点数，因为`scanf`中`%f`用于读取单精度，对于双精度需要用`%lf`，示例：
//```c
//double input_double;
//scanf("%lf", &input_double);
//```
//3. * *字符与字符串 * *
//-**`%c`* * ：读取一个字符，示例：
//```c
//char input_char;
//scanf("%c", &input_char);
//```
//- **`%s`* * ：读取一个字符串，遇到空格、回车等空白字符时停止读取，前面已有示例。
//
//此外，在`scanf`中还可以使用宽度说明符等，如`scanf("%3d", & num); `表示最多读取3个字符转换为整数。

//
//#include <stdio.h>
//int main()
//{
//	printf("hello\
// world  \n");                 hello world
//
//	return 0;
//
//
//}
//
//#include <stdio.h>
//int main ()
//{
//	printf("helllo\tworld ");          // 在 C 语言中，\t（水平制表符）的作用是将光标移动到下一个制表位，而制表位的间隔通常是 8 个字符
//	return 0;                        //  例如，在一些自定义的终端或者特殊的开发环境中，制表位的宽度可能会被修改，但在大多数常见的标准环境下，\t 会空 8 个字符的位置。
//}
//

//???????????????????????????????????????????
//
//#include <stdio.h>
//int main() {
//    printf("hello\tworld");
//    return 0;
//}

//
//
//#include <stdio.h>
//int main()
//{
//    int i = 0;
//    for (i = 32; i <= 127; i++)
//    {
//	printf("%d ", i);
//	if (i % 16 == 15)
//	    printf("\n");
//    }
//}
//#include <stdio,h>
//int main()
//{
//    int i = 0;
//    for (i =32; i<= 127;i++)
//    {   
//       }
//

//#include <stdio.h>
//int main()
//{
//    char arr1[] = { 'a','b','c' };
//    char arr2[] = "abc";
//    printf("%s\n", arr1);
//    printf("%s\n", arr2);
//
//    return 0;
//}
//abc烫烫烫烫烫烫烫烫烫烫烫烫烫烫蘟bc
//abc
//
//#include <stdio.h>    //#include <stdio.h>：这是 C 语言的标准输入输出头文件，包含了 printf 等函数的声明，用于实现输入输出功能。
//int main()        //  int main()：这是 C 程序的主函数，程序从这里开始执行。
//{
//    char arr1[] = { 'a','b','c','\0' };
//    //char arr1[] = { 'a', 'b', 'c', '\0' }; ：定义了一个字符数组 arr1，并初始化了其中的元素为 'a'、'b'、'c' 以及字符串结束标志 '\0'。
//    //char arr1[] 和 char arr2[] 中的[] 表明这两个变量是字符数组（数组的元素类型为 char），用来存储一组字符。
//    //当数组初始化时（如{ 'a','b','c','\0' } 或 "abc"），[] 中不写具体数字时，编译器会根据初始化的内容自动计算数组的大小：
//    //对于 arr2[] = "abc"：字符串 "abc" 会被编译器自动添加末尾的 '\0'（变成{ 'a','b','c','\0' }），所以数组大小也为 4。
//    //简单说：[] 让编译器把 arr1、arr2 识别为字符数组，从而能存储多个字符（包括字符串结束符 '\0'），最终支持 printf 正确输出字符串。
//
//
//
//
//
//
//    char arr2[] = "abc";
//  //  char arr2[] = "abc"; ：定义了一个字符数组 arr2，并用字符串常量 "abc" 初始化。在 C 语言中，用字符串常量初始化字符数组时，会自动在末尾添加 '\0'，所以 arr2 实际存储的是 'a'、'b'、'c'、'\0'。
//
//    printf("%s\n", arr1);
//   // printf("%s\n", arr1); ：printf 函数使用% s 格式说明符输出字符串。% s 要求对应的参数是一个以 '\0' 结尾的字符数组，arr1 满足这个条件，所以会输出 abc，然后换行。
//    printf("%s\n",arr2);
//    //printf("%s\n", arr2); ：同理，arr2 也是以 '\0' 结尾的字符数组，所以输出 abc，然后换行。
//    return 0;
//}
//abc
//abc

//#include <stdio.h>
//
//int main()
//{
//    printf("%s\n", "abc\n123300\\\0def");
//    return 0;
//}
////都是打印到 \0 的时候就停⽌了
////abc
////123300\

//#include<stdio.h>
//
//int main()
//{
//    printf("%c\n",'\'');//% c 是格式说明符，用于输出单个字符；\n 是转义字符，代表 “换行”。
//    printf("%s\n", "\"");
//    //% s 是格式说明符，用于输出字符串；\n 代表换行。
//
//    printf("c:\\test\\code\\test.c\n");
//    //直接输出字符串，其中 \\ 是转义反斜杠（表示字符 \ 本身）
//    printf("\a");
//    //\a 是转义字符，代表 “响铃（Alert）”。
//	//效果：让计算机发出 “蜂鸣音”（不同操作系统的响铃表现可能有差异），无换行。
//    printf("%c\n",'\130');
//    % c 用于输出单个字符；\n 代表换行。
//	//'\130' 是八进制转义字符：八进制数 130 转换为十进制是 8×8² + 3×8¹ + 0×8⁰ = 88，而 ASCII 码 88 对应的字符是 'X'。
//
//
//    printf("%c\n", '\x30');
//    //% c 用于输出单个字符；\n 代表换行。
//	//'\x30' 是十六进制转义字符：十六进制数 30 转换为十进制是 48，而 ASCII 码 48 对应的字符是 '0'。
//	//效果：输出 0 后换行。
//
//
//
//    return 0;
//}
//
////
////'
////"
////c:\test\code\test.c
//////X
//#include<stdio.h>
//int main()
//{
//    ;
//    return 0;
//}    
////空语句

//
//#include<stdio.h>
//int main()
//{
//    int a = 20;
//    int b = 0;
//    b = a + 5;
//    return 0;
//}
//
//
////：代码能正常运行但无输出，进程静默结束。
////但这段代码没有包含输出语句（比如 printf），所以在云环境（如在线 C 编译器、云服务器的 C 运行环境等）运行时：

//int是编程语言（如 C、C++、Java 等）中的关键字，是 “integer（整数）” 的缩写，用于表示整数类型（基本数据类型的一种）。
//简单来说，int是用来明确 “数据为整数类型” 的标记，让程序知道如何分配内存、处理运算。


//
//#include<stdio.h>
//
//int Add(int x, int y)
//{
//    return x + y;
//}
//
//int main()
//{
//    printf("hello\n");
//  
//    int ret = Add(2, 3);
//    printf("Add(2, 3)的结果是：%d\n", ret);
//    return 0;
//}


//
//#include<stdio.h>
//
//int Add(int x, int y)
//{
//    return x + y;
//}
//
//int main()
//{
//    printf("hello\n");
//
//   
//    printf("Add(2, 3)的结果是：%d\n", Add(2,3));
//    return 0;






//
//#include <stdio.h>
//int Add(int x,int y)
//{
//    return x + y;
//
//}
//int main()
//{   
//    printf("%d\n",Add(2, 3));
//    return 0;
//}

//
//
/*include<stdio.h>

void print(int arr[], int sz)
{
    int i = 0;
    for (i = 0; i < sz; i++)
    {
	printf("%d ", arr[i]);
    }
}
int main()
{
    int i = 0;
    int arr[10] = { 0 };
    for (i = 0; i < 10; i++) //for循环的循环体的⼤括号中的就是复合语句
    {
	arr[i] = 10 - i;
	printf("%d\n", arr[i]);
    }
    return 0;
}

*/



////不管是哪⼀种注释，都不能放在双引号⾥⾯。
////双引号⾥⾯的注释符号，会成为字符串的⼀部分，解释为普通符号，失去注释作⽤。
//#include<stdio.h>
//int main()
//{
//    printf("// hello /* world */ ");
//    return 0;
//    
//}
//


//编译时，注释会被替换成⼀个空格，所以 min/* 这⾥是注释*/Value 会变成 min Value ，⽽不
//是 minValue 。

//#include <stdio.h>
//int main()
//{
//    int a = 10;
//    printf("%zd\n", sizeof(a));
//    printf("%zd\n", sizeof a);//a是变量的名字，可以省略掉sizeof后边的()
//    printf("%zd\n", sizeof(int));
//    printf("%zd\n", sizeof(3 + 3.5));
//    return 0;
//}


//#include <stdio.h>
//int main()
//{
//    printf("%zd\n", sizeof(char));
//    printf("%zd\n", sizeof(_Bool));            //？？？？？？
//    printf("%zd\n", sizeof(short));
//    printf("%zd\n", sizeof(int));
//    printf("%zd\n", sizeof(long));
//    printf("%zd\n", sizeof(long long));
//    printf("%zd\n", sizeof(float));
//    printf("%zd\n", sizeof(double));
//    printf("%zd\n", sizeof(long double));
//    return 0;
//}


//#include <stdio.h>
//int main()
//{
//    short s = 2;
//    int b = 10;
//    printf("%d\n", sizeof(s = b + 1));
//    printf("s = %d\n", s);
//    return 0;
//}


//signed int a;
// // 等同于int a;


//int 类型也可以不带正负号，只表⽰⾮负整数。这时就必须使⽤关键字 unsigned 声明变量。
//整数变量声明为 unsigned 的好处是，同样⻓度的内存能够表⽰的最⼤整数值，增⼤了⼀倍。
//⽐如，16位的 signed short int 的取值范围是： - 32768~32767，最⼤是32767；⽽
//unsigned short int 的取值范围是：0~65535，最⼤值增⼤到了65, 535。32位的 signed
//int 的取值范围可以参看 limits.h 中给出的定义。
//下⾯的定义是VS2022环境中，limits.h中相关定义。


//unsigned int ⾥⾯的 int 可以省略，所以上⾯的变量声明也可以写成下⾯这样。

//
//注意，C 语⾔规定 char 类型默认是否带有正负号，由当前系统决定。
//这就是说， char 不等同于 signed char ，它有可能是 signed char ，也有可能是
//unsigned char 。
//这⼀点与 int 不同， int 就是等同于 signed int

//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//#include <windows.h>
//#include <math.h>
//
//// 颜色定义
//#define RED     4
//#define GREEN   2
//#define BLUE    1
//#define YELLOW  6
//#define PURPLE  5
//#define CYAN    3
//
//// 设置控制台文本颜色
//void setColor(int color) {
//    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
//    SetConsoleTextAttribute(hConsole, color);
//}
//
//// 清屏
//void clearScreen() {
//    system("cls");
//}
//
//// 将光标移动到指定位置
//void gotoxy(int x, int y) {
//    COORD coord;
//    coord.X = x;
//    coord.Y = y;
//    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
//}
//
//// 隐藏光标
//void hideCursor() {
//    CONSOLE_CURSOR_INFO cursor_info = { 1, 0 };
//    SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &cursor_info);
//}
//
//// 计算爱心函数 f(x,y,t) = 0
//int heartFunction(float x, float y, float t) {
//    float scale = 5.0f;
//    float dx = x / scale;
//    float dy = y / scale;
//
//    // 基础爱心形状方程
//    float equation = pow((dx * dx + dy * dy - 1.0f), 3.0f) - dx * dx * dy * dy * dy;
//
//    // 添加动画效果
//    float animation = 0.1f * sin(t * 0.5f + x * 0.2f + y * 0.3f);
//
//    return equation + animation < 0;
//}
//
//// 主函数
//int main() {
//    int width = 80, height = 40;
//    float t = 0.0f;
//    int colorCycle = 0;
//
//    // 设置控制台窗口大小
//    system("mode con cols=80 lines=40");
//    hideCursor();
//
//    // 主循环
//    while (1) {
//        clearScreen();
//
//        // 绘制爱心图案
//        for (int y = -15; y < 15; y++) {
//            for (int x = -20; x < 20; x++) {
//                if (heartFunction(x, y, t)) {
//                    // 循环使用不同颜色
//                    int color = (x + y + colorCycle) % 5 + 2; // 2-6: 绿色到黄色到红色到紫色到青色
//                    setColor(color);
//                    gotoxy(x + 40, y + 20);
//                    printf("♥");
//                }
//            }
//        }
//
//        // 恢复默认颜色
//        setColor(7);
//        gotoxy(25, 10);
//        printf("爱 心 动 画");
//        gotoxy(22, 30);
//        printf("按 ESC 键退出");
//
//        // 检查是否按下ESC键
//        if (GetAsyncKeyState(VK_ESCAPE)) {
//            break;
//        }
//
//        // 更新动画参数
//        t += 0.1f;
//        colorCycle++;
//        Sleep(50); // 控制动画速度
//    }
//
//    // 恢复默认控制台设置
//    system("mode con cols=80 lines=25");
//    setColor(7);
//    clearScreen();
//
//    return 0;
//}


//#include <stdio.h>
//#include <math.h>
//
//int main() {
//    // 爱心函数：(x²+y²-1)³ - x²y³ = 0
//    // 通过字符打印实现爱心形状
//    float x, y;
//    char heart[25][45] = { 0 }; // 存储爱心图案的数组
//
//    // 生成爱心图案
//    for (int i = 0; i < 25; i++) {
//        for (int j = 0; j < 45; j++) {
//            // 将屏幕坐标转换为数学坐标系
//            x = (j - 22) * 0.15f;
//            y = (12 - i) * 0.20f;
//
//            // 爱心函数方程
//            if ((pow(x * x + y * y - 1, 3) - x * x * y * y * y) < 0) {
//                heart[i][j] = '@';
//            }
//            else {
//                heart[i][j] = ' ';
//            }
//        }
//    }
//
//    // 打印爱心图案
//    for (int i = 0; i < 25; i++) {
//        for (int j = 0; j < 45; j++) {
//            printf("%c", heart[i][j]);
//        }
//        printf("\n");
//    }
//
//    // 打印文字
//    printf("\n\t\t\t爱 心 图 案\n");
//
//    return 0;
//}


//
//#include <stdio.h>
//#include <Windows.h>
//int main()
//{
//    float y, x, z, f;
//    for (y = 1.5; y > -1.5; y -= 0.1)
//    {
//        for (x = -1.5; x < 1.5; x += 0.05)
//        {
//            z = x * x + y * y - 1;
//            f = z * z * z - x * x * y * y * y;
//            putchar(f <= 0.0f ? "*********"[(int)(f + 8.0f)] : ' ');
//        }
//        system("color 0c");
//        putchar('\n');
//    }
//    getchar();
//    return 0;
//}



//#include <stdio.h>
//#include <stdlib.h>
//
//int main()
//
//
//{
//
//    printf("华氏温度,摄氏温度\n");
//    int fahr, celsius;
//    for (fahr = 0; fahr <= 300; fahr += 20)
//    {
//
//
//	celsius = 5 * (fahr - 32) / 9;
//
//	printf("%d        %d\n", fahr, celsius);
//    }
//    return 0;
//}
//



//#include <stdio.h>
//int main()
//{
//    printf("      /|\n");
//    printf("     / |\n");
//    printf("    /  |\n");
//    printf("   /___|\n");
//    return 0;
//
//}



//#include<stdio.h>
//int main()
//{
//    float fahr = 0;
//    float celsius = 0;
//    printf("华氏温度\t摄氏温度\n");
//    for (fahr = 0; fahr <= 300; fahr += 20)
//    {
//	celsius = (fahr - 32) * 5.0 / 9.0;
//	printf("%f\t%f\n", fahr, celsius);
//    }
//    return 0;
//}

//#include<stdio.h>
//int main()
//{
//    float fahr = 0;
//    float celsius = 0;
//    scanf("%f", &celsius);
//    fahr = celsius * 9.0 / 5.0 + 32;
//    printf("%f", fahr);
//    return 0;
//}

//#include<stdio.h>
////int main()
////{
//```
//
//#include <stdio.h>
// int  main() {
//    double height = 1.75;
//    char blood = 'A';
//	printf("height=%f,血型是%c",      height,          blood);
//	return 'A';
//}
//
//#include<stdio.h>
// int main()
// {
//     float fahr = 0;
//     float celsius = 0;
//     scanf("%f", &celsius);
//     fahr = celsius * 9.0 / 5.0 + 32;
//     printf("%f", fahr);
//     return 0;
// }



#include <stdio.h>
 int main() {
     // 温度转换相关变量定义
     float fahr = 0;
     float celsius = 0;
     // 身高和血型相关变量定义
     double height = 1.75;
     char blood = 'A';

     // 摄氏温度转华氏温度功能
     printf("请输入摄氏温度：");
     scanf("%f", &celsius);
     fahr = celsius * 9.0 / 5.0 + 32;
     printf("对应的华氏温度为：%f\n", fahr);

     // 输出身高和血型功能
     printf("height=%.2f,血型是%c\n", height, blood);

     return 0;
 }