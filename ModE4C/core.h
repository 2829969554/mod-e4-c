/* 文件：ModE4C.h */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <ctype.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include <float.h>


#pragma once
#ifndef CHINESE_KEYWORD_H
#define CHINESE_KEYWORD_H
/* 标点符号 */
#endif
#define ，  ,
#define （  (
#define ） )
#define 真  1
#define 假  0

typedef enum {
    false = 0,
    true  = 1
} bool;

struct ModTimer {
    int tm_sec;   // 秒 [0, 60]
    int tm_min;   // 分 [0, 59]
    int tm_hour;  // 时 [0, 23]
    int tm_mday;  // 日 [1, 31]
    int tm_mon;   // 月 [0, 11] ！！从0开始
    int tm_year;  // 年 - 1900
    int tm_wday;  // 星期 [0, 6]
    int tm_yday;  // 一年中的第几天
    int tm_isdst; // 夏令时
};

/* 流程控制 */
#define 如果     if
#define 如果真(条件)		if(条件)
#define 否则     else
#define 返回     return
#define 计次循环首(count,idx)                       for (int idx = 0, _max = (count); idx < _max; ++idx)
#define 变量循环首(start,count,iadd,idx)                       for (int idx = start, _max = (count); idx < _max; idx = idx+iadd)
#define 判断 switch
#define 当 case
#define 默认 default
#define 跳出循环 break
#define 跳出判断() break;
#define 到循环尾 continue
#define 结束(...) exit(__VA_ARGS__ +0);
#define 循环判断首() do {
#define 循环判断尾(条件) }while(条件);

#define 判断循环首(条件) while(条件){
#define 判断循环尾() }

/* 类型 */
#define 指针 *
#define 通用型指针 void*
#define 整数型   int
typedef int 整数型数组[];
#define 整数型指针  int*
#define 短整数型   short
#define 长整数型   long
#define 扩展长整数型   long long
#define 文本型   char*
typedef char 文本型数组[];
#define 字节型   char 
#define 字节集   unsigned char*
typedef unsigned char 字节集数组[];
#define 字节集指针   unsigned char *
#define 小数型   float
#define 单精度小数型   float
#define 双精度小数型   double
#define 扩展精度小数型   long double
#define 空类型   void
#define 无符号型 unsigned
#define 逻辑型  bool
#define 枚举型 enum
#define 自定义数据类型 struct
#define 日期时间型  struct ModTimer *
#define 日期时间  struct ModTimer
#define 秒  tm_sec
#define 分钟  tm_min
#define 小时  tm_hour
#define 日  tm_mday
#define 月份  tm_mon
#define 年份 tm_year
#define 星期  tm_wday
#define 天数 tm_yday
#define 夏令时 tm_isdst
#define 取字节集长度 strlen
#define 取长度 sizeof

/* 修饰符 */
#define 常量     const
#define 静态     static
#define 结构体   struct
#define 类   class

#define 换行符   "\n"


#define 标准输出 printf
#define __启动子程序 main(int argc, char const *argv[])

#if defined(__GNUC__)
/*GCC下不能有自定义的逻辑型*/
#define 取变量类型(x) _Generic((x), \
    整数型: "整数型(int)", \
    短整数型: "短整数型(short)", \
    长整数型: "长整数型(long)", \
    扩展长整数型: "扩展长整数型(long long)", \
    无符号型 整数型: "无符号整数型(unsigned int)", \
    无符号型 短整数型: "无符号短整数型(unsigned short)", \
    无符号型 长整数型: "无符号长整数型(unsigned long)", \
    无符号型 扩展长整数型: "无符号扩展长整数型(unsigned long long)", \
    单精度小数型: "单精度小数型(float)", \
    双精度小数型: "双精度小数型(double)", \
    扩展精度小数型: "扩展精度小数型(long double)", \
    文本型: "文本型(string)", \
    日期时间型: "文本型(string)", \
    字节集: "字节集(Bin)", \
    字节型: "字节型(char)", \
    default: "unknown")

#elif defined(_MSC_VER)

#define 取变量类型(x) _Generic((x), \
    逻辑型: "逻辑型(bool)", \
    整数型: "整数型(int)", \
    短整数型: "短整数型(short)", \
    长整数型: "长整数型(long)", \
    扩展长整数型: "扩展长整数型(long long)", \
    无符号型 整数型: "无符号整数型(unsigned int)", \
    无符号型 短整数型: "无符号短整数型(unsigned short)", \
    无符号型 长整数型: "无符号长整数型(unsigned long)", \
    无符号型 扩展长整数型: "无符号扩展长整数型(unsigned long long)", \
    单精度小数型: "单精度小数型(float)", \
    双精度小数型: "双精度小数型(double)", \
    扩展精度小数型: "扩展精度小数型(long double)", \
    文本型: "文本型(string)", \
    日期时间型: "文本型(string)", \
    字节集: "字节集(Bin)", \
    字节型: "字节型(char)", \
    default: "unknown")

#endif

/*
*内部引用自定义文件
*/

#include "time.h"
#include "spec.h"

字节集 到字节集(文本型 v){
    返回((字节集指针)v);
}










