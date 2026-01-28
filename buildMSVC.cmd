::本脚本用法 : build.cmd 参数
:: 参数可选 : MD MDd MT MTd del ；可空，默认为MDd
:: 当参数是del时 会删除编译产生的所有历史文件


::获取并且设置编译参数
set make_type=%1

::设置编译的源码文件
set make_infile=test.c

::设置输出的二进制文件名不带后缀
set make_outfile=test

cls
@echo off
chcp 65001 >nul

if "%make_type%"=="MD" (
    echo MD/Release 模式
	::动态编译64位编译命令
	cl /std:c11 /nologo /W3 /O2 /MD /Fo:%make_outfile%_MD.obj /Fe:%make_outfile%_MD.exe /utf-8 %make_infile%  /link 

)
if "%make_type%"=="MDd" (
	echo MD/Debug 模式
	::动态编译64位调试命令
	cl /std:c11 /nologo /W3 /Zi /MDd /Fo:%make_outfile%_MDd.obj /Fe:%make_outfile%_MDd.exe /utf-8 %make_infile%  /link 

)
if "%make_type%"=="MT" (
    echo MT/Release 模式
	::静态编译64位编译命令
	cl /std:c11 /nologo /W3 /O2 /MT /Fo:%make_outfile%_MT.obj /Fe:%make_outfile%_MT.exe /utf-8 %make_infile%  /link 

)
if "%make_type%"=="MTd" (
    echo MT/Debug 模式
	::静态编译64位调试命令
	cl /std:c11 /nologo /W3 /Zi /MTd /Fo:%make_outfile%_MTd.obj /Fe:%make_outfile%_MTd.exe /utf-8 %make_infile%  /link 
)

if "%make_type%"=="" (
    echo 普通构建调试模式
    echo cl /std:c11 /nologo /W3 /Zi /MDd /Fe:%make_outfile%.exe /utf-8 %make_infile%
	cl /std:c11 /nologo /W3 /Zi /MDd /Fe:%make_outfile%.exe /utf-8 %make_infile%
)


if "%make_type%"=="del" (
    echo 清理缓存 exe/obj/lib/exp/pdb/ilk 模式
	del /q .\*.exe 2>nul
	del /q .\*.obj 2>nul
	del /q .\*.lib 2>nul
	del /q .\*.exp 2>nul
	del /q .\*.pdb 2>nul
	del /q .\*.ilk 2>nul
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







