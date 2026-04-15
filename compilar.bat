@echo off
echo Compilando...

g++ leetcode5/Underground.cpp -o underground.exe
g++ leetcode5/Machine.cpp -o machine.exe
g++ leetcode5/Auction.cpp -o auction.exe
g++ Exercism5/Clock.cpp -o clock.exe
g++ Exercism5/Meetup.cpp -o meetup.exe

echo.
echo Ejecutando...

underground.exe
machine.exe
auction.exe
clock.exe
meetup.exe

pause
