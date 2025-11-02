```plantuml
start
:初始化变量 i, j, n=0;
repeat:i 从 1 到 4;
  repeat:j 从 1 到 5;
    if (n % 5 == 0?) then (是)
      :输出换行符;
    endif
    :输出 i*j 的值;
    :n++;
  repeat while (j <= 5?)
repeat while (i <= 4?)
:输出最后一个换行符;
stop
```