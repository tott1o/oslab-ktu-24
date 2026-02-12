┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/01.basic-commands/08.od]
└─$ ls
hello.py  hello.sh  help-od.md  manual-od.md

┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/01.basic-commands/08.od]
└─$ cat hello.sh
#!/bin/bash

echo "Hello, tott!"

┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/01.basic-commands/08.od]
└─$ od hello.sh
0000000 020443 061057 067151 061057 071541 005150 062412 064143
0000020 020157 044042 066145 067554 020054 067564 072164 021041
0000040 000012
0000041

┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/01.basic-commands/08.od]
└─$ cat hello.py
print("hello tott");


┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/01.basic-commands/08.od]
└─$ od hello.py
0000000 071160 067151 024164 064042 066145 067554 072040 072157
0000020 021164 035451 005012
0000026
