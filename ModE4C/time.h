整数型 取现行时间戳(){
	return (int)time(NULL);
}
日期时间型 取现行时间(){
	time_t now = time(NULL);
	return (日期时间型)localtime(&now);
}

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
日期时间型 到时间(char *str)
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