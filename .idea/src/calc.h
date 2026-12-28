/**
 * @file calc.h
 * @brief 计算器业务类的头文件（接口声明）
 *
 * 这里只声明“能做什么”，具体实现放在 calc.cpp 中。
 * 单元测试时，测试文件只需要包含本头文件即可调用这些函数。
 */
#ifndef CALC_H
#define CALC_H

/**
 * @brief 整数加法
 * @param a 加数 1
 * @param b 加数 2
 * @return a + b 的结果
 */
int add(int a, int b);

/**
 * @brief 整数减法
 * @param a 被减数
 * @param b 减数
 * @return a - b 的结果
 */
int sub(int a, int b);

/**
 * @brief 整数乘法
 * @param a 乘数 1
 * @param b 乘数 2
 * @return a * b 的结果
 */
int mul(int a, int b);

/**
 * @brief 浮点数除法
 * @param a 被除数
 * @param b 除数
 * @return a / b 的结果
 * @throws std::runtime_error 当除数为 0 时抛出异常
 */
double div_func(double a, double b);

#endif // CALC_H
