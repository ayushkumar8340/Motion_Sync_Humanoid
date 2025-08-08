@echo off
:: Set serial port and baud rate
set COMPORT=COM3
set BAUD=9600

:: Configure the serial port
mode %COMPORT% BAUD=%BAUD% PARITY=N DATA=8 STOP=1

:: Send the data
echo Hello > \\.\%COMPORT%