@echo off
chcp 65001 >nul
::本脚本用法 : build.cmd 参数
:: 参数可选 : MD MDd MT MTd del ；可空，默认为MDd
:: 当参数是del时 会删除编译产生的所有历史文件


::获取并且设置编译参数
set make_type=%1

::设置编译的源码文件
set make_infile=test.c

::设置输出的二进制文件名不带后缀
set make_outfile=test




if "%make_type%"=="MD" (
    echo MD/Release 模式
	::动态编译64位编译命令
	gcc -m64 -s -O2 -DNDEBUG %make_infile% -o %make_outfile%_MD.exe
)
if "%make_type%"=="MDd" (
	echo MD/Debug 模式
	::动态编译64位调试命令
	gcc -m64 -g -O0 -DDEBUG  %make_infile% -o %make_outfile%_MDd.exe

)
if "%make_type%"=="MT" (
    echo MT/Release 模式
	::静态编译64位编译命令
	gcc -m64 -static -s -O2 -DNDEBUG %make_infile% -o %make_outfile%_MT.exe

)
if "%make_type%"=="MTd" (
    echo MT/Debug 模式
	::静态编译64位调试命令
	gcc -m64 -static -g -O0 -DDEBUG %make_infile% -o %make_outfile%_MTd.exe
)

if "%make_type%"=="" (
    echo GCC普通构建调试模式
    echo gcc -m64 -g -O0 -DDEBUG  %make_infile% -o %make_outfile%.exe
	gcc -m64 -g -O0 -DDEBUG  %make_infile% -o %make_outfile%.exe
)


if "%make_type%"=="del" (
    echo 清理缓存 exe/a 模式
	del /q .\*.exe 2>nul
	del /q .\*.a 2>nul
	goto :eof
)

if %errorlevel% equ 0 (

		::编译成功
		echo ****开始运行****
		if "%make_type%"=="" (
			call %make_outfile%.exe %1 %2 %3 %4 %5 %6
		) else (
			call %make_outfile%_%make_type%.exe %2 %3 %4 %5 %6
		)
		echo ****运行结束****
)







