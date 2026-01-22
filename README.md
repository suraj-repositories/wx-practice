
### compile command
```sh
g++ wx_01_hello_world.cpp -mwindows -IC:/libraries/wx-widget/include -IC:/libraries/wx-widget/lib/gcc_dll/mswu -LC:/libraries/wx-widget/lib/gcc_dll -lwxmsw33u_core -lwxbase33u -o wx_01_hello_world.exe
```

```sh
.\wx_01_hello_world.exe 
```

### Code Runner Setup
write this under `"code-runner.executorMap": {`
```sh
 "cpp": "cd $dir && g++ $fileName -mwindows -IC:/libraries/wx-widget/include -IC:/libraries/wx-widget/lib/gcc_dll/mswu -LC:/libraries/wx-widget/lib/gcc_dll -lwxmsw33u_core -lwxbase33u -o $fileNameWithoutExt.exe && ./$fileNameWithoutExt.exe",
      
```