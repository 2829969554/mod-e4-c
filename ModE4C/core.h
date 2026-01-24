/* 文件：ModE4C.h */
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
#define 整数型   int
#define 文本型   char
#define 双精度小数型   float
#define 空   void

/* 修饰符 */
#define 常量     const
#define 静态     static
#define 结构体   struct




#define 标准输出 printf
#define __启动子程序 main(int argc, char const *argv[])
