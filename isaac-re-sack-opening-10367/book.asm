5b57b0 mov eax, dword ptr [ebp - 0x5d0]
5b57b6 cmp dword ptr [eax + 0x2c], 0
5b57ba jne 0x5b46d8
5b57c0 push ecx
5b57c1 mov ecx, dword ptr [0xc7169c]
5b57c7 movaps xmm2, xmm0
5b57ca mov dword ptr [esp], 0x3f800000
5b57d1 push 0
5b57d3 push 2
5b57d5 push 0x412
5b57da call 0x9568e0
5b57df mov edi, dword ptr [ebp - 0x5d0]
5b57e5 push 0x61
5b57e7 lea ecx, [edi + 0x1770]
5b57ed call 0x5cbd00
5b57f2 mov esi, eax
5b57f4 push 7
5b57f6 mov ecx, esi
5b57f8 mov dword ptr [ebp - 0x5dc], esi
5b57fe call 0x7e9020
5b5803 mov ecx, esi
5b5805 mov dword ptr [ebp - 0x5d4], eax
5b580b call 0x7e90f0
5b5810 mov ecx, dword ptr [0xc71678]
5b5816 mov dword ptr [ebp - 0x5e0], eax
5b581c call 0x407480
5b5821 push 0
5b5823 push 0
5b5825 push 0
5b5827 push ecx
5b5828 mov dword ptr [esp], 0x42200000
5b582f lea ecx, [edi + 0x33c]
5b5835 push ecx
5b5836 lea ecx, [ebp - 0x66c]
5b583c push ecx
5b583d mov ecx, eax
5b583f call 0x813520
5b5844 push 6
5b5846 mov ecx, esi
5b5848 call 0x7e9020
5b584d push 0
5b584f inc eax
5b5850 mov ecx, edi
5b5852 push 0x16
5b5854 mov dword ptr [ebp - 0x5e8], eax
5b585a call 0x771550
5b585f test al, al
5b5861 je 0x5b588a
5b5863 lea ecx, [edi + 0x177c]
5b5869 push 0x16
5b586b call 0x5cbd00
5b5870 push 5
5b5872 mov ecx, eax
5b5874 call 0x7e9020
5b5879 mov ecx, dword ptr [ebp - 0x5d4]
5b587f test eax, eax
5b5881 cmovne ecx, dword ptr [ebp - 0x5e8]
5b5888 jmp 0x5b5890
5b588a mov ecx, dword ptr [ebp - 0x5d4]
5b5890 cmp ecx, 6
5b5893 ja 0x5b5a09
5b5899 jmp dword ptr [ecx*4 + 0x5c7554]
5b58a0 lea ecx, [ebp - 0x698]
5b58a6 call 0x424510
5b58ab mov dword ptr [ebp - 4], 2
5b58b2 mov ecx, dword ptr [0xc7169c]
5b58b8 call 0x421800
5b58bd push 0
5b58bf push 0x1e
5b58c1 push 1
5b58c3 lea ecx, [ebp - 0x698]
5b58c9 mov esi, eax
5b58cb call 0x49cb60
5b58d0 push 0
5b58d2 push 0xa
5b58d4 push 3
5b58d6 lea ecx, [ebp - 0x698]
5b58dc call 0x49cb60
5b58e1 push 0
5b58e3 push 0xa
5b58e5 push 6
5b58e7 lea ecx, [ebp - 0x698]
5b58ed call 0x49cb60
5b58f2 push 0
5b58f4 push 2
5b58f6 push 4
5b58f8 lea ecx, [ebp - 0x698]
5b58fe call 0x49cb60
5b5903 push 1
5b5905 push 2
5b5907 push 0xe0
5b590c mov ecx, esi
5b590e call 0x929aa0
5b5913 test al, al
5b5915 mov edx, 7
5b591a mov ecx, 1
5b591f cmovne ecx, edx
5b5922 push ecx
5b5923 lea ecx, [ebp - 0x698]
5b5929 call 0x49cb60
5b592e push 1
5b5930 push 2
5b5932 push 0x187
5b5937 mov ecx, esi
5b5939 call 0x929aa0
5b593e test al, al
5b5940 mov edx, 0xb
5b5945 mov ecx, 1
5b594a cmovne ecx, edx
5b594d push ecx
5b594e lea ecx, [ebp - 0x698]
5b5954 call 0x49cb60
5b5959 push 1
5b595b push 4
5b595d push 0x19b
5b5962 mov ecx, esi
5b5964 call 0x929aa0
5b5969 test al, al
5b596b mov ecx, 0xc
5b5970 mov eax, 1
5b5975 cmovne eax, ecx
5b5978 lea ecx, [ebp - 0x698]
5b597e push eax
5b597f call 0x49cb60
5b5984 mov ecx, dword ptr [ebp - 0x5dc]
5b598a call 0x7e90f0
5b598f sub esp, 0x10
5b5992 mov esi, eax
5b5994 mov ecx, esp
5b5996 push 0x23
5b5998 push dword ptr [ebp - 0x5e0]
5b599e call 0x7e8f90
5b59a3 lea ecx, [ebp - 0x698]
5b59a9 call 0x49cbf0
5b59ae push esi
5b59af push eax
5b59b0 push edi
5b59b1 push 0xc7b640
5b59b6 lea eax, [ebp - 0x66c]
5b59bc push eax
5b59bd push 0xa
5b59bf push 5
5b59c1 mov ecx, dword ptr [0xc71678]
5b59c7 call 0x428b20
5b59cc lea ecx, [ebp - 0x698]
5b59d2 mov dword ptr [ebp - 4], 0xffffffff
5b59d9 call 0x4269e0
5b59de jmp 0x5b46cc
5b59e3 mov ecx, esi
5b59e5 call 0x7e90f0
5b59ea mov ecx, dword ptr [0xc71678]
5b59f0 push eax
5b59f1 push 1
5b59f3 push edi
5b59f4 push 0xc7b640
5b59f9 lea eax, [ebp - 0x66c]
5b59ff push eax
5b5a00 push 0x28
5b5a02 push 5
5b5a04 call 0x428b20
5b5a09 mov eax, edi
5b5a0b jmp 0x5b46d2
5b5a10 mov ecx, esi
5b5a12 call 0x7e90f0
5b5a17 mov ecx, dword ptr [0xc71678]
5b5a1d push eax
5b5a1e push 1
5b5a20 push edi
5b5a21 push 0xc7b640
5b5a26 lea eax, [ebp - 0x66c]
5b5a2c push eax
5b5a2d push 0x1e