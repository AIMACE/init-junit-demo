/**
 * @file calc.cpp
 * @brief 计算器业务函数的具体实现
 *
 * 把“接口声明(calc.h)”和“实现(calc.cpp)”分开，
 * 是 C++ 工程的常见做法：头文件给调用方看，源文件负责编译生成机器码。
 */
#include "calc.h"

#include <stdexcept>  // std::runtime_error 运行时异常

// 加法实现
int add(int a, int b) {
    return a + b;
}

// 减法实现
int sub(int a, int b) {
    return a - b;
}

// 乘法实现
int mul(int a, int b) {
    return a * b;
}

// 除法实现：除数为 0 属于非法输入，主动抛出异常
double div_func(double a, double b) {
    if (b == 0.0) {
        // 抛出运行时异常，供单元测试用 EXPECT_THROW 校验
        throw std::runtime_error("除数不能为 0");
    }
    return a / b;
}
