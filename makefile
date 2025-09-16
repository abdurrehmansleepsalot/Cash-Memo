main.exe:main.obj cashmemo.obj name.obj myexception.obj item.obj date.obj address.obj
	link main.obj cashmemo.obj name.obj myexception.obj item.obj date.obj address.obj
main.obj:main.cpp
	cl /c main.cpp
cashmemo.obj: cashmemo.cpp
	cl /c cashmemo.cpp
name.obj: name.cpp
	cl /c name.cpp
myexception.obj: myexception.cpp
	cl /c myexception.cpp
item.obj: item.cpp
	cl /c item.cpp
date.obj: date.cpp
	cl /c date.cpp
address.obj: address.cpp
	cl /c address.cpp