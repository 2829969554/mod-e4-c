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

#define 整数型   int
#define 短整数型   short
#define 长整数型   long
#define 文本型   char *
#define 字节型   char 
#define 字节集   unsigned char *
#define 小数型   float
#define 双精度小数型   double
#define 长双精度小数型   long double
#define 空   void
#define 无符号型 unsigned
#define 逻辑型  bool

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


/* 修饰符 */
#define 常量     const
#define 静态     static
#define 结构体   struct
#define 类   class

#define 换行符   "\n"


#define 标准输出 printf
#define __启动子程序 main(int argc, char const *argv[])


整数型 取年份(日期时间型 thistime){
	return thistime->年份;
}
整数型 取月份(日期时间型 thistime){
	return thistime->月份;
}
整数型 取日(日期时间型 thistime){
	return thistime->日;
}
整数型 取小时(日期时间型 thistime){
	return thistime->小时;
}
整数型 取分钟(日期时间型 thistime){
	return thistime->分钟;
}
整数型 取秒(日期时间型 thistime){
	return thistime->秒;
}
整数型 到时间戳(日期时间型 thistime){
    struct tm t;
    t.tm_sec   = thistime->tm_sec;
    t.tm_min   = thistime->tm_min;
    t.tm_hour  = thistime->tm_hour;
    t.tm_mday  = thistime->tm_mday;
    t.tm_mon   = thistime->tm_mon;
    t.tm_year  = thistime->tm_year;
    t.tm_isdst = thistime->tm_isdst;

    return (int)mktime(&t);  // 返回 10 位时间戳（秒）
}


/*
 * 支持：
 *  2026年01月25日20时52分54秒
 *  2026-01-25 20:52:54
 *  2026/01/2520:52:54
 *  2026/01/25/20:52:54
 *  2026/01/25T20:52:54
 */
日期时间型 到时间(const char *str)
{
	struct ModTimer *mt = malloc(sizeof(struct ModTimer));
    int v[6] = {0};
    int idx = 0;

    while (*str && idx < 6) {
        if (isdigit((unsigned char)*str)) {
            int num = 0;
            while (isdigit((unsigned char)*str)) {
                num = num * 10 + (*str - '0');
                str++;
            }
            v[idx++] = num;
        } else {
            str++;
        }
    }

    if (idx != 6)
        return mt;

    int year = v[0];
    int mon  = v[1];
    int day  = v[2];
    int hour = v[3];
    int min  = v[4];
    int sec  = v[5];

    mt->tm_year = year - 1900;
    mt->tm_mon  = mon - 1;
    mt->tm_mday = day;
    mt->tm_hour = hour;
    mt->tm_min  = min;
    mt->tm_sec  = sec;

    mt->tm_isdst = -1;
    mt->tm_wday  = 0;
    mt->tm_yday  = 0;

    return mt;

}


文本型 到文本(日期时间型 v){
    if (!v) return NULL;

    文本型 buf = (文本型)malloc(32);
    if (!buf) return NULL;

    snprintf(buf, 32, "%04d-%02d-%02d %02d:%02d:%02d",
             v->tm_year + 1900,
             v->tm_mon + 1,
             v->tm_mday,
             v->tm_hour,
             v->tm_min,
             v->tm_sec);

    return buf;
}

整数型 取现行时间戳(){
	return (int)time(NULL);
}
日期时间型 取现行时间(){
	time_t now = time(NULL);
	return (日期时间型)localtime(&now);
}


空 调试输出_日期时间型(日期时间型 v) {

	标准输出("*[%d年%02d月%02d日%02d时%02d分%02d秒]\n" ,
	       v->年份 + 1900,
	       v->月份 + 1,
	       v->日,
	       v->小时,
	       v->分钟,
	       v->秒);
}

void 调试输出_整数型(int v) {
    printf("%d\n", v);
}

void 调试输出_双精度小数型(double v) {
    printf("%.15g\n", v);
}

void 调试输出_文本型(char *v) {
    printf("%s\n", v);
}


#define 调试输出_选择(v) _Generic((v), \
    整数型: 调试输出_整数型, \
    双精度小数型: 调试输出_双精度小数型, \
    日期时间型: 调试输出_日期时间型, \
    文本型: 调试输出_文本型 \
)(v)



// ---- 支持最多5个参数 ----
#define 调试输出(...) 调试输出_IMPL(__VA_ARGS__, 5,4,3,2,1,0)(__VA_ARGS__)

#define 调试输出_IMPL(_1,_2,_3,_4,_5,N,...) 调试输出_##N

#define 调试输出_1(a)           do{ 调试输出_选择(a); printf("\n"); }while(0)
#define 调试输出_2(a,b)         do{ 调试输出_选择(a); printf(" "); 调试输出_选择(b); printf("\n"); }while(0)
#define 调试输出_3(a,b,c)       do{ 调试输出_选择(a); printf(" "); 调试输出_选择(b); printf(" "); 调试输出_选择(c); printf("\n"); }while(0)
#define 调试输出_4(a,b,c,d)     do{ 调试输出_选择(a); printf(" "); 调试输出_选择(b); printf(" "); 调试输出_选择(c); printf(" "); 调试输出_选择(d); printf("\n"); }while(0)
#define 调试输出_5(a,b,c,d,e)   do{ 调试输出_选择(a); printf(" "); 调试输出_选择(b); printf(" "); 调试输出_选择(c); printf(" "); 调试输出_选择(d); printf(" "); 调试输出_选择(e); printf("\n"); }while(0)


