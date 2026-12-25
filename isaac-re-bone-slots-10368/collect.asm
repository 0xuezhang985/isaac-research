6e9a80 mov dword ptr [ebp - 0xa0], 2
6e9a8a mov dword ptr [ebp - 0xc4], 3
6e9a94 jmp 0x6e9ac0
6e9a96 mov dword ptr [ebp - 0xa0], 1
6e9aa0 mov dword ptr [ebp - 0xc4], 1
6e9aaa jmp 0x6e9ac0
6e9aac mov dword ptr [ebp - 0xa0], 4
6e9ab6 mov dword ptr [ebp - 0xc4], 6
6e9ac0 push 0
6e9ac2 push 0x138
6e9ac7 mov ecx, edi
6e9ac9 call 0x7706e0
6e9ace mov byte ptr [ebp - 0x8d], al
6e9ad4 test al, al
6e9ad6 je 0x6e9af4
6e9ad8 mov eax, dword ptr [ebp - 0xa0]
6e9ade add eax, eax
6e9ae0 mov dword ptr [ebp - 0xa0], eax
6e9ae6 mov eax, dword ptr [ebp - 0xc4]
6e9aec add eax, eax
6e9aee mov dword ptr [ebp - 0xc4], eax
6e9af4 cmp byte ptr [ebp - 0xb9], 0
6e9afb je 0x6e9b2d
6e9afd mov eax, dword ptr [esi + 0x3dc]
6e9b03 lea ecx, [ebp - 0x20]
6e9b06 movq xmm0, qword ptr [0xb1f684]
6e9b0e mov dword ptr [ebp - 0x20], eax
6e9b11 mov eax, dword ptr [0xb1f68c]
6e9b16 push 2
6e9b18 movq qword ptr [ebp - 0x1c], xmm0
6e9b1d mov dword ptr [ebp - 0x14], eax
6e9b20 call 0x7e9020
6e9b25 test eax, eax
6e9b27 je 0x6e9f41
6e9b2d cmp dword ptr [edi + 0x13c0], 0x24
6e9b34 jne 0x6e9b80
6e9b36 mov ecx, edi
6e9b38 call 0x7c3410
6e9b3d test al, al
6e9b3f je 0x6e9b80
6e9b41 mov esi, dword ptr [ebp - 0xa0]
6e9b47 mov eax, 0x63
6e9b4c sub eax, dword ptr [edi + 0x1dac]
6e9b52 mov ecx, edi
6e9b54 cmp eax, esi
6e9b56 push 0
6e9b58 cmovl esi, eax
6e9b5b push 0
6e9b5d push esi
6e9b5e call 0x758a70
6e9b63 mov ecx, dword ptr [ebp - 0xa0]
6e9b69 sub ecx, esi
6e9b6b mov byte ptr [ebp - 0x85], 1
6e9b72 mov esi, dword ptr [ebp - 0x8c]
6e9b78 mov dword ptr [ebp - 0xa0], ecx
6e9b7e jmp 0x6e9b86
6e9b80 mov ecx, dword ptr [ebp - 0xa0]
6e9b86 mov edx, dword ptr [0xc71678]
6e9b8c mov dword ptr [ebp - 0xc8], 0
6e9b96 mov eax, dword ptr [edx + 0x1baac]
6e9b9c sub eax, dword ptr [edx + 0x1baa8]
6e9ba2 sar eax, 2
6e9ba5 test eax, eax
6e9ba7 je 0x6e9dd0
6e9bad nop dword ptr [eax]
6e9bb0 test ecx, ecx
6e9bb2 jle 0x6e9dd0
6e9bb8 push dword ptr [ebp - 0xc8]
6e9bbe mov ecx, edx
6e9bc0 call 0x417870
6e9bc5 mov dword ptr [ebp - 0xd8], eax
6e9bcb cmp byte ptr [eax + 0x173], 0
6e9bd2 jne 0x6e9da3
6e9bd8 mov ecx, eax
6e9bda call 0x7c3410
6e9bdf test al, al
6e9be1 je 0x6e9da3
6e9be7 mov edx, dword ptr [ebp - 0xd8]
6e9bed cmp edx, edi
6e9bef je 0x6e9c31
6e9bf1 cmp dword ptr [edx + 0x2c], 1
6e9bf5 jne 0x6e9da3
6e9bfb mov eax, dword ptr [ebp - 0xa0]
6e9c01 mov dword ptr [ebp - 0xec], eax
6e9c07 mov ecx, edx
6e9c09 call 0x7cafe0
6e9c0e cmp eax, 1
6e9c11 je 0x6e9ca0
6e9c17 cmp eax, 2
6e9c1a je 0x6e9ca0
6e9c20 mov ecx, dword ptr [edx + 0x1d88]
6e9c26 mov eax, dword ptr [edx + 0x1340]
6e9c2c lea eax, [eax + ecx*2]
6e9c2f jmp 0x6e9ca6
6e9c31 cmp dword ptr [edx + 0x2c], 0
6e9c35 mov eax, dword ptr [ebp - 0xa0]
6e9c3b mov dword ptr [ebp - 0xec], eax
6e9c41 jne 0x6e9c07
6e9c43 cmp dword ptr [edx + 0x13c0], 0x11
6e9c4a jne 0x6e9c07
6e9c4c mov ecx, dword ptr [edx + 0x1d98]
6e9c52 test ecx, ecx
6e9c54 je 0x6e9c07
6e9c56 call 0x7cafe0
6e9c5b cmp eax, 1
6e9c5e je 0x6e9c82
6e9c60 cmp eax, 2
6e9c63 je 0x6e9c82
6e9c65 mov eax, dword ptr [edx + 0x1d98]
6e9c6b mov ecx, dword ptr [ecx + 0x1d88]
6e9c71 mov eax, dword ptr [eax + 0x1340]
6e9c77 lea eax, [eax + ecx*2]
6e9c7a mov ecx, dword ptr [edx + 0x1d98]
6e9c80 jmp 0x6e9c88
6e9c82 mov eax, dword ptr [ecx + 0x1340]
6e9c88 sub eax, dword ptr [ecx + 0x1344]
6e9c8e cmp eax, dword ptr [ebp - 0xa0]
6e9c94 jge 0x6e9cc3
6e9c96 mov ecx, eax
6e9c98 mov dword ptr [ebp - 0xec], ecx
6e9c9e jmp 0x6e9cc9
6e9ca0 mov eax, dword ptr [edx + 0x1340]
6e9ca6 sub eax, dword ptr [edx + 0x1344]
6e9cac mov ecx, dword ptr [ebp - 0xec]
6e9cb2 cmp eax, dword ptr [ebp - 0xa0]
6e9cb8 cmovl ecx, eax
6e9cbb mov dword ptr [ebp - 0xec], ecx
6e9cc1 jmp 0x6e9cc9
6e9cc3 mov ecx, dword ptr [ebp - 0xec]
6e9cc9 mov eax, dword ptr [0xc71678]
6e9cce cmp dword ptr [eax + 0x26584], 0x20
6e9cd5 jne 0x6e9d6b
6e9cdb mov edx, dword ptr [esi + 0x3dc]
6e9ce1 test edx, edx
6e9ce3 jne 0x6e9cff
6e9ce5 push 0xb6bf54
6e9cea push 0x10
6e9cec call 0xa112c0
6e9cf1 mov edx, dword ptr [esi + 0x3dc]
6e9cf7 add esp, 8
6e9cfa test edx, edx
6e9cfc jne 0x6e9cff
6e9cfe int3 
6e9cff mov ecx, dword ptr [esi + 0x3e0]
6e9d05 mov eax, edx
6e9d07 shr eax, cl
6e9d09 mov ecx, dword ptr [esi + 0x3e4]
6e9d0f xor eax, edx
6e9d11 mov edx, eax
6e9d13 shl edx, cl
6e9d15 mov ecx, dword ptr [esi + 0x3e8]
6e9d1b xor edx, eax
6e9d1d mov eax, edx
6e9d1f shr eax, cl
6e9d21 mov ecx, eax
6e9d23 mov dword ptr [ebp - 0xb4], eax
6e9d29 mov eax, dword ptr [ebp - 0xec]
6e9d2f xor ecx, edx
6e9d31 cdq 
6e9d32 mov dword ptr [esi + 0x3dc], ecx
6e9d38 sub eax, edx
6e9d3a sar eax, 1
6e9d3c and ecx, 3
6e9d3f push eax
6e9d40 sub ecx, 0
6e9d43 je 0x6e9d5e
6e9d45 sub ecx, 1
6e9d48 mov ecx, dword ptr [ebp - 0xd8]
6e9d4e je 0x6e9d57
6e9d50 call 0x759400
6e9d55 jmp 0x6e9d77
6e9d57 call 0x759500
6e9d5c jmp 0x6e9d77
6e9d5e mov ecx, dword ptr [ebp - 0xd8]
6e9d64 call 0x7595b0
6e9d69 jmp 0x6e9d77
6e9d6b push 0
6e9d6d push 1
6e9d6f push ecx
6e9d70 mov ecx, edx
6e9d72 call 0x758a70
6e9d77 push dword ptr [ebp - 0xec]
6e9d7d mov ecx, dword ptr [ebp - 0xd8]
6e9d83 call 0x7c8050
6e9d88 mov ecx, dword ptr [ebp - 0xa0]
6e9d8e sub ecx, dword ptr [ebp - 0xec]
6e9d94 mov dword ptr [ebp - 0xa0], ecx
6e9d9a mov byte ptr [ebp - 0x85], 1
6e9da1 jmp 0x6e9da9
6e9da3 mov ecx, dword ptr [ebp - 0xa0]
6e9da9 mov edx, dword ptr [0xc71678]
6e9daf inc dword ptr [ebp - 0xc8]
6e9db5 mov eax, dword ptr [edx + 0x1baac]
6e9dbb sub eax, dword ptr [edx + 0x1baa8]
6e9dc1 sar eax, 2
6e9dc4 cmp dword ptr [ebp - 0xc8], eax
6e9dca jb 0x6e9bb0
6e9dd0 mov ecx, dword ptr [edx + 0x18300]
6e9dd6 lea eax, [ebp - 0x20]
6e9dd9 push 0
6e9ddb push 0
6e9ddd push 0x128
6e9de2 push 0xce
6e9de7 push 3
6e9de9 add ecx, 0x1218
6e9def push eax
6e9df0 call 0x41af60
6e9df5 mov dword ptr [ebp - 4], 0
6e9dfc xor esi, esi
6e9dfe mov eax, dword ptr [ebp - 0x14]
6e9e01 test eax, eax
6e9e03 je 0x6e9e85
6e9e09 movss xmm2, dword ptr [0xbaa2d0]
6e9e11 mov ecx, dword ptr [ebp - 0x1c]
6e9e14 mov edx, dword ptr [ecx + esi*4]
6e9e17 cmp byte ptr [edx + 0x172], 0
6e9e1e je 0x6e9e80
6e9e20 cmp dword ptr [edx + 0x410], edi
6e9e26 jne 0x6e9e80
6e9e28 movss xmm1, dword ptr [edx + 0x380]
6e9e30 movss xmm0, dword ptr [edx + 0x384]
6e9e38 comiss xmm0, xmm1
6e9e3b jbe 0x6e9e80
6e9e3d mov ecx, dword ptr [ebp - 0xa0]
6e9e43 subss xmm0, xmm1
6e9e47 mov byte ptr [ebp - 0x85], 1
6e9e4e addss xmm0, xmm0
6e9e52 cvttss2si eax, xmm0
6e9e56 cmp ecx, eax
6e9e58 cmovl eax, ecx
6e9e5b sub ecx, eax
6e9e5d mov dword ptr [ebp - 0xa0], ecx
6e9e63 mov ecx, dword ptr [ebp - 0x1c]
6e9e66 movd xmm0, eax
6e9e6a mov eax, dword ptr [ebp - 0x14]
6e9e6d cvtdq2ps xmm0, xmm0
6e9e70 mulss xmm0, xmm2
6e9e74 addss xmm0, xmm1
6e9e78 movss dword ptr [edx + 0x380], xmm0
6e9e80 inc esi
6e9e81 cmp esi, eax
6e9e83 jb 0x6e9e14
6e9e85 cmp byte ptr [ebp - 0x8d], 0
6e9e8c mov eax, dword ptr [ebp - 0xa0]
6e9e92 je 0x6e9e99
6e9e94 cdq 
6e9e95 sub eax, edx
6e9e97 sar eax, 1
6e9e99 test eax, eax
6e9e9b jle 0x6e9ec1
6e9e9d cmp dword ptr [edi + 0x1580], 0x122
6e9ea7 jne 0x6e9ec1
6e9ea9 cmp dword ptr [edi + 0x1354], 8
6e9eb0 jge 0x6e9ec1
6e9eb2 push eax
6e9eb3 mov ecx, edi
6e9eb5 call 0x759390
6e9eba mov byte ptr [ebp - 0x85], 1
6e9ec1 lea ecx, [ebp - 0x20]
6e9ec4 mov dword ptr [ebp - 4], 0xffffffff
6e9ecb call 0x4175b0
6e9ed0 mov al, byte ptr [ebp - 0x85]
6e9ed6 cmp byte ptr [ebp - 0xb9], 0
6e9edd mov ecx, dword ptr [ebp - 0xc4]
6e9ee3 mov dword ptr [ebp - 0xc4], ecx
6e9ee9 mov cl, al
6e9eeb je 0x6ea231
6e9ef1 mov eax, dword ptr [ebp - 0xd4]
6e9ef7 mov edx, dword ptr [ebp - 0x108]
6e9efd mov esi, dword ptr [ebp - 0xe4]
6e9f03 mov dword ptr [ebp - 0xd4], eax
6e9f09 mov eax, dword ptr [ebp - 0xb0]
6e9f0f mov dword ptr [ebp - 0xb0], eax
6e9f15 mov eax, dword ptr [ebp - 0xf8]
6e9f1b mov dword ptr [ebp - 0xf8], eax
6e9f21 mov eax, dword ptr [ebp - 0xfc]
6e9f27 mov byte ptr [ebp - 0x85], cl
6e9f2d mov dword ptr [ebp - 0xfc], eax
6e9f33 test cl, cl
6e9f35 jne 0x6ea245
6e9f3b mov esi, dword ptr [ebp - 0x8c]
6e9f41 cmp dword ptr [esi + 0x2c], 0xa
6e9f45 je 0x6e9f54
6e9f47 cmp dword ptr [ebp - 0x94], 1
6e9f4e jle 0x6ec9a8
6e9f54 mov esi, dword ptr [0xc7169c]
6e9f5a lea ecx, [ebp - 0x94]
6e9f60 mov dword ptr [ebp - 0x94], 0x1e
6e9f6a call 0x956780
6e9f6f sub esp, 8
6e9f72 mov dword ptr [esp + 4], 0
6e9f7a mov dword ptr [esp], 0x3f800000
6e9f81 push 0
6e9f83 push 2
6e9f85 push ecx
6e9f86 mov dword ptr [esp], 0x3f800000
6e9f8d lea ecx, [esi + 0x2a324]
6e9f93 push dword ptr [ebp - 0x94]
6e9f99 call 0x92dc30
6e9f9e call 0x6eef60
6e9fa3 mov esi, dword ptr [ebp - 0x8c]
6e9fa9 push eax
6e9faa push 3
6e9fac push 0
6e9fae push 0xc7b640
6e9fb3 lea ecx, [esi + 0x33c]
6e9fb9 push ecx
6e9fba push 2
6e9fbc mov dword ptr [ebp - 0xc8], ecx
6e9fc2 mov ecx, dword ptr [0xc71678]
6e9fc8 push 0x3e8
6e9fcd call 0x428b20
6e9fd2 mov ecx, eax
6e9fd4 mov edx, dword ptr [eax]
6e9fd6 call dword ptr [edx + 0xc]
6e9fd9 call 0x6eef60
6e9fde mov ecx, dword ptr [0xc71678]
6e9fe4 push eax
6e9fe5 push 0
6e9fe7 push 0
6e9fe9 push 0xc7b640
6e9fee lea eax, [esi + 0x33c]
6e9ff4 push eax
6e9ff5 push 7
6e9ff7 push 0x3e8
6e9ffc call 0x428b20
6ea001 mov ecx, eax
6ea003 mov edx, dword ptr [eax]
6ea005 call dword ptr [edx + 0xc]
6ea008 call 0x6eef60
6ea00d xor edx, edx
6ea00f mov ecx, 3
6ea014 div ecx
6ea016 add edx, dword ptr [ebp - 0xc4]
6ea01c mov dword ptr [ebp - 0xa4], edx
6ea022 test edx, edx
6ea024 jle 0x6ea1b2
6ea02a nop word ptr [eax + eax]
6ea030 call 0x6eef60
6ea035 movd xmm0, eax
6ea039 cvtdq2pd xmm0, xmm0
6ea03d shr eax, 0x1f
6ea040 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
6ea049 cvtpd2ps xmm1, xmm0
6ea04d mulss xmm1, dword ptr [0xba9ff4]
6ea055 mulss xmm1, dword ptr [0xbaa704]
6ea05d addss xmm1, xmm1
6ea061 movaps xmm0, xmm1
6ea064 movss dword ptr [ebp - 0x94], xmm1
6ea06c call 0x41d540
6ea071 mulss xmm0, dword ptr [0xbaa2d0]
6ea079 mulss xmm0, dword ptr [esi + 0x370]
6ea081 addss xmm0, dword ptr [esi + 0x33c]
6ea089 movss dword ptr [ebp - 0xe8], xmm0
6ea091 movss xmm0, dword ptr [ebp - 0x94]
6ea099 call 0x41d520
6ea09e mulss xmm0, dword ptr [0xbaa2d0]
6ea0a6 mulss xmm0, dword ptr [esi + 0x370]
6ea0ae addss xmm0, dword ptr [esi + 0x340]
6ea0b6 movss dword ptr [ebp - 0xe4], xmm0
6ea0be call 0x6eef60
6ea0c3 movd xmm0, eax
6ea0c7 cvtdq2pd xmm0, xmm0
6ea0cb shr eax, 0x1f
6ea0ce addsd xmm0, qword ptr [eax*8 + 0xbacb00]
6ea0d7 cvtpd2ps xmm0, xmm0
6ea0db mulss xmm0, dword ptr [0xba9ff4]
6ea0e3 mulss xmm0, dword ptr [0xbaa704]
6ea0eb addss xmm0, xmm0
6ea0ef movss dword ptr [ebp - 0x94], xmm0
6ea0f7 call 0x6eef60
6ea0fc movd xmm0, eax
6ea100 cvtdq2pd xmm0, xmm0
6ea104 shr eax, 0x1f
6ea107 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
6ea110 cvtpd2ps xmm0, xmm0
6ea114 mulss xmm0, dword ptr [0xba9ff4]
6ea11c mulss xmm0, dword ptr [0xbaa75c]
6ea124 addss xmm0, dword ptr [0xbaa630]
6ea12c movss dword ptr [ebp - 0xb4], xmm0
6ea134 movss xmm0, dword ptr [ebp - 0x94]
6ea13c call 0x41d540
6ea141 mulss xmm0, dword ptr [ebp - 0xb4]
6ea149 movss dword ptr [ebp - 0xdc], xmm0
6ea151 movss xmm0, dword ptr [ebp - 0x94]
6ea159 call 0x41d520
6ea15e mulss xmm0, dword ptr [ebp - 0xb4]
6ea166 movss dword ptr [ebp - 0xd8], xmm0
6ea16e call 0x6eef60
6ea173 mov ecx, dword ptr [0xc71678]
6ea179 push eax
6ea17a push 0
6ea17c push 0
6ea17e lea eax, [ebp - 0xdc]
6ea184 push eax
6ea185 lea eax, [ebp - 0xe8]
6ea18b push eax
6ea18c push 5
6ea18e push 0x3e8
6ea193 call 0x428b20
6ea198 mov ecx, eax
6ea19a mov edx, dword ptr [eax]
6ea19c call dword ptr [edx + 0xc]
6ea19f sub dword ptr [ebp - 0xa4], 1
6ea1a6 jne 0x6ea030
6ea1ac mov edi, dword ptr [ebp - 0xc0]
6ea1b2 call 0x6eef60
6ea1b7 xor edx, edx
6ea1b9 mov ecx, 3
6ea1be div ecx
6ea1c0 mov eax, dword ptr [ebp - 0xc4]
6ea1c6 add eax, edx
6ea1c8 mov dword ptr [ebp - 0xc4], eax
6ea1ce test eax, eax
6ea1d0 jle 0x6ea206
6ea1d2 mov esi, dword ptr [ebp - 0xc8]
6ea1d8 nop dword ptr [eax + eax]