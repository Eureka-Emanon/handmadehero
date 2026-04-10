@echo off
call "E:\VisualStudio\vs2022\VC\Auxiliary\Build\vcvars64.bat" 

mkdir ..\..\handmade_build
pushd ..\..\handmade_build
cl -Zi ..\handmade\code\win32_handmade.cpp user32.lib
popd
