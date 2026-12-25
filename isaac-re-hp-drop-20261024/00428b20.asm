00428b20 push ebp
00428b21 mov ebp, esp
00428b23 and esp, 0xfffffff8
00428b26 push 0
00428b28 push dword ptr [ebp + 0x20]
00428b2b push dword ptr [ebp + 0x1c]
00428b2e push dword ptr [ebp + 0x18]
00428b31 push dword ptr [ebp + 0x14]
00428b34 push dword ptr [ebp + 0x10]
00428b37 push dword ptr [ebp + 0xc]
00428b3a push dword ptr [ebp + 8]
00428b3d call 0x6fe410
00428b42 mov esp, ebp
00428b44 pop ebp
00428b45 ret 0x1c
