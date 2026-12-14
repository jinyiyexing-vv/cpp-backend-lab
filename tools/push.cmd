@echo off
cd /d "%~dp0.."
echo.
echo   正在把代码同步到 GitHub...
echo.
git add -A
set /p msg=  这次改了什么（直接回车 = "更新代码"）: 
if "%msg%"=="" set msg=更新代码
git commit -m "%msg%"
git push
echo.
echo   完成。按任意键关闭。
pause >nul