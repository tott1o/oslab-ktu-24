
┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/01.basic-commands/01.ps]
└─$ ps -A
    PID TTY          TIME CMD
      1 ?        00:00:01 systemd
      2 ?        00:00:00 init-systemd(ka
      6 ?        00:00:00 init
     43 ?        00:00:00 systemd-journal
     51 ?        00:00:00 systemd-udevd
    109 ?        00:00:00 cron
    110 ?        00:00:00 dbus-daemon
    117 ?        00:00:00 systemd-logind
    419 ?        00:00:00 SessionLeader
    420 ?        00:00:00 Relay(421)
    421 pts/0    00:00:00 bash
    422 ?        00:00:00 login
    435 pts/1    00:00:00 bash
    942 pts/0    00:00:00 ps

┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/01.basic-commands/01.ps]
└─$ ps -f
UID          PID    PPID  C STIME TTY          TIME CMD
akhil        421     420  0 23:07 pts/0    00:00:00 -bash
akhil        952     421  0 23:18 pts/0    00:00:00 ps -f

┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/01.basic-commands/01.ps]
└─$ ps -Af
UID          PID    PPID  C STIME TTY          TIME CMD
root           1       0  0 23:07 ?        00:00:01 /sbin/init
root           2       1  0 23:07 ?        00:00:00 /init
root           6       2  0 23:07 ?        00:00:00 plan9 --control-socket 7 --log-level 4 --server-fd
root          43       1  0 23:07 ?        00:00:00 /usr/lib/systemd/systemd-journald
root          51       1  0 23:07 ?        00:00:00 /usr/lib/systemd/systemd-udevd
root         109       1  0 23:07 ?        00:00:00 /usr/sbin/cron -f
message+     110       1  0 23:07 ?        00:00:00 /usr/bin/dbus-daemon --system --address=systemd: -
root         117       1  0 23:07 ?        00:00:00 /usr/lib/systemd/systemd-logind
root         419       2  0 23:07 ?        00:00:00 /init
root         420     419  0 23:07 ?        00:00:00 /init
akhil        421     420  0 23:07 pts/0    00:00:00 -bash
root         422       2  0 23:07 ?        00:00:00 login -- akhil
akhil        435     422  0 23:07 pts/1    00:00:00 -bash
akhil        962     421  0 23:18 pts/0    00:00:00 ps -Af

┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/01.basic-commands/01.ps]
└─$ ps aux
USER         PID %CPU %MEM    VSZ   RSS TTY      STAT START   TIME COMMAND
root           1  0.1  0.3  23884 13536 ?        Ss   23:07   0:01 /sbin/init
root           2  0.0  0.0   3072  1920 ?        Sl   23:07   0:00 /init
root           6  0.0  0.0   3072  1792 ?        Sl   23:07   0:00 plan9 --control-socket 7 --log-leve
root          43  0.0  0.3  50076 13440 ?        Ss   23:07   0:00 /usr/lib/systemd/systemd-journald
root          51  0.0  0.2  33748 10752 ?        Ss   23:07   0:00 /usr/lib/systemd/systemd-udevd
root         109  0.0  0.0   4280  2432 ?        Ss   23:07   0:00 /usr/sbin/cron -f
message+     110  0.0  0.0   7888  3456 ?        Ss   23:07   0:00 /usr/bin/dbus-daemon --system --add
root         117  0.0  0.2  17636  8576 ?        Ss   23:07   0:00 /usr/lib/systemd/systemd-logind
root         419  0.0  0.0   3076   896 ?        Ss   23:07   0:00 /init
root         420  0.0  0.0   3092  1024 ?        S    23:07   0:00 /init
akhil        421  0.0  0.1   8508  5120 pts/0    Ss   23:07   0:00 -bash
root         422  0.0  0.1   7468  4096 ?        Ss   23:07   0:00 login -- akhil
akhil        435  0.0  0.1   5308  4480 pts/1    Ss+  23:07   0:00 -bash
akhil        973  0.0  0.1   9336  3968 pts/0    R+   23:23   0:00 ps aux

┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/01.basic-commands/01.ps]
└─$ ps -Af --forest
UID          PID    PPID  C STIME TTY          TIME CMD
root           1       0  0 23:07 ?        00:00:01 /sbin/init
root           2       1  0 23:07 ?        00:00:00 /init
root           6       2  0 23:07 ?        00:00:00  \_ plan9 --control-socket 7 --log-level 4 --serve
root         419       2  0 23:07 ?        00:00:00  \_ /init
root         420     419  0 23:07 ?        00:00:00  |   \_ /init
akhil        421     420  0 23:07 pts/0    00:00:00  |       \_ -bash
akhil        983     421  0 23:24 pts/0    00:00:00  |           \_ ps -Af --forest
root         422       2  0 23:07 ?        00:00:00  \_ login -- akhil
akhil        435     422  0 23:07 pts/1    00:00:00      \_ -bash
root          43       1  0 23:07 ?        00:00:00 /usr/lib/systemd/systemd-journald
root          51       1  0 23:07 ?        00:00:00 /usr/lib/systemd/systemd-udevd
root         109       1  0 23:07 ?        00:00:00 /usr/sbin/cron -f
message+     110       1  0 23:07 ?        00:00:00 /usr/bin/dbus-daemon --system --address=systemd: -
root         117       1  0 23:07 ?        00:00:00 /usr/lib/systemd/systemd-logind

┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/01.basic-commands/01.ps]
└─$ ps -eo pid,ppid,user,cmd,%cpu --sort=-%cpu | head -n 6
    PID    PPID USER     CMD                         %CPU
      1       0 root     /sbin/init                   0.0
     43       1 root     /usr/lib/systemd/systemd-jo  0.0
     51       1 root     /usr/lib/systemd/systemd-ud  0.0
    421     420 akhil    -bash                        0.0
    110       1 message+ /usr/bin/dbus-daemon --syst  0.0

┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/01.basic-commands/01.ps]
└─$ ps -eo pid,ppid,user,cmd,%mem --sort=-%mem | head -n 6
    PID    PPID USER     CMD                         %MEM
      1       0 root     /sbin/init                   0.3
     43       1 root     /usr/lib/systemd/systemd-jo  0.3
     51       1 root     /usr/lib/systemd/systemd-ud  0.2
    117       1 root     /usr/lib/systemd/systemd-lo  0.2
    421     420 akhil    -bash                        0.1

┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/01.basic-commands/01.ps]
└─$ ps -eo pid,ppid,user,cmd,%mem --sort=-%mem
    PID    PPID USER     CMD                         %MEM
      1       0 root     /sbin/init                   0.3
     43       1 root     /usr/lib/systemd/systemd-jo  0.3
     51       1 root     /usr/lib/systemd/systemd-ud  0.2
    117       1 root     /usr/lib/systemd/systemd-lo  0.2
    421     420 akhil    -bash                        0.1
    435     422 akhil    -bash                        0.1
    422       2 root     login -- akhil               0.1
   1015     421 akhil    ps -eo pid,ppid,user,cmd,%m  0.1
    110       1 message+ /usr/bin/dbus-daemon --syst  0.0
    109       1 root     /usr/sbin/cron -f            0.0
      2       1 root     /init                        0.0
      6       2 root     plan9 --control-socket 7 --  0.0
    420     419 root     /init                        0.0
    419       2 root     /init                        0.0

┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/01.basic-commands/01.ps]
└─$ ps -eo pid,ppid,user,cmd,%cpu --sort=-%cpu
    PID    PPID USER     CMD                         %CPU
      1       0 root     /sbin/init                   0.0
     43       1 root     /usr/lib/systemd/systemd-jo  0.0
     51       1 root     /usr/lib/systemd/systemd-ud  0.0
    421     420 akhil    -bash                        0.0
    110       1 message+ /usr/bin/dbus-daemon --syst  0.0
    117       1 root     /usr/lib/systemd/systemd-lo  0.0
    420     419 root     /init                        0.0
    435     422 akhil    -bash                        0.0
    109       1 root     /usr/sbin/cron -f            0.0
      2       1 root     /init                        0.0
      6       2 root     plan9 --control-socket 7 --  0.0
    419       2 root     /init                        0.0
    422       2 root     login -- akhil               0.0
   1026     421 akhil    ps -eo pid,ppid,user,cmd,%c  0.0

┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/01.basic-commands/01.ps]
└─$
