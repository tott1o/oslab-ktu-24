
┌──(akhil㉿akhil)-[/]
└─$ ls
bin   dev  home  lib    lost+found  mnt  proc  run   srv  tmp  var
boot  etc  init  lib64  media       opt  root  sbin  sys  usr

┌──(akhil㉿akhil)-[/]
└─$ ls -la proc/ | less

┌──(akhil㉿akhil)-[/]
└─$ cd proc/

┌──(akhil㉿akhil)-[/proc]
└─$ cat cpuinfo | less


┌──(akhil㉿akhil)-[/proc]
└─$ cat cpuinfo | grep processor
processor       : 0
processor       : 1
processor       : 2
processor       : 3
processor       : 4
processor       : 5
processor       : 6
processor       : 7
processor       : 8
processor       : 9
processor       : 10
processor       : 11

┌──(akhil㉿akhil)-[/proc]
└─$ cat cpuinfo | grep processor -c
12

┌──(akhil㉿akhil)-[/proc]
└─$ cat meminfo | less

┌──(akhil㉿akhil)-[/proc]
└─$ cat meminfo |grep "MemTotal|MemFree"

┌──(akhil㉿akhil)-[/proc]
└─$ cat meminfo |grep "MemTotal|MemFree" -E
MemTotal:        3667152 kB
MemFree:         3172348 kB

┌──(akhil㉿akhil)-[/proc]
└─$ ps -e
    PID TTY          TIME CMD
      1 ?        00:00:00 systemd
      2 ?        00:00:00 init-systemd(ka
      6 ?        00:00:00 init
     43 ?        00:00:00 systemd-journal
     51 ?        00:00:00 systemd-udevd
     98 ?        00:00:00 cron
    103 ?        00:00:00 dbus-daemon
    113 ?        00:00:00 systemd-logind
    259 hvc0     00:00:00 agetty
    272 tty1     00:00:00 agetty
    504 ?        00:00:00 login
    516 ?        00:00:00 systemd
    518 ?        00:00:00 (sd-pam)
    534 pts/1    00:00:00 bash
    571 ?        00:00:00 SessionLeader
    572 ?        00:00:00 Relay(574)
    574 pts/2    00:00:00 bash
   1443 pts/2    00:00:00 ps

┌──(akhil㉿akhil)-[/proc]
└─$ ps -e --no-headers | wc -l
19

┌──(akhil㉿akhil)-[/proc]
└─$ ls -d /[0-9]* | wc -l
ls: cannot access '/[0-9]*': No such file or directory
0

┌──(akhil㉿akhil)-[/proc]
└─$ ls -d proc/[0-9]* | wc -l
ls: cannot access 'proc/[0-9]*': No such file or directory
0

┌──(akhil㉿akhil)-[/proc]
└─$ cd ..

┌──(akhil㉿akhil)-[/]
└─$ ls -d proc/[0-9]* | wc -l\
> ^C

┌──(akhil㉿akhil)-[/]
└─$ ls -d proc/[0-9]* | wc -l
19

┌──(akhil㉿akhil)-[/]
└─$ cat /proc/stat |less

┌──(akhil㉿akhil)-[/]
└─$ cat /proc/stat | grep "running"
procs_running 2

┌──(akhil㉿akhil)-[/]
└─$ cat /proc/stat | grep "blocked"
procs_blocked 0

┌──(akhil㉿akhil)-[/]
└─$ cat /proc/stat | grep "processes"
processes 1906

┌──(akhil㉿akhil)-[/]
└─$ ps --help all | less

┌──(akhil㉿akhil)-[/]
└─$ ps -c bash
error: unsupported option (BSD syntax)

Usage:
 ps [options]

 Try 'ps --help <simple|list|output|threads|misc|all>'
  or 'ps --help <s|l|o|t|m|a>'
 for additional help text.

For more details see ps(1).

┌──(akhil㉿akhil)-[/]
└─$ ps -C bash
    PID TTY          TIME CMD
    534 pts/1    00:00:00 bash
    574 pts/2    00:00:00 bash

┌──(akhil㉿akhil)-[/]
└─$ ls proc/571
ls: cannot read symbolic link 'proc/571/cwd': Permission denied
ls: cannot read symbolic link 'proc/571/root': Permission denied
ls: cannot read symbolic link 'proc/571/exe': Permission denied
arch_status      environ            loginuid    oom_adj        sessionid     timens_offsets
attr             exe                map_files   oom_score      setgroups     timers
auxv             fd                 maps        oom_score_adj  smaps         timerslack_ns
cgroup           fdinfo             mem         pagemap        smaps_rollup  uid_map
clear_refs       gid_map            mountinfo   patch_state    stack         wchan
cmdline          io                 mounts      personality    stat
comm             ksm_merging_pages  mountstats  projid_map     statm
coredump_filter  ksm_stat           net         root           status
cpuset           latency            ns          sched          syscall
cwd              limits             numa_maps   schedstat      task

┌──(akhil㉿akhil)-[/]
└─$ cat proc/571/status | less

┌──(akhil㉿akhil)-[/]
└─$ cat proc/571/status | grep "ctxt"
voluntary_ctxt_switches:        2
nonvoluntary_ctxt_switches:     0

┌──(akhil㉿akhil)-[/]
└─$

