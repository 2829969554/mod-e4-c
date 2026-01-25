#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <ctype.h>
#include "ModE4C/core.h"

整数型 __启动子程序
{
	/* code */
	如果(1==2){
		printf("如果:%s\n","相同");
	}否则{
		printf("否则:%s\n","不同");
	}

	如果真(5){
		printf("如果真:%s\n","执行成功");
	}
	计次循环首(10,i){
		标准输出("计次循环:%d\n",i);
	}

	变量循环首(5,25,5,i){
		标准输出("变量循环:%d\n",i);
	}

	标准输出("%s\n","我爱你");
	
    int cc = 0;
    循环判断首()
    	cc = cc +1;
        printf("循环判断首:%d\n", cc);
    循环判断尾(cc < 3)


    int cd = 0;
    判断循环首(cd % 2 == 0)
    	cd = cd +1;
        printf("判断循环首:%d\n", cd);
    判断循环尾()

    判断(cd){
    	当 1:
    	标准输出("判断: 1\n");
    	跳出判断()
    	当 2:
    	标准输出("判断: 2\n");
    	跳出判断()
    	当 3:
    	标准输出("判断: 3\n");
    	跳出判断()
    	默认:
    	标准输出("判断: 默认\n");
    }
	文本型 abc = "你好";
	双精度小数型 pai = 3.1415926535;
	标准输出("变量 abc: %s\n",abc);
	标准输出("变量 pai: %.15g\n",pai);
	日期时间型 mytime =取现行时间();
    标准输出("取现行时间戳(): %d\n",取现行时间戳());
    标准输出("到时间戳(): %d\n",到时间戳(mytime));

	标准输出("变量 mytime：%d年%02d月%02d日%02d时%02d分%02d秒\n" ,
	       mytime->年份 + 1900,
	       mytime->月份 + 1,
	       mytime->日,
	       mytime->小时,
	       mytime->分钟,
	       mytime->秒);

	日期时间型 time测试 = 到时间("2008-05-21 08:50:33");
	
	调试输出(time测试);
	标准输出("到文本(): %s\n",到文本(time测试));
	标准输出("变量 time测试 到时间戳(): %d\n",到时间戳(time测试));


	返回(0);
}