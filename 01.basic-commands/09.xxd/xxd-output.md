┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/01.basic-commands/09.xxd]
└─$ ls
hello.py  hello.sh  help-xxd.md  manual-xxd.md

┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/01.basic-commands/09.xxd]
└─$ cat hello.sh
#!/bin/bash

echo "Hello, tott!"

┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/01.basic-commands/09.xxd]
└─$ xxd hello.sh
00000000: 2321 2f62 696e 2f62 6173 680a 0a65 6368  #!/bin/bash..ech
00000010: 6f20 2248 656c 6c6f 2c20 746f 7474 2122  o "Hello, tott!"
00000020: 0a                                       .

┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/01.basic-commands/09.xxd]
└─$ cat hello.py
print("hello tott");


┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/01.basic-commands/09.xxd]
└─$ xxd hello.py
00000000: 7072 696e 7428 2268 656c 6c6f 2074 6f74  print("hello tot
00000010: 7422 293b 0a0a                           t");..

┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/01.basic-commands/09.xxd]
└─$
