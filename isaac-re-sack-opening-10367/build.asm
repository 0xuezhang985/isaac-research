006dae40 push ebx
006dae41 mov ebx, esp
006dae43 sub esp, 8
006dae46 and esp, 0xfffffff8
006dae49 add esp, 4
006dae4c push ebp
006dae4d mov ebp, dword ptr [ebx + 4]
006dae50 mov dword ptr [esp + 4], ebp
006dae54 mov ebp, esp
006dae56 push -1
006dae58 push 0xafada9
006dae5d mov eax, dword ptr fs:[0]
006dae63 push eax
006dae64 push ebx
006dae65 sub esp, 0x158
006dae6b mov eax, dword ptr [0xbf93b4]
006dae70 xor eax, ebp
006dae72 mov dword ptr [ebp - 0x14], eax
006dae75 push esi
006dae76 push edi
006dae77 push eax
006dae78 lea eax, [ebp - 0xc]
006dae7b mov dword ptr fs:[0], eax
006dae81 mov dword ptr [ebp - 0x100], ecx
006dae87 mov eax, dword ptr [ebx + 8]
006dae8a lea esi, [ecx + 0x3dc]
006dae90 mov dword ptr [ebp - 0xac], eax
006dae96 xor edi, edi
006dae98 mov ecx, dword ptr [0xc71678]
006dae9e movq xmm0, qword ptr [0xb1f4d4]
006daea6 mov dword ptr [ebp - 0x108], eax
006daeac mov eax, dword ptr [ebx + 0x10]
006daeaf mov dword ptr [ebp - 0xc0], eax
006daeb5 lea ecx, [ecx + 0x1baa8]
006daebb mov eax, dword ptr [esi]
006daebd mov dword ptr [ebp - 0x38], eax
006daec0 mov eax, dword ptr [0xb1f4dc]
006daec5 push 0x16
006daec7 movq qword ptr [ebp - 0x34], xmm0
006daecc mov dword ptr [ebp - 0x2c], eax
006daecf call 0x44bfb0
006daed4 movq xmm0, qword ptr [0xb1f4e0]
006daedc lea ecx, [ebp - 0x38]
006daedf test al, al
006daee1 movq qword ptr [ebp - 0x84], xmm0
006daee9 mov eax, dword ptr [esi]
006daeeb cmove ecx, edi
006daeee mov dword ptr [ebp - 0x88], eax
006daef4 mov eax, dword ptr [0xb1f4e8]
006daef9 mov dword ptr [ebp - 0x104], ecx
006daeff mov ecx, dword ptr [0xc71678]
006daf05 push 0x2d
006daf07 mov dword ptr [ebp - 0x7c], eax
006daf0a lea ecx, [ecx + 0x1baa8]
006daf10 call 0x44bfb0
006daf15 movq xmm0, qword ptr [0xb1f4ec]
006daf1d lea ecx, [ebp - 0x88]
006daf23 test al, al
006daf25 movq qword ptr [ebp - 0x74], xmm0
006daf2a mov eax, dword ptr [esi]
006daf2c cmove ecx, edi
006daf2f mov dword ptr [ebp - 0x78], eax
006daf32 mov eax, dword ptr [0xb1f4f4]
006daf37 mov dword ptr [ebp - 0xf4], ecx
006daf3d mov ecx, dword ptr [0xc71678]
006daf43 push 0x2c
006daf45 mov dword ptr [ebp - 0x6c], eax
006daf48 lea ecx, [ecx + 0x1baa8]
006daf4e call 0x44bfb0
006daf53 movq xmm0, qword ptr [0xb1f4f8]
006daf5b lea ecx, [ebp - 0x78]
006daf5e test al, al
006daf60 movq qword ptr [ebp - 0x44], xmm0
006daf65 mov eax, dword ptr [esi]
006daf67 cmove ecx, edi
006daf6a mov dword ptr [ebp - 0x48], eax
006daf6d mov eax, dword ptr [0xb1f500]
006daf72 mov dword ptr [ebp - 0xf0], ecx
006daf78 mov ecx, dword ptr [0xc71678]
006daf7e push 0x29
006daf80 mov dword ptr [ebp - 0x3c], eax
006daf83 lea ecx, [ecx + 0x1baa8]
006daf89 call 0x44bfb0
006daf8e movq xmm0, qword ptr [0xb1f504]
006daf96 lea ecx, [ebp - 0x48]
006daf99 test al, al
006daf9b movq qword ptr [ebp - 0x64], xmm0
006dafa0 mov eax, dword ptr [esi]
006dafa2 cmove ecx, edi
006dafa5 mov dword ptr [ebp - 0x68], eax
006dafa8 mov eax, dword ptr [0xb1f50c]
006dafad mov dword ptr [ebp - 0x10c], ecx
006dafb3 mov ecx, dword ptr [0xc71678]
006dafb9 push 0x22
006dafbb mov dword ptr [ebp - 0x5c], eax
006dafbe lea ecx, [ecx + 0x1baa8]
006dafc4 call 0x44bfb0
006dafc9 movq xmm0, qword ptr [0xb1f510]
006dafd1 lea ecx, [ebp - 0x68]
006dafd4 test al, al
006dafd6 movq qword ptr [ebp - 0x54], xmm0
006dafdb mov eax, dword ptr [esi]
006dafdd cmove ecx, edi
006dafe0 mov dword ptr [ebp - 0x58], eax
006dafe3 mov dword ptr [ebp - 0x110], ecx
006dafe9 mov ecx, dword ptr [0xc71678]
006dafef mov eax, dword ptr [0xb1f518]
006daff4 push 0x24
006daff6 mov dword ptr [ebp - 0x4c], eax
006daff9 lea ecx, [ecx + 0x1baa8]
006dafff call 0x44bfb0
006db004 test al, al
006db006 mov dword ptr [ebp - 0xd8], edi
006db00c lea ecx, [ebp - 0x58]
006db00f mov dword ptr [ebp - 0xd4], edi
006db015 cmove ecx, edi
006db018 mov dword ptr [ebp - 0xd0], edi
006db01e push 8
006db020 mov dword ptr [ebp - 0xac], ecx
006db026 mov dword ptr [ebp - 0xcc], edi
006db02c mov dword ptr [ebp - 0xc8], edi
006db032 call 0xa0f4c0
006db037 lea ecx, [ebp - 0xd8]
006db03d add esp, 4
006db040 mov dword ptr [eax + 4], edi
006db043 mov dword ptr [ebp - 0xd8], eax
006db049 mov dword ptr [eax], ecx
006db04b mov al, byte ptr [ebx + 0xc]
006db04e mov ecx, dword ptr [ebp - 0x100]
006db054 test al, al
006db056 mov dword ptr [ebp - 4], edi
006db059 lea edi, [ebp - 0x98]
006db05f movups xmm0, xmmword ptr [esi]
006db062 cmovne edi, esi
006db065 movzx eax, al
006db068 xor eax, 1
006db06b cmp dword ptr [ecx + 0x2c], 0x35
006db06f movups xmmword ptr [ebp - 0x98], xmm0
006db076 mov dword ptr [ebp - 0xe0], eax
006db07c jne 0x6db1b6
006db082 mov eax, dword ptr [0xc71678]
006db087 cmp dword ptr [eax], 0xb
006db08a je 0x6db1b6
006db090 cmp dword ptr [ecx + 0x30], 1
006db094 ja 0x6db1b6
006db09a mov eax, dword ptr [edi]
006db09c test eax, eax
006db09e jne 0x6db0b6
006db0a0 push 0xb6bf54
006db0a5 push 0x10
006db0a7 call 0xa112c0
006db0ac mov eax, dword ptr [edi]
006db0ae add esp, 8
006db0b1 test eax, eax
006db0b3 jne 0x6db0b6
006db0b5 int3 
006db0b6 mov ecx, dword ptr [edi + 4]
006db0b9 mov edx, eax
006db0bb shr edx, cl
006db0bd mov ecx, dword ptr [edi + 8]
006db0c0 xor edx, eax
006db0c2 mov eax, edx
006db0c4 shl eax, cl
006db0c6 mov ecx, dword ptr [edi + 0xc]
006db0c9 xor edx, eax
006db0cb mov eax, edx
006db0cd shr eax, cl
006db0cf xor edx, eax
006db0d1 mov dword ptr [edi], edx
006db0d3 and edx, 3
006db0d6 jne 0x6db1b6
006db0dc mov edi, dword ptr [ebp - 0x108]
006db0e2 lea eax, [ebp - 0xd8]
006db0e8 push eax
006db0e9 mov ecx, edi
006db0eb call 0x6c20e0
006db0f0 mov ecx, dword ptr [ebp - 0xc8]
006db0f6 test ecx, ecx
006db0f8 je 0x6db11b
006db0fa mov eax, dword ptr [ebp - 0xcc]
006db100 sub ecx, 1
006db103 mov edx, 0
006db108 cmove eax, edx
006db10b test ecx, ecx
006db10d jne 0x6db100
006db10f mov dword ptr [ebp - 0xcc], eax
006db115 mov dword ptr [ebp - 0xc8], ecx
006db11b mov esi, dword ptr [ebp - 0xd0]
006db121 mov ecx, dword ptr [ebp - 0xd4]
006db127 test esi, esi
006db129 je 0x6db154
006db12b nop dword ptr [eax + eax]
006db130 mov eax, dword ptr [ecx + esi*4 - 4]
006db134 dec esi
006db135 test eax, eax
006db137 je 0x6db14a
006db139 push 0x14
006db13b push eax
006db13c call 0xaef15c
006db141 mov ecx, dword ptr [ebp - 0xd4]
006db147 add esp, 8
006db14a test esi, esi
006db14c jne 0x6db130
006db14e mov esi, dword ptr [ebp - 0xd0]
006db154 test ecx, ecx
006db156 je 0x6db183
006db158 shl esi, 2
006db15b mov eax, ecx
006db15d cmp esi, 0x1000
006db163 jb 0x6db179
006db165 mov ecx, dword ptr [ecx - 4]
006db168 add esi, 0x23
006db16b sub eax, ecx
006db16d add eax, -4
006db170 cmp eax, 0x1f
006db173 ja 0x6dc7b3
006db179 push esi
006db17a push ecx
006db17b call 0xaef15c
006db180 add esp, 8
006db183 mov ecx, dword ptr [ebp - 0xd8]
006db189 push 8
006db18b push ecx
006db18c mov dword ptr [ebp - 0xd0], 0
006db196 mov dword ptr [ebp - 0xd4], 0
006db1a0 mov dword ptr [ebp - 0xd8], 0
006db1aa call 0xaef15c
006db1af mov eax, edi
006db1b1 jmp 0x6ddc04
006db1b6 mov ecx, dword ptr [0xc71678]
006db1bc push 0x16
006db1be lea ecx, [ecx + 0x1baa8]
006db1c4 call 0x44bfb0
006db1c9 movaps xmm0, xmmword ptr [0xbab690]
006db1d0 mov esi, dword ptr [0xc71678]
006db1d6 mov byte ptr [ebp - 0xe5], al
006db1dc xor eax, eax
006db1de mov byte ptr [ebp - 0xd9], 0
006db1e5 mov byte ptr [ebp - 0xb9], 0
006db1ec mov byte ptr [ebp - 0xdb], 0
006db1f3 mov byte ptr [ebp - 0xda], 0
006db1fa mov byte ptr [ebp - 0xdc], 0
006db201 movups xmmword ptr [ebp - 0x28], xmm0
006db205 mov dword ptr [ebp - 0x18], 0x24
006db20c mov dword ptr [ebp - 0xec], eax
006db212 mov dword ptr [ebp - 0xa8], esi
006db218 nop dword ptr [eax + eax]
006db220 mov ecx, dword ptr [ebp + eax*4 - 0x28]
006db224 mov edx, ecx
006db226 mov eax, dword ptr [0xc7169c]
006db22b and edx, 0x7fff
006db231 mov dword ptr [ebp - 0xe4], ecx
006db237 mov esi, dword ptr [eax + 0x2a410]
006db23d mov eax, dword ptr [eax + 0x2a414]
006db243 sub eax, esi
006db245 mov dword ptr [ebp - 0xb8], esi
006db24b mov esi, dword ptr [ebp - 0xa8]
006db251 sar eax, 2
006db254 cmp edx, eax
006db256 jge 0x6db27e
006db258 mov eax, dword ptr [ebp - 0xb8]
006db25e mov eax, dword ptr [eax + edx*4]
006db261 test eax, eax
006db263 je 0x6db27e
006db265 mov eax, dword ptr [eax + 0xb8]
006db26b and eax, 0x80000000
006db270 or eax, 0
006db273 je 0x6db27e
006db275 mov byte ptr [ebp - 0xb1], 1
006db27c jmp 0x6db286
006db27e xor al, al
006db280 mov byte ptr [ebp - 0xb1], al
006db286 mov eax, dword ptr [ebp - 0xa8]
006db28c mov esi, dword ptr [esi + 0x1baa8]
006db292 cmp esi, dword ptr [eax + 0x1baac]
006db298 je 0x6db48f
006db29e nop 
006db2a0 mov eax, dword ptr [esi]
006db2a2 mov dword ptr [ebp - 0xf8], eax
006db2a8 cmp dword ptr [eax + 0x2c], 0
006db2ac jne 0x6db2ef
006db2ae push 0
006db2b0 push ecx
006db2b1 mov ecx, eax
006db2b3 call 0x771550
006db2b8 test al, al
006db2ba jne 0x6db31f
006db2bc cmp byte ptr [ebp - 0xb1], al
006db2c2 je 0x6db2e9
006db2c4 mov eax, dword ptr [ebp - 0xf8]
006db2ca mov ecx, dword ptr [eax + 0x1e6c]
006db2d0 test ecx, ecx
006db2d2 je 0x6db2e9
006db2d4 mov eax, dword ptr [ebp - 0xec]
006db2da push 0
006db2dc push dword ptr [ebp + eax*4 - 0x28]
006db2e0 call 0x771550
006db2e5 test al, al
006db2e7 jne 0x6db311
006db2e9 mov ecx, dword ptr [ebp - 0xe4]
006db2ef mov eax, dword ptr [ebp - 0xa8]
006db2f5 add esi, 4
006db2f8 cmp esi, dword ptr [eax + 0x1baac]
006db2fe jne 0x6db2a0
006db300 mov esi, dword ptr [0xc71678]
006db306 mov dword ptr [ebp - 0xa8], esi
006db30c jmp 0x6db495
006db311 mov eax, dword ptr [ebp - 0xf8]
006db317 mov eax, dword ptr [eax + 0x1e6c]
006db31d jmp 0x6db325
006db31f mov eax, dword ptr [ebp - 0xf8]
006db325 test eax, eax
006db327 je 0x6db42d
006db32d mov esi, dword ptr [ebp - 0xe4]
006db333 cmp esi, 0x22
006db336 jne 0x6db38b
006db338 cmp byte ptr [ebp - 0xe5], 0
006db33f je 0x6db38b
006db341 mov edx, dword ptr [edi]
006db343 test edx, edx
006db345 jne 0x6db35d
006db347 push 0xb6bf54
006db34c push 0x10
006db34e call 0xa112c0
006db353 mov edx, dword ptr [edi]
006db355 add esp, 8
006db358 test edx, edx
006db35a jne 0x6db35d
006db35c int3 
006db35d mov ecx, dword ptr [edi + 4]
006db360 mov eax, edx
006db362 shr eax, cl
006db364 mov ecx, dword ptr [edi + 8]
006db367 xor eax, edx
006db369 mov edx, eax
006db36b shl edx, cl
006db36d mov ecx, dword ptr [edi + 0xc]
006db370 xor edx, eax
006db372 mov eax, edx
006db374 shr eax, cl
006db376 mov ecx, 5
006db37b xor eax, edx
006db37d xor edx, edx
006db37f mov dword ptr [edi], eax
006db381 div ecx
006db383 test edx, edx
006db385 jne 0x6db42d
006db38b mov ecx, dword ptr [0xc71678]
006db391 push esi
006db392 lea ecx, [ecx + 0x1baa8]
006db398 call 0x9bea80
006db39d mov ecx, eax
006db39f mov eax, 0x21
006db3a4 cmp ecx, 2
006db3a7 jne 0x6db3b5
006db3a9 mov dword ptr [ebp - 0xb8], 0x42
006db3b3 jmp 0x6db3c6
006db3b5 cmp ecx, 3
006db3b8 mov ecx, 0x64
006db3bd cmovge eax, ecx
006db3c0 mov dword ptr [ebp - 0xb8], eax
006db3c6 mov edx, dword ptr [edi]
006db3c8 test edx, edx
006db3ca jne 0x6db3e2
006db3cc push 0xb6bf54
006db3d1 push 0x10
006db3d3 call 0xa112c0
006db3d8 mov edx, dword ptr [edi]
006db3da add esp, 8
006db3dd test edx, edx
006db3df jne 0x6db3e2
006db3e1 int3 
006db3e2 mov ecx, dword ptr [edi + 4]
006db3e5 mov eax, edx
006db3e7 shr eax, cl
006db3e9 mov ecx, dword ptr [edi + 8]
006db3ec xor eax, edx
006db3ee mov edx, eax
006db3f0 shl edx, cl
006db3f2 mov ecx, dword ptr [edi + 0xc]
006db3f5 xor edx, eax
006db3f7 mov eax, edx
006db3f9 shr eax, cl
006db3fb mov ecx, 0x64
006db400 xor eax, edx
006db402 xor edx, edx
006db404 mov dword ptr [edi], eax
006db406 div ecx
006db408 cmp edx, dword ptr [ebp - 0xb8]
006db40e jae 0x6db42d
006db410 add esi, -0x22
006db413 cmp esi, 0xb
006db416 ja 0x6db42d
006db418 movzx eax, byte ptr [esi + 0x6ddc40]
006db41f jmp dword ptr [eax*4 + 0x6ddc28]
006db426 mov byte ptr [ebp - 0xd9], 1
006db42d mov esi, dword ptr [0xc71678]
006db433 mov dword ptr [ebp - 0xa8], esi
006db439 jmp 0x6db495
006db43b mov esi, dword ptr [0xc71678]
006db441 mov byte ptr [ebp - 0xb9], 1
006db448 mov dword ptr [ebp - 0xa8], esi
006db44e jmp 0x6db495
006db450 mov esi, dword ptr [0xc71678]
006db456 mov byte ptr [ebp - 0xda], 1
006db45d mov dword ptr [ebp - 0xa8], esi
006db463 jmp 0x6db495
006db465 mov esi, dword ptr [0xc71678]
006db46b mov byte ptr [ebp - 0xdb], 1
006db472 mov dword ptr [ebp - 0xa8], esi
006db478 jmp 0x6db495
006db47a mov esi, dword ptr [0xc71678]
006db480 mov byte ptr [ebp - 0xdc], 1
006db487 mov dword ptr [ebp - 0xa8], esi
006db48d jmp 0x6db495
006db48f mov esi, dword ptr [ebp - 0xa8]
006db495 mov eax, dword ptr [ebp - 0xec]
006db49b inc eax
006db49c mov dword ptr [ebp - 0xec], eax
006db4a2 cmp eax, 5
006db4a5 jb 0x6db220
006db4ab mov eax, dword ptr [esi + 0x269c8]
006db4b1 cmp eax, 2
006db4b4 je 0x6db4ea
006db4b6 cmp eax, 3
006db4b9 je 0x6db4ea
006db4bb cmp dword ptr [esi], 0xb
006db4be jne 0x6db4ea
006db4c0 cmp dword ptr [esi + 0x26614], 2
006db4c7 jge 0x6db4ea
006db4c9 mov eax, dword ptr [esi + 0x182d0]
006db4cf mov dword ptr [ebp - 0xa8], eax
006db4d5 mov eax, dword ptr [esi + 0x18304]
006db4db mov byte ptr [ebp - 0xbb], 1
006db4e2 mov dword ptr [ebp - 0xe4], eax
006db4e8 jmp 0x6db512
006db4ea cmp dword ptr [esi + 0x26614], 2
006db4f1 mov eax, dword ptr [esi + 0x182d0]
006db4f7 mov dword ptr [ebp - 0xa8], eax
006db4fd mov eax, dword ptr [esi + 0x18304]
006db503 mov dword ptr [ebp - 0xe4], eax
006db509 mov byte ptr [ebp - 0xbb], 0
006db510 jge 0x6db536
006db512 lea ecx, [esi + 0x1baa8]
006db518 push 0x4c
006db51a call 0x44bfb0
006db51f test al, al
006db521 jne 0x6db557
006db523 mov esi, dword ptr [0xc71678]
006db529 cmp dword ptr [esi + 0x26614], 2
006db530 jl 0x6db5e9
006db536 mov eax, dword ptr [ebp - 0xc0]
006db53c test eax, eax
006db53e je 0x6db5e9
006db544 push 0
006db546 push 0x4c
006db548 mov ecx, eax
006db54a call 0x771550
006db54f test al, al
006db551 je 0x6db5e3
006db557 mov eax, dword ptr [ebp - 0xe4]
006db55d mov esi, dword ptr [edi]
006db55f movq xmm0, qword ptr [0xb1f51c]
006db567 mov dword ptr [ebp - 0xe4], eax
006db56d mov eax, dword ptr [ebp - 0xa8]
006db573 mov dword ptr [ebp - 0xa8], eax
006db579 mov al, byte ptr [ebp - 0xbb]
006db57f mov byte ptr [ebp - 0xbb], al
006db585 mov eax, dword ptr [0xb1f524]
006db58a mov byte ptr [ebp - 0xba], 1
006db591 movq qword ptr [ebp - 0x20], xmm0
006db596 mov dword ptr [ebp - 0xb8], eax
006db59c test esi, esi
006db59e jne 0x6db5b0
006db5a0 push 0xb6bf54
006db5a5 push 0x10
006db5a7 call 0xa112c0
006db5ac add esp, 8
006db5af int3 
006db5b0 mov ecx, dword ptr [ebp - 0x20]
006db5b3 mov eax, esi
006db5b5 shr eax, cl
006db5b7 mov ecx, dword ptr [ebp - 0x1c]
006db5ba xor eax, esi
006db5bc mov esi, dword ptr [0xc71678]
006db5c2 mov edx, eax
006db5c4 shl edx, cl
006db5c6 mov ecx, dword ptr [ebp - 0xb8]
006db5cc xor edx, eax
006db5ce mov eax, edx
006db5d0 shr eax, cl
006db5d2 not al
006db5d4 xor al, dl
006db5d6 and eax, 0xffffff01
006db5db mov dword ptr [ebp - 0xb8], eax
006db5e1 jmp 0x6db5f7
006db5e3 mov esi, dword ptr [0xc71678]
006db5e9 mov byte ptr [ebp - 0xba], 0
006db5f0 mov byte ptr [ebp - 0xb8], 0
006db5f7 mov ecx, dword ptr [ebp - 0x100]
006db5fd mov eax, dword ptr [ecx + 0x2c]
006db600 mov dword ptr [ebp - 0xf8], eax
006db606 cmp eax, 0x38
006db609 jne 0x6dbb86
006db60f mov dword ptr [ebp - 0x34], 0
006db616 mov dword ptr [ebp - 0x30], 0
006db61d mov dword ptr [ebp - 0x2c], 0
006db624 lea eax, [ebp - 0xb0]
006db62a mov byte ptr [ebp - 4], 1
006db62e push eax
006db62f push 0
006db631 lea ecx, [ebp - 0x34]
006db634 mov dword ptr [ebp - 0xb0], 0
006db63e mov dword ptr [ebp - 0xac], 2
006db648 call 0x4a11c0
006db64d mov ecx, dword ptr [ebp - 0x30]
006db650 xor eax, eax
006db652 mov edx, dword ptr [ebp - 0x34]
006db655 mov esi, ecx
006db657 sub esi, edx
006db659 sar esi, 3
006db65c test esi, esi
006db65e je 0x6db66b
006db660 cmp dword ptr [edx + eax*8], 1
006db664 je 0x6db699
006db666 inc eax
006db667 cmp eax, esi
006db669 jb 0x6db660
006db66b mov dword ptr [ebp - 0xb0], 1
006db675 mov dword ptr [ebp - 0xac], 0xa
006db67f cmp ecx, dword ptr [ebp - 0x2c]
006db682 je 0x6db6aa
006db684 mov dword ptr [ecx], 1
006db68a mov dword ptr [ecx + 4], 0xa
006db691 add ecx, 8
006db694 mov dword ptr [ebp - 0x30], ecx
006db697 jmp 0x6db6c0
006db699 add dword ptr [edx + eax*8 + 4], 0xa
006db69e jns 0x6db6c0
006db6a0 mov dword ptr [edx + eax*8 + 4], 0
006db6a8 jmp 0x6db6c0
006db6aa lea eax, [ebp - 0xb0]
006db6b0 push eax
006db6b1 push ecx
006db6b2 lea ecx, [ebp - 0x34]
006db6b5 call 0x4a11c0
006db6ba mov ecx, dword ptr [ebp - 0x30]
006db6bd mov edx, dword ptr [ebp - 0x34]
006db6c0 mov esi, ecx
006db6c2 xor eax, eax
006db6c4 sub esi, edx
006db6c6 sar esi, 3
006db6c9 test esi, esi
006db6cb je 0x6db6db
006db6cd nop dword ptr [eax]
006db6d0 cmp dword ptr [edx + eax*8], 2
006db6d4 je 0x6db709
006db6d6 inc eax
006db6d7 cmp eax, esi
006db6d9 jb 0x6db6d0
006db6db mov dword ptr [ebp - 0xb0], 2
006db6e5 mov dword ptr [ebp - 0xac], 0xa
006db6ef cmp ecx, dword ptr [ebp - 0x2c]
006db6f2 je 0x6db71a
006db6f4 mov dword ptr [ecx], 2
006db6fa mov dword ptr [ecx + 4], 0xa
006db701 add ecx, 8
006db704 mov dword ptr [ebp - 0x30], ecx
006db707 jmp 0x6db72a
006db709 add dword ptr [edx + eax*8 + 4], 0xa
006db70e jns 0x6db72a
006db710 mov dword ptr [edx + eax*8 + 4], 0
006db718 jmp 0x6db72a
006db71a lea eax, [ebp - 0xb0]
006db720 push eax
006db721 push ecx
006db722 lea ecx, [ebp - 0x34]
006db725 call 0x4a11c0
006db72a mov eax, dword ptr [edi]
006db72c test eax, eax
006db72e jne 0x6db746
006db730 push 0xb6bf54
006db735 push 0x10
006db737 call 0xa112c0
006db73c mov eax, dword ptr [edi]
006db73e add esp, 8
006db741 test eax, eax
006db743 jne 0x6db746
006db745 int3 
006db746 mov ecx, dword ptr [edi + 4]
006db749 mov edx, eax
006db74b movq xmm0, qword ptr [0xb1f66c]
006db753 sub esp, 0x10
006db756 shr edx, cl
006db758 mov ecx, dword ptr [edi + 8]
006db75b xor edx, eax
006db75d mov eax, edx
006db75f shl eax, cl
006db761 mov ecx, dword ptr [edi + 0xc]
006db764 xor edx, eax
006db766 mov eax, edx
006db768 shr eax, cl
006db76a mov ecx, esp
006db76c xor edx, eax
006db76e mov eax, dword ptr [0xb1f674]
006db773 mov dword ptr [edi], edx
006db775 movq qword ptr [ecx + 4], xmm0
006db77a mov dword ptr [ecx], edx
006db77c mov dword ptr [ecx + 0xc], eax
006db77f lea ecx, [ebp - 0x34]
006db782 call 0x49cbf0
006db787 mov esi, dword ptr [edi]
006db789 mov dword ptr [ebp - 0xc0], eax
006db78f test esi, esi
006db791 jne 0x6db7a9
006db793 push 0xb6bf54
006db798 push 0x10
006db79a call 0xa112c0
006db79f mov esi, dword ptr [edi]
006db7a1 add esp, 8
006db7a4 test esi, esi
006db7a6 jne 0x6db7a9
006db7a8 int3 
006db7a9 mov ecx, dword ptr [edi + 4]
006db7ac mov edx, esi
006db7ae shr edx, cl
006db7b0 mov ecx, dword ptr [edi + 8]
006db7b3 xor edx, esi
006db7b5 mov eax, edx
006db7b7 shl eax, cl
006db7b9 mov ecx, dword ptr [edi + 0xc]
006db7bc xor edx, eax
006db7be mov eax, edx
006db7c0 shr eax, cl
006db7c2 xor edx, eax
006db7c4 mov esi, edx
006db7c6 mov dword ptr [edi], edx
006db7c8 and esi, 1
006db7cb add esi, 2
006db7ce cmp dword ptr [ebp - 0xc0], 0
006db7d5 mov dword ptr [ebp - 0xec], esi
006db7db je 0x6db84a
006db7dd test edx, edx
006db7df jne 0x6db7f7
006db7e1 push 0xb6bf54
006db7e6 push 0x10
006db7e8 call 0xa112c0
006db7ed mov edx, dword ptr [edi]
006db7ef add esp, 8
006db7f2 test edx, edx
006db7f4 jne 0x6db7f7
006db7f6 int3 
006db7f7 mov ecx, dword ptr [edi + 4]
006db7fa mov esi, edx
006db7fc shr esi, cl
006db7fe mov ecx, dword ptr [edi + 8]
006db801 xor esi, edx
006db803 mov eax, esi
006db805 shl eax, cl
006db807 mov ecx, dword ptr [edi + 0xc]
006db80a xor esi, eax
006db80c mov eax, esi
006db80e shr eax, cl
006db810 xor esi, eax
006db812 mov eax, 0xaaaaaaab
006db817 mul esi
006db819 mov dword ptr [edi], esi
006db81b shr edx, 1
006db81d lea eax, [edx + edx*2]
006db820 sub esi, eax
006db822 je 0x6db844
006db824 mov ecx, dword ptr [0xc71678]
006db82a push 0x2a
006db82c lea ecx, [ecx + 0x1baa8]
006db832 call 0x44bfb0
006db837 mov esi, dword ptr [ebp - 0xec]
006db83d test al, al
006db83f je 0x6db84a
006db841 inc esi
006db842 jmp 0x6db84a
006db844 mov esi, dword ptr [ebp - 0xec]
006db84a cmp byte ptr [ebp - 0xd9], 0
006db851 je 0x6db8b0
006db853 mov eax, dword ptr [ebp - 0xf4]
006db859 mov edx, dword ptr [eax]
006db85b test edx, edx
006db85d jne 0x6db877
006db85f push 0xb6bf54
006db864 push 0x10
006db866 call 0xa112c0
006db86b add esp, 8
006db86e int3 
006db86f mov eax, dword ptr [ebp - 0xf4]
006db875 mov edx, dword ptr [eax]
006db877 mov ecx, dword ptr [ebp - 0xf4]
006db87d mov eax, edx
006db87f push 0
006db881 mov ecx, dword ptr [ecx + 4]
006db884 shr eax, cl
006db886 mov ecx, dword ptr [ebp - 0xf4]
006db88c xor eax, edx
006db88e mov edx, eax
006db890 mov ecx, dword ptr [ecx + 8]
006db893 shl edx, cl
006db895 mov ecx, dword ptr [ebp - 0xf4]
006db89b xor edx, eax
006db89d mov eax, edx
006db89f mov ecx, dword ptr [ecx + 0xc]
006db8a2 shr eax, cl
006db8a4 xor eax, edx
006db8a6 push eax
006db8a7 push 0
006db8a9 push 0x12c
006db8ae jmp 0x6db911
006db8b0 cmp byte ptr [ebp - 0xb9], 0
006db8b7 je 0x6db91e
006db8b9 mov eax, dword ptr [ebp - 0xf0]
006db8bf mov edx, dword ptr [eax]
006db8c1 test edx, edx
006db8c3 jne 0x6db8dd
006db8c5 push 0xb6bf54
006db8ca push 0x10
006db8cc call 0xa112c0
006db8d1 add esp, 8
006db8d4 int3 
006db8d5 mov eax, dword ptr [ebp - 0xf0]
006db8db mov edx, dword ptr [eax]
006db8dd mov ecx, dword ptr [ebp - 0xf0]
006db8e3 mov eax, edx
006db8e5 push 0
006db8e7 mov ecx, dword ptr [ecx + 4]
006db8ea shr eax, cl
006db8ec mov ecx, dword ptr [ebp - 0xf0]
006db8f2 xor eax, edx
006db8f4 mov edx, eax
006db8f6 mov ecx, dword ptr [ecx + 8]
006db8f9 shl edx, cl
006db8fb mov ecx, dword ptr [ebp - 0xf0]
006db901 xor edx, eax
006db903 mov eax, edx
006db905 mov ecx, dword ptr [ecx + 0xc]
006db908 shr eax, cl
006db90a xor eax, edx
006db90c push eax
006db90d push 0
006db90f push 0x46
006db911 push 5
006db913 lea ecx, [ebp - 0xd8]
006db919 call 0x6b84e0
006db91e mov ecx, dword ptr [0xc71678]
006db924 push 1
006db926 add ecx, 0x1baa8
006db92c push ecx
006db92d push 0xc7
006db932 call 0x9be080
006db937 test eax, eax
006db939 je 0x6db93d
006db93b add esi, esi
006db93d cmp byte ptr [ebp - 0xba], 0
006db944 je 0x6db955
006db946 cmp byte ptr [ebp - 0xb8], 0
006db94d je 0x6dba29
006db953 add esi, esi
006db955 mov eax, dword ptr [edi]
006db957 test esi, esi
006db959 je 0x6dba2b
006db95f test eax, eax
006db961 jne 0x6db979
006db963 push 0xb6bf54
006db968 push 0x10
006db96a call 0xa112c0
006db96f mov eax, dword ptr [edi]
006db971 add esp, 8
006db974 test eax, eax
006db976 jne 0x6db979
006db978 int3 
006db979 mov ecx, dword ptr [edi + 4]
006db97c mov edx, eax
006db97e movq xmm0, qword ptr [0xb1f66c]
006db986 sub esp, 0x10
006db989 shr edx, cl
006db98b mov ecx, dword ptr [edi + 8]
006db98e xor edx, eax
006db990 mov eax, edx
006db992 shl eax, cl
006db994 mov ecx, dword ptr [edi + 0xc]
006db997 xor edx, eax
006db999 mov eax, edx
006db99b shr eax, cl
006db99d mov ecx, esp
006db99f xor edx, eax
006db9a1 mov eax, dword ptr [0xb1f674]
006db9a6 mov dword ptr [edi], edx
006db9a8 movq qword ptr [ecx + 4], xmm0
006db9ad mov dword ptr [ecx], edx
006db9af mov dword ptr [ecx + 0xc], eax
006db9b2 lea ecx, [ebp - 0x34]
006db9b5 call 0x49cbf0
006db9ba sub eax, 0
006db9bd je 0x6dbb1a
006db9c3 sub eax, 1
006db9c6 je 0x6dbac0
006db9cc sub eax, 1
006db9cf jne 0x6dba76
006db9d5 mov edx, dword ptr [edi]
006db9d7 test edx, edx
006db9d9 jne 0x6db9f1
006db9db push 0xb6bf54
006db9e0 push 0x10
006db9e2 call 0xa112c0
006db9e7 mov edx, dword ptr [edi]
006db9e9 add esp, 8
006db9ec test edx, edx
006db9ee jne 0x6db9f1
006db9f0 int3 
006db9f1 mov ecx, dword ptr [edi + 4]
006db9f4 mov eax, edx
006db9f6 shr eax, cl
006db9f8 mov ecx, dword ptr [edi + 8]
006db9fb xor eax, edx
006db9fd mov edx, eax
006db9ff shl edx, cl
006dba01 mov ecx, dword ptr [edi + 0xc]
006dba04 xor edx, eax
006dba06 mov eax, edx
006dba08 shr eax, cl
006dba0a lea ecx, [ebp - 0xd8]
006dba10 push 0
006dba12 xor eax, edx
006dba14 push eax
006dba15 push 0
006dba17 push 0x46
006dba19 push 5
006dba1b mov dword ptr [edi], eax
006dba1d call 0x6b84e0
006dba22 sub esi, 1
006dba25 jne 0x6db9d5
006dba27 jmp 0x6dba76
006dba29 mov eax, dword ptr [edi]
006dba2b test eax, eax
006dba2d jne 0x6dba45
006dba2f push 0xb6bf54
006dba34 push 0x10
006dba36 call 0xa112c0
006dba3b mov eax, dword ptr [edi]
006dba3d add esp, 8
006dba40 test eax, eax
006dba42 jne 0x6dba45
006dba44 int3 
006dba45 mov ecx, dword ptr [edi + 4]
006dba48 mov edx, eax
006dba4a shr edx, cl
006dba4c mov ecx, dword ptr [edi + 8]
006dba4f xor edx, eax
006dba51 mov eax, edx
006dba53 shl eax, cl
006dba55 mov ecx, dword ptr [edi + 0xc]
006dba58 xor edx, eax
006dba5a mov eax, edx
006dba5c push 0
006dba5e shr eax, cl
006dba60 xor edx, eax
006dba62 push edx
006dba63 push 0
006dba65 push 0
006dba67 mov dword ptr [edi], edx
006dba69 push 0x12
006dba6b lea ecx, [ebp - 0xd8]
006dba71 call 0x6b84e0
006dba76 mov byte ptr [ebp - 4], 0
006dba7a mov edx, dword ptr [ebp - 0x34]
006dba7d test edx, edx
006dba7f je 0x6ddbc9
006dba85 mov ecx, dword ptr [ebp - 0x2c]
006dba88 mov eax, edx
006dba8a sub ecx, edx
006dba8c and ecx, 0xfffffff8
006dba8f cmp ecx, 0x1000
006dba95 jb 0x6dbaab
006dba97 mov edx, dword ptr [edx - 4]
006dba9a add ecx, 0x23
006dba9d sub eax, edx
006dba9f add eax, -4
006dbaa2 cmp eax, 0x1f
006dbaa5 ja 0x6dc7b3
006dbaab push ecx
006dbaac push edx
006dbaad call 0xaef15c
006dbab2 add esp, 8
006dbab5 jmp 0x6ddbc9
006dbaba nop word ptr [eax + eax]
006dbac0 mov edx, dword ptr [edi]
006dbac2 test edx, edx
006dbac4 jne 0x6dbadc
006dbac6 push 0xb6bf54
006dbacb push 0x10
006dbacd call 0xa112c0
006dbad2 mov edx, dword ptr [edi]
006dbad4 add esp, 8
006dbad7 test edx, edx
006dbad9 jne 0x6dbadc
006dbadb int3 
006dbadc mov ecx, dword ptr [edi + 4]
006dbadf mov eax, edx
006dbae1 shr eax, cl
006dbae3 mov ecx, dword ptr [edi + 8]
006dbae6 xor eax, edx
006dbae8 mov edx, eax
006dbaea shl edx, cl
006dbaec mov ecx, dword ptr [edi + 0xc]
006dbaef xor edx, eax
006dbaf1 mov eax, edx
006dbaf3 shr eax, cl
006dbaf5 lea ecx, [ebp - 0xd8]
006dbafb push 0
006dbafd xor eax, edx
006dbaff push eax
006dbb00 push 0
006dbb02 push 0x12c
006dbb07 push 5
006dbb09 mov dword ptr [edi], eax
006dbb0b call 0x6b84e0
006dbb10 sub esi, 1
006dbb13 jne 0x6dbac0
006dbb15 jmp 0x6dba76
006dbb1a mov ecx, edi
006dbb1c call 0x7e90f0
006dbb21 cmp byte ptr [ebp - 0xba], 0
006dbb28 je 0x6dbb49
006dbb2a push dword ptr [ebp - 0xe0]
006dbb30 mov esi, eax
006dbb32 push edi
006dbb33 push 0
006dbb35 push 0x1d
006dbb37 call 0x6ee640
006dbb3c push 0
006dbb3e push esi
006dbb3f push eax
006dbb40 push 0x64
006dbb42 push 5
006dbb44 jmp 0x6dba6b
006dbb49 mov esi, dword ptr [0xc71678]
006dbb4f mov ecx, edi
006dbb51 mov dword ptr [ebp - 0xb8], eax
006dbb57 call 0x7e90f0
006dbb5c push 0
006dbb5e push 0
006dbb60 push dword ptr [ebp - 0xe0]
006dbb66 lea ecx, [esi + 0x1a740]
006dbb6c push eax
006dbb6d push 0x1d
006dbb6f call 0x733610
006dbb74 push 0
006dbb76 push dword ptr [ebp - 0xb8]
006dbb7c push eax
006dbb7d push 0x64
006dbb7f push 5
006dbb81 jmp 0x6dba6b
006dbb86 cmp eax, 0x168
006dbb8b jne 0x6dc3c2
006dbb91 cmp byte ptr [ebp - 0xbb], 0
006dbb98 je 0x6dbbee
006dbb9a mov eax, dword ptr [ebp - 0xe4]
006dbba0 cmp dword ptr [ebp - 0xa8], eax
006dbba6 jne 0x6dbbee
006dbba8 mov ecx, edi
006dbbaa call 0x7e90f0
006dbbaf mov esi, dword ptr [0xc71678]
006dbbb5 mov ecx, edi
006dbbb7 mov dword ptr [ebp - 0xb8], eax
006dbbbd call 0x7e90f0
006dbbc2 mov ecx, dword ptr [ebp - 0xe0]
006dbbc8 push 0
006dbbca push 0
006dbbcc or ecx, 0x200
006dbbd2 push ecx
006dbbd3 push eax
006dbbd4 push 3
006dbbd6 lea ecx, [esi + 0x1a740]
006dbbdc call 0x733610
006dbbe1 push 0
006dbbe3 push dword ptr [ebp - 0xb8]
006dbbe9 jmp 0x6ddbb9
006dbbee mov eax, dword ptr [esi + 0x18304]
006dbbf4 cmp eax, -1
006dbbf7 je 0x6dbc05
006dbbf9 mov byte ptr [ebp - 0xb9], 1
006dbc00 cmp eax, -0xc
006dbc03 jne 0x6dbc0c
006dbc05 mov byte ptr [ebp - 0xb9], 0
006dbc0c mov dword ptr [ebp - 0xa4], 0
006dbc16 mov dword ptr [ebp - 0xa0], 0
006dbc20 mov dword ptr [ebp - 0x9c], 0
006dbc2a lea eax, [ebp - 0xb0]
006dbc30 mov byte ptr [ebp - 4], 2
006dbc34 push eax
006dbc35 push 0
006dbc37 lea ecx, [ebp - 0xa4]
006dbc3d mov dword ptr [ebp - 0xb0], 0
006dbc47 mov dword ptr [ebp - 0xac], 0xa
006dbc51 call 0x4a11c0
006dbc56 cmp byte ptr [ebp - 0xb9], 0
006dbc5d mov esi, dword ptr [ebp - 0xa0]
006dbc63 je 0x6dbce1
006dbc65 mov eax, dword ptr [ebp - 0xa4]
006dbc6b mov edx, esi
006dbc6d sub edx, eax
006dbc6f xor ecx, ecx
006dbc71 sar edx, 3
006dbc74 test edx, edx
006dbc76 je 0x6dbc83
006dbc78 cmp dword ptr [eax + ecx*8], 1
006dbc7c je 0x6dbcb7
006dbc7e inc ecx
006dbc7f cmp ecx, edx
006dbc81 jb 0x6dbc78
006dbc83 mov dword ptr [ebp - 0xb0], 1
006dbc8d mov dword ptr [ebp - 0xac], 5
006dbc97 cmp esi, dword ptr [ebp - 0x9c]
006dbc9d je 0x6dbcc8
006dbc9f mov dword ptr [esi], 1
006dbca5 mov dword ptr [esi + 4], 5
006dbcac add esi, 8
006dbcaf mov dword ptr [ebp - 0xa0], esi
006dbcb5 jmp 0x6dbce1
006dbcb7 add dword ptr [eax + ecx*8 + 4], 5
006dbcbc jns 0x6dbce1
006dbcbe mov dword ptr [eax + ecx*8 + 4], 0
006dbcc6 jmp 0x6dbce1
006dbcc8 lea eax, [ebp - 0xb0]
006dbcce push eax
006dbccf push esi
006dbcd0 lea ecx, [ebp - 0xa4]
006dbcd6 call 0x4a11c0
006dbcdb mov esi, dword ptr [ebp - 0xa0]
006dbce1 mov eax, dword ptr [ebp - 0xc0]
006dbce7 test eax, eax
006dbce9 je 0x6dbcfd
006dbceb push 0x3d
006dbced mov ecx, eax
006dbcef call 0x7cb6e0
006dbcf4 cmp eax, 2
006dbcf7 jg 0x6dbd79
006dbcfd mov eax, dword ptr [ebp - 0xa4]
006dbd03 mov edx, esi
006dbd05 sub edx, eax
006dbd07 xor ecx, ecx
006dbd09 sar edx, 3
006dbd0c test edx, edx
006dbd0e je 0x6dbd1b
006dbd10 cmp dword ptr [eax + ecx*8], 2
006dbd14 je 0x6dbd4f
006dbd16 inc ecx
006dbd17 cmp ecx, edx
006dbd19 jb 0x6dbd10
006dbd1b mov dword ptr [ebp - 0xb0], 2
006dbd25 mov dword ptr [ebp - 0xac], 0xd
006dbd2f cmp esi, dword ptr [ebp - 0x9c]
006dbd35 je 0x6dbd60
006dbd37 mov dword ptr [esi], 2
006dbd3d mov dword ptr [esi + 4], 0xd
006dbd44 add esi, 8
006dbd47 mov dword ptr [ebp - 0xa0], esi
006dbd4d jmp 0x6dbd7f
006dbd4f add dword ptr [eax + ecx*8 + 4], 0xd
006dbd54 jns 0x6dbd7f
006dbd56 mov dword ptr [eax + ecx*8 + 4], 0
006dbd5e jmp 0x6dbd7f
006dbd60 lea eax, [ebp - 0xb0]
006dbd66 push eax
006dbd67 push esi
006dbd68 lea ecx, [ebp - 0xa4]
006dbd6e call 0x4a11c0
006dbd73 mov esi, dword ptr [ebp - 0xa0]
006dbd79 mov eax, dword ptr [ebp - 0xa4]
006dbd7f mov edx, esi
006dbd81 xor ecx, ecx
006dbd83 sub edx, eax
006dbd85 sar edx, 3
006dbd88 test edx, edx
006dbd8a je 0x6dbd9b
006dbd8c nop dword ptr [eax]
006dbd90 cmp dword ptr [eax + ecx*8], 3
006dbd94 je 0x6dbdcf
006dbd96 inc ecx
006dbd97 cmp ecx, edx
006dbd99 jb 0x6dbd90
006dbd9b mov dword ptr [ebp - 0xb0], 3
006dbda5 mov dword ptr [ebp - 0xac], 0xd
006dbdaf cmp esi, dword ptr [ebp - 0x9c]
006dbdb5 je 0x6dbde0
006dbdb7 mov dword ptr [esi], 3
006dbdbd mov dword ptr [esi + 4], 0xd
006dbdc4 add esi, 8
006dbdc7 mov dword ptr [ebp - 0xa0], esi
006dbdcd jmp 0x6dbdff
006dbdcf add dword ptr [eax + ecx*8 + 4], 0xd
006dbdd4 jns 0x6dbdff
006dbdd6 mov dword ptr [eax + ecx*8 + 4], 0
006dbdde jmp 0x6dbdff
006dbde0 lea eax, [ebp - 0xb0]
006dbde6 push eax
006dbde7 push esi
006dbde8 lea ecx, [ebp - 0xa4]
006dbdee call 0x4a11c0
006dbdf3 mov esi, dword ptr [ebp - 0xa0]
006dbdf9 mov eax, dword ptr [ebp - 0xa4]
006dbdff mov edx, esi
006dbe01 xor ecx, ecx
006dbe03 sub edx, eax
006dbe05 sar edx, 3
006dbe08 test edx, edx
006dbe0a je 0x6dbe1b
006dbe0c nop dword ptr [eax]
006dbe10 cmp dword ptr [eax + ecx*8], 4
006dbe14 je 0x6dbe4f
006dbe16 inc ecx
006dbe17 cmp ecx, edx
006dbe19 jb 0x6dbe10
006dbe1b mov dword ptr [ebp - 0xb0], 4
006dbe25 mov dword ptr [ebp - 0xac], 7
006dbe2f cmp esi, dword ptr [ebp - 0x9c]
006dbe35 je 0x6dbe60
006dbe37 mov dword ptr [esi], 4
006dbe3d mov dword ptr [esi + 4], 7
006dbe44 add esi, 8
006dbe47 mov dword ptr [ebp - 0xa0], esi
006dbe4d jmp 0x6dbe7f
006dbe4f add dword ptr [eax + ecx*8 + 4], 7
006dbe54 jns 0x6dbe7f
006dbe56 mov dword ptr [eax + ecx*8 + 4], 0
006dbe5e jmp 0x6dbe7f
006dbe60 lea eax, [ebp - 0xb0]
006dbe66 push eax
006dbe67 push esi
006dbe68 lea ecx, [ebp - 0xa4]
006dbe6e call 0x4a11c0
006dbe73 mov esi, dword ptr [ebp - 0xa0]
006dbe79 mov eax, dword ptr [ebp - 0xa4]
006dbe7f mov edx, esi
006dbe81 xor ecx, ecx
006dbe83 sub edx, eax
006dbe85 sar edx, 3
006dbe88 test edx, edx
006dbe8a je 0x6dbe9b
006dbe8c nop dword ptr [eax]
006dbe90 cmp dword ptr [eax + ecx*8], 5
006dbe94 je 0x6dbecf
006dbe96 inc ecx
006dbe97 cmp ecx, edx
006dbe99 jb 0x6dbe90
006dbe9b mov dword ptr [ebp - 0xb0], 5
006dbea5 mov dword ptr [ebp - 0xac], 7
006dbeaf cmp esi, dword ptr [ebp - 0x9c]
006dbeb5 je 0x6dbee0
006dbeb7 mov dword ptr [esi], 5
006dbebd mov dword ptr [esi + 4], 7
006dbec4 add esi, 8
006dbec7 mov dword ptr [ebp - 0xa0], esi
006dbecd jmp 0x6dbeff
006dbecf add dword ptr [eax + ecx*8 + 4], 7
006dbed4 jns 0x6dbeff
006dbed6 mov dword ptr [eax + ecx*8 + 4], 0
006dbede jmp 0x6dbeff
006dbee0 lea eax, [ebp - 0xb0]
006dbee6 push eax
006dbee7 push esi
006dbee8 lea ecx, [ebp - 0xa4]
006dbeee call 0x4a11c0
006dbef3 mov esi, dword ptr [ebp - 0xa0]
006dbef9 mov eax, dword ptr [ebp - 0xa4]
006dbeff cmp byte ptr [ebp - 0xe5], 0
006dbf06 mov edx, 3
006dbf0b mov ecx, 0xf
006dbf10 cmovne ecx, edx
006dbf13 mov edx, esi
006dbf15 sub edx, eax
006dbf17 mov dword ptr [ebp - 0xb8], ecx
006dbf1d sar edx, 3
006dbf20 xor ecx, ecx
006dbf22 test edx, edx
006dbf24 je 0x6dbf31
006dbf26 cmp dword ptr [eax + ecx*8], 6
006dbf2a je 0x6dbf63
006dbf2c inc ecx
006dbf2d cmp ecx, edx
006dbf2f jb 0x6dbf26
006dbf31 mov ecx, dword ptr [ebp - 0xb8]
006dbf37 mov dword ptr [ebp - 0xb0], 6
006dbf41 mov dword ptr [ebp - 0xac], ecx
006dbf47 cmp esi, dword ptr [ebp - 0x9c]
006dbf4d je 0x6dbf7a
006dbf4f mov dword ptr [esi], 6
006dbf55 mov dword ptr [esi + 4], ecx
006dbf58 add esi, 8
006dbf5b mov dword ptr [ebp - 0xa0], esi
006dbf61 jmp 0x6dbf99
006dbf63 lea edx, [eax + ecx*8]
006dbf66 mov ecx, dword ptr [ebp - 0xb8]
006dbf6c add dword ptr [edx + 4], ecx
006dbf6f jns 0x6dbf99
006dbf71 mov dword ptr [edx + 4], 0
006dbf78 jmp 0x6dbf99
006dbf7a lea eax, [ebp - 0xb0]
006dbf80 push eax
006dbf81 push esi
006dbf82 lea ecx, [ebp - 0xa4]
006dbf88 call 0x4a11c0
006dbf8d mov esi, dword ptr [ebp - 0xa0]
006dbf93 mov eax, dword ptr [ebp - 0xa4]
006dbf99 mov edx, esi
006dbf9b xor ecx, ecx
006dbf9d sub edx, eax
006dbf9f sar edx, 3
006dbfa2 test edx, edx
006dbfa4 je 0x6dbfb1
006dbfa6 cmp dword ptr [eax + ecx*8], 7
006dbfaa je 0x6dbfe5
006dbfac inc ecx
006dbfad cmp ecx, edx
006dbfaf jb 0x6dbfa6
006dbfb1 mov dword ptr [ebp - 0xb0], 7
006dbfbb mov dword ptr [ebp - 0xac], 0xf
006dbfc5 cmp esi, dword ptr [ebp - 0x9c]
006dbfcb je 0x6dbff6
006dbfcd mov dword ptr [esi], 7
006dbfd3 mov dword ptr [esi + 4], 0xf
006dbfda add esi, 8
006dbfdd mov dword ptr [ebp - 0xa0], esi
006dbfe3 jmp 0x6dc015
006dbfe5 add dword ptr [eax + ecx*8 + 4], 0xf
006dbfea jns 0x6dc015
006dbfec mov dword ptr [eax + ecx*8 + 4], 0
006dbff4 jmp 0x6dc015
006dbff6 lea eax, [ebp - 0xb0]
006dbffc push eax
006dbffd push esi
006dbffe lea ecx, [ebp - 0xa4]
006dc004 call 0x4a11c0
006dc009 mov esi, dword ptr [ebp - 0xa0]
006dc00f mov eax, dword ptr [ebp - 0xa4]
006dc015 mov edx, esi
006dc017 xor ecx, ecx
006dc019 sub edx, eax
006dc01b sar edx, 3
006dc01e test edx, edx
006dc020 je 0x6dc02d
006dc022 cmp dword ptr [eax + ecx*8], 8
006dc026 je 0x6dc061
006dc028 inc ecx
006dc029 cmp ecx, edx
006dc02b jb 0x6dc022
006dc02d mov dword ptr [ebp - 0xb0], 8
006dc037 mov dword ptr [ebp - 0xac], 0xf
006dc041 cmp esi, dword ptr [ebp - 0x9c]
006dc047 je 0x6dc072
006dc049 mov dword ptr [esi], 8
006dc04f mov dword ptr [esi + 4], 0xf
006dc056 add esi, 8
006dc059 mov dword ptr [ebp - 0xa0], esi
006dc05f jmp 0x6dc085
006dc061 add dword ptr [eax + ecx*8 + 4], 0xf
006dc066 jns 0x6dc085
006dc068 mov dword ptr [eax + ecx*8 + 4], 0
006dc070 jmp 0x6dc085
006dc072 lea eax, [ebp - 0xb0]
006dc078 push eax
006dc079 push esi
006dc07a lea ecx, [ebp - 0xa4]
006dc080 call 0x4a11c0
006dc085 mov eax, dword ptr [edi]
006dc087 test eax, eax
006dc089 jne 0x6dc0a1
006dc08b push 0xb6bf54
006dc090 push 0x10
006dc092 call 0xa112c0
006dc097 mov eax, dword ptr [edi]
006dc099 add esp, 8
006dc09c test eax, eax
006dc09e jne 0x6dc0a1
006dc0a0 int3 
006dc0a1 mov ecx, dword ptr [edi + 4]
006dc0a4 mov edx, eax
006dc0a6 movq xmm0, qword ptr [0xb1f66c]
006dc0ae sub esp, 0x10
006dc0b1 shr edx, cl
006dc0b3 mov ecx, dword ptr [edi + 8]
006dc0b6 xor edx, eax
006dc0b8 mov eax, edx
006dc0ba shl eax, cl
006dc0bc mov ecx, dword ptr [edi + 0xc]
006dc0bf xor edx, eax
006dc0c1 mov eax, edx
006dc0c3 shr eax, cl
006dc0c5 mov ecx, esp
006dc0c7 xor edx, eax
006dc0c9 mov eax, dword ptr [0xb1f674]
006dc0ce mov dword ptr [edi], edx
006dc0d0 movq qword ptr [ecx + 4], xmm0
006dc0d5 mov dword ptr [ecx], edx
006dc0d7 mov dword ptr [ecx + 0xc], eax
006dc0da lea ecx, [ebp - 0xa4]
006dc0e0 call 0x49cbf0
006dc0e5 cmp eax, 8
006dc0e8 ja 0x6dc2f9
006dc0ee jmp dword ptr [eax*4 + 0x6ddc4c]
006dc0f5 mov ecx, edi
006dc0f7 call 0x7e90f0
006dc0fc mov esi, dword ptr [0xc71678]
006dc102 mov ecx, edi
006dc104 mov dword ptr [ebp - 0xb8], eax
006dc10a call 0x7e90f0
006dc10f push 0
006dc111 push 0
006dc113 push dword ptr [ebp - 0xe0]
006dc119 lea ecx, [esi + 0x1a740]
006dc11f push eax
006dc120 push 9
006dc122 call 0x733610
006dc127 push 0
006dc129 push dword ptr [ebp - 0xb8]
006dc12f push eax
006dc130 push 0x64
006dc132 jmp 0x6dc2ec
006dc137 push 0
006dc139 push 0
006dc13b push 0
006dc13d push 1
006dc13f push 0
006dc141 jmp 0x6dc2ee
006dc146 push 0
006dc148 push ecx
006dc149 mov ecx, edi
006dc14b call 0x7e90f0
006dc150 add esp, 4
006dc153 lea ecx, [ebp - 0xd8]
006dc159 push eax
006dc15a push 0
006dc15c push 0
006dc15e push 0x55
006dc160 call 0x6b84e0
006dc165 push 0
006dc167 push ecx
006dc168 mov ecx, edi
006dc16a call 0x7e90f0
006dc16f add esp, 4
006dc172 push eax
006dc173 push 0
006dc175 push 0
006dc177 push 0x55
006dc179 jmp 0x6dc2ee
006dc17e push 0
006dc180 push ecx
006dc181 mov ecx, edi
006dc183 call 0x7e90f0
006dc188 add esp, 4
006dc18b push eax
006dc18c push 0
006dc18e push 4
006dc190 push 4
006dc192 jmp 0x6dc2ee
006dc197 push 0
006dc199 push ecx
006dc19a mov ecx, edi
006dc19c call 0x7e90f0
006dc1a1 add esp, 4
006dc1a4 lea ecx, [ebp - 0xd8]
006dc1aa push eax
006dc1ab push 0
006dc1ad push 0x2b
006dc1af push 3
006dc1b1 call 0x6b84e0
006dc1b6 push 0
006dc1b8 push ecx
006dc1b9 mov ecx, edi
006dc1bb call 0x7e90f0
006dc1c0 add esp, 4
006dc1c3 lea ecx, [ebp - 0xd8]
006dc1c9 push eax
006dc1ca push 0
006dc1cc push 0x2b
006dc1ce push 3
006dc1d0 call 0x6b84e0
006dc1d5 push 0
006dc1d7 push ecx
006dc1d8 mov ecx, edi
006dc1da call 0x7e90f0
006dc1df add esp, 4
006dc1e2 push eax
006dc1e3 push 0
006dc1e5 push 0x2b
006dc1e7 push 3
006dc1e9 jmp 0x6dc2ee
006dc1ee push 0
006dc1f0 push ecx
006dc1f1 mov ecx, edi
006dc1f3 call 0x7e90f0
006dc1f8 add esp, 4
006dc1fb lea ecx, [ebp - 0xd8]
006dc201 push eax
006dc202 push 0
006dc204 push 0x49
006dc206 push 3
006dc208 call 0x6b84e0
006dc20d push 0
006dc20f push ecx
006dc210 mov ecx, edi
006dc212 call 0x7e90f0
006dc217 add esp, 4
006dc21a lea ecx, [ebp - 0xd8]
006dc220 push eax
006dc221 push 0
006dc223 push 0x49
006dc225 push 3
006dc227 call 0x6b84e0
006dc22c push 0
006dc22e push ecx
006dc22f mov ecx, edi
006dc231 call 0x7e90f0
006dc236 add esp, 4
006dc239 push eax
006dc23a push 0
006dc23c push 0x49
006dc23e push 3
006dc240 jmp 0x6dc2ee
006dc245 mov ecx, edi
006dc247 call 0x7e90f0
006dc24c push 0
006dc24e push eax
006dc24f push 3
006dc251 push 0xa
006dc253 push 5
006dc255 lea ecx, [ebp - 0xd8]
006dc25b call 0x6b84e0
006dc260 push 2
006dc262 mov ecx, edi
006dc264 call 0x7e9020
006dc269 test eax, eax
006dc26b jne 0x6dc2f9
006dc271 mov eax, dword ptr [ebp - 0x104]
006dc277 test eax, eax
006dc279 je 0x6dc288
006dc27b push 5
006dc27d mov ecx, eax
006dc27f call 0x7e9020
006dc284 test eax, eax
006dc286 jne 0x6dc2f9
006dc288 mov ecx, edi
006dc28a call 0x7e90f0
006dc28f push 0
006dc291 push eax
006dc292 push 3
006dc294 push 0xa
006dc296 jmp 0x6dc2ec
006dc298 mov ecx, edi
006dc29a call 0x7e90f0
006dc29f push 0
006dc2a1 push eax
006dc2a2 push 3
006dc2a4 push 0x28
006dc2a6 push 5
006dc2a8 lea ecx, [ebp - 0xd8]
006dc2ae call 0x6b84e0
006dc2b3 mov ecx, edi
006dc2b5 call 0x7e90f0
006dc2ba push 0
006dc2bc push eax
006dc2bd push 3
006dc2bf push 0x28
006dc2c1 jmp 0x6dc2ec
006dc2c3 mov ecx, edi
006dc2c5 call 0x7e90f0
006dc2ca push 0
006dc2cc push eax
006dc2cd push 0
006dc2cf push 0x46
006dc2d1 push 5
006dc2d3 lea ecx, [ebp - 0xd8]
006dc2d9 call 0x6b84e0
006dc2de mov ecx, edi
006dc2e0 call 0x7e90f0
006dc2e5 push 0
006dc2e7 push eax
006dc2e8 push 0
006dc2ea push 0x46
006dc2ec push 5
006dc2ee lea ecx, [ebp - 0xd8]
006dc2f4 call 0x6b84e0
006dc2f9 mov eax, dword ptr [ebp - 0xc0]
006dc2ff test eax, eax
006dc301 je 0x6dc378
006dc303 push 0x3d
006dc305 mov ecx, eax
006dc307 call 0x7cb6e0
006dc30c cmp eax, 1
006dc30f jle 0x6dc378
006dc311 mov eax, dword ptr [edi]
006dc313 test eax, eax
006dc315 jne 0x6dc32d
006dc317 push 0xb6bf54
006dc31c push 0x10
006dc31e call 0xa112c0
006dc323 mov eax, dword ptr [edi]
006dc325 add esp, 8
006dc328 test eax, eax
006dc32a jne 0x6dc32d
006dc32c int3 
006dc32d mov ecx, dword ptr [edi + 4]
006dc330 mov edx, eax
006dc332 shr edx, cl
006dc334 mov ecx, dword ptr [edi + 8]
006dc337 xor edx, eax
006dc339 mov eax, edx
006dc33b shl eax, cl
006dc33d mov ecx, dword ptr [edi + 0xc]
006dc340 xor edx, eax
006dc342 mov eax, edx
006dc344 shr eax, cl
006dc346 mov ecx, edi
006dc348 xor edx, eax
006dc34a mov dword ptr [edi], edx
006dc34c and edx, 1
006dc34f jne 0x6dc35f
006dc351 call 0x7e90f0
006dc356 push 0
006dc358 push eax
006dc359 push 3
006dc35b push 0x46
006dc35d jmp 0x6dc36b
006dc35f call 0x7e90f0
006dc364 push 0
006dc366 push eax
006dc367 push 3
006dc369 push 0xa
006dc36b push 5
006dc36d lea ecx, [ebp - 0xd8]
006dc373 call 0x6b84e0
006dc378 mov byte ptr [ebp - 4], 0
006dc37c mov edx, dword ptr [ebp - 0xa4]
006dc382 test edx, edx
006dc384 je 0x6ddbc9
006dc38a mov ecx, dword ptr [ebp - 0x9c]
006dc390 mov eax, edx
006dc392 sub ecx, edx
006dc394 and ecx, 0xfffffff8
006dc397 cmp ecx, 0x1000
006dc39d jb 0x6dc3b3
006dc39f mov edx, dword ptr [edx - 4]
006dc3a2 add ecx, 0x23
006dc3a5 sub eax, edx
006dc3a7 add eax, -4
006dc3aa cmp eax, 0x1f
006dc3ad ja 0x6dc7b3
006dc3b3 push ecx
006dc3b4 push edx
006dc3b5 call 0xaef15c
006dc3ba add esp, 8
006dc3bd jmp 0x6ddbc9
006dc3c2 cmp eax, 0x186
006dc3c7 jne 0x6dc44f
006dc3cd mov eax, dword ptr [0xc7169c]
006dc3d2 cmp byte ptr [eax + 0x1eb], 0
006dc3d9 jne 0x6dc40c
006dc3db cmp dword ptr [eax + 8], 2
006dc3df jne 0x6dc3f7
006dc3e1 test esi, esi
006dc3e3 je 0x6dc3f7
006dc3e5 cmp dword ptr [esi + 0x26630], 0
006dc3ec ja 0x6dc40c
006dc3ee cmp byte ptr [esi + 0x26589], 0
006dc3f5 jne 0x6dc40c
006dc3f7 mov ecx, edi
006dc3f9 mov esi, 0x244
006dc3fe call 0x7e90f0
006dc403 push 0
006dc405 push eax
006dc406 push esi
006dc407 jmp 0x6ddbba
006dc40c mov ecx, edi
006dc40e call 0x7e90f0
006dc413 mov esi, dword ptr [0xc71678]
006dc419 mov ecx, edi
006dc41b mov dword ptr [ebp - 0xb8], eax
006dc421 call 0x7e90f0
006dc426 push 0
006dc428 push 0
006dc42a push dword ptr [ebp - 0xe0]
006dc430 lea ecx, [esi + 0x1a740]
006dc436 push eax
006dc437 push 0xf
006dc439 call 0x733610
006dc43e mov esi, eax
006dc440 mov eax, dword ptr [ebp - 0xb8]
006dc446 push 0
006dc448 push eax
006dc449 push esi
006dc44a jmp 0x6ddbba
006dc44f cmp eax, 0x37
006dc452 jne 0x6dc7b9
006dc458 mov dword ptr [ebp - 0x34], 0
006dc45f mov dword ptr [ebp - 0x30], 0
006dc466 mov dword ptr [ebp - 0x2c], 0
006dc46d cmp dword ptr [ebp - 0x104], 0
006dc474 mov ecx, 9
006dc479 mov eax, 0x2b
006dc47e mov byte ptr [ebp - 4], 3
006dc482 cmovne eax, ecx
006dc485 mov dword ptr [ebp - 0xb0], 0
006dc48f mov dword ptr [ebp - 0xac], eax
006dc495 lea ecx, [ebp - 0x34]
006dc498 lea eax, [ebp - 0xb0]
006dc49e push eax
006dc49f push 0
006dc4a1 call 0x4a11c0
006dc4a6 mov eax, dword ptr [ebp - 0x30]
006dc4a9 xor edx, edx
006dc4ab mov ecx, dword ptr [ebp - 0x34]
006dc4ae mov esi, eax
006dc4b0 sub esi, ecx
006dc4b2 sar esi, 3
006dc4b5 test esi, esi
006dc4b7 je 0x6dc4cb
006dc4b9 nop dword ptr [eax]
006dc4c0 cmp dword ptr [ecx + edx*8], 1
006dc4c4 je 0x6dc4f9
006dc4c6 inc edx
006dc4c7 cmp edx, esi
006dc4c9 jb 0x6dc4c0
006dc4cb mov dword ptr [ebp - 0xb0], 1
006dc4d5 mov dword ptr [ebp - 0xac], 0x2a
006dc4df cmp eax, dword ptr [ebp - 0x2c]
006dc4e2 je 0x6dc50a
006dc4e4 mov dword ptr [eax], 1
006dc4ea mov dword ptr [eax + 4], 0x2a
006dc4f1 add eax, 8
006dc4f4 mov dword ptr [ebp - 0x30], eax
006dc4f7 jmp 0x6dc520
006dc4f9 add dword ptr [ecx + edx*8 + 4], 0x2a
006dc4fe jns 0x6dc520
006dc500 mov dword ptr [ecx + edx*8 + 4], 0
006dc508 jmp 0x6dc520
006dc50a lea ecx, [ebp - 0xb0]
006dc510 push ecx
006dc511 push eax
006dc512 lea ecx, [ebp - 0x34]
006dc515 call 0x4a11c0
006dc51a mov eax, dword ptr [ebp - 0x30]
006dc51d mov ecx, dword ptr [ebp - 0x34]
006dc520 mov esi, eax
006dc522 xor edx, edx
006dc524 sub esi, ecx
006dc526 sar esi, 3
006dc529 test esi, esi
006dc52b je 0x6dc53b
006dc52d nop dword ptr [eax]
006dc530 cmp dword ptr [ecx + edx*8], 2
006dc534 je 0x6dc569
006dc536 inc edx
006dc537 cmp edx, esi
006dc539 jb 0x6dc530
006dc53b mov dword ptr [ebp - 0xb0], 2
006dc545 mov dword ptr [ebp - 0xac], 0xa
006dc54f cmp eax, dword ptr [ebp - 0x2c]
006dc552 je 0x6dc57a
006dc554 mov dword ptr [eax], 2
006dc55a mov dword ptr [eax + 4], 0xa
006dc561 add eax, 8
006dc564 mov dword ptr [ebp - 0x30], eax
006dc567 jmp 0x6dc590
006dc569 add dword ptr [ecx + edx*8 + 4], 0xa
006dc56e jns 0x6dc590
006dc570 mov dword ptr [ecx + edx*8 + 4], 0
006dc578 jmp 0x6dc590
006dc57a lea ecx, [ebp - 0xb0]
006dc580 push ecx
006dc581 push eax
006dc582 lea ecx, [ebp - 0x34]
006dc585 call 0x4a11c0
006dc58a mov eax, dword ptr [ebp - 0x30]
006dc58d mov ecx, dword ptr [ebp - 0x34]
006dc590 mov esi, eax
006dc592 xor edx, edx
006dc594 sub esi, ecx
006dc596 sar esi, 3
006dc599 test esi, esi
006dc59b je 0x6dc5ab
006dc59d nop dword ptr [eax]
006dc5a0 cmp dword ptr [ecx + edx*8], 3
006dc5a4 je 0x6dc5d9
006dc5a6 inc edx
006dc5a7 cmp edx, esi
006dc5a9 jb 0x6dc5a0
006dc5ab mov dword ptr [ebp - 0xb0], 3
006dc5b5 mov dword ptr [ebp - 0xac], 5
006dc5bf cmp eax, dword ptr [ebp - 0x2c]
006dc5c2 je 0x6dc5ea
006dc5c4 mov dword ptr [eax], 3
006dc5ca mov dword ptr [eax + 4], 5
006dc5d1 add eax, 8
006dc5d4 mov dword ptr [ebp - 0x30], eax
006dc5d7 jmp 0x6dc5fa
006dc5d9 add dword ptr [ecx + edx*8 + 4], 5
006dc5de jns 0x6dc5fa
006dc5e0 mov dword ptr [ecx + edx*8 + 4], 0
006dc5e8 jmp 0x6dc5fa
006dc5ea lea ecx, [ebp - 0xb0]
006dc5f0 push ecx
006dc5f1 push eax
006dc5f2 lea ecx, [ebp - 0x34]
006dc5f5 call 0x4a11c0
006dc5fa mov ecx, edi
006dc5fc call 0x7e90f0
006dc601 movq xmm0, qword ptr [0xb1f66c]
006dc609 sub esp, 0x10
006dc60c mov ecx, esp
006dc60e mov dword ptr [ecx], eax
006dc610 mov eax, dword ptr [0xb1f674]
006dc615 movq qword ptr [ecx + 4], xmm0
006dc61a mov dword ptr [ecx + 0xc], eax
006dc61d lea ecx, [ebp - 0x34]
006dc620 call 0x49cbf0
006dc625 cmp eax, 3
006dc628 ja 0x6dc77a
006dc62e jmp dword ptr [eax*4 + 0x6ddc70]
006dc635 push 3
006dc637 mov ecx, edi
006dc639 call 0x7e9020
006dc63e lea esi, [eax + 1]
006dc641 test esi, esi
006dc643 jle 0x6dc77a
006dc649 nop dword ptr [eax]
006dc650 mov edx, dword ptr [edi]
006dc652 test edx, edx
006dc654 jne 0x6dc66c
006dc656 push 0xb6bf54
006dc65b push 0x10
006dc65d call 0xa112c0
006dc662 mov edx, dword ptr [edi]
006dc664 add esp, 8
006dc667 test edx, edx
006dc669 jne 0x6dc66c
006dc66b int3 
006dc66c mov ecx, dword ptr [edi + 4]
006dc66f mov eax, edx
006dc671 shr eax, cl
006dc673 mov ecx, dword ptr [edi + 8]
006dc676 xor eax, edx
006dc678 mov edx, eax
006dc67a shl edx, cl
006dc67c mov ecx, dword ptr [edi + 0xc]
006dc67f xor edx, eax
006dc681 mov eax, edx
006dc683 shr eax, cl
006dc685 lea ecx, [ebp - 0xd8]
006dc68b push 0
006dc68d xor eax, edx
006dc68f push eax
006dc690 push 3
006dc692 push 0xa
006dc694 push 5
006dc696 mov dword ptr [edi], eax
006dc698 call 0x6b84e0
006dc69d sub esi, 1
006dc6a0 jne 0x6dc650
006dc6a2 jmp 0x6dc77a
006dc6a7 mov esi, 3
006dc6ac nop dword ptr [eax]
006dc6b0 mov edx, dword ptr [edi]
006dc6b2 test edx, edx
006dc6b4 jne 0x6dc6cc
006dc6b6 push 0xb6bf54
006dc6bb push 0x10
006dc6bd call 0xa112c0
006dc6c2 mov edx, dword ptr [edi]
006dc6c4 add esp, 8
006dc6c7 test edx, edx
006dc6c9 jne 0x6dc6cc
006dc6cb int3 
006dc6cc mov ecx, dword ptr [edi + 4]
006dc6cf mov eax, edx
006dc6d1 shr eax, cl
006dc6d3 mov ecx, dword ptr [edi + 8]
006dc6d6 xor eax, edx
006dc6d8 mov edx, eax
006dc6da shl edx, cl
006dc6dc mov ecx, dword ptr [edi + 0xc]
006dc6df xor edx, eax
006dc6e1 mov eax, edx
006dc6e3 shr eax, cl
006dc6e5 lea ecx, [ebp - 0xd8]
006dc6eb push 0
006dc6ed xor eax, edx
006dc6ef push eax
006dc6f0 push 0
006dc6f2 push 0x15e
006dc6f7 push 5
006dc6f9 mov dword ptr [edi], eax
006dc6fb call 0x6b84e0
006dc700 sub esi, 1
006dc703 jne 0x6dc6b0
006dc705 jmp 0x6dc77a
006dc707 mov ecx, edi
006dc709 call 0x7e90f0
006dc70e mov esi, dword ptr [0xc71678]
006dc714 mov ecx, edi
006dc716 mov dword ptr [ebp - 0xb8], eax
006dc71c call 0x7e90f0
006dc721 push 0
006dc723 push 0
006dc725 push dword ptr [ebp - 0xe0]
006dc72b push eax
006dc72c push 0x1b
006dc72e jmp 0x6dc757
006dc730 mov ecx, edi
006dc732 call 0x7e90f0
006dc737 mov esi, dword ptr [0xc71678]
006dc73d mov ecx, edi
006dc73f mov dword ptr [ebp - 0xb8], eax
006dc745 call 0x7e90f0
006dc74a push 0
006dc74c push 0
006dc74e push dword ptr [ebp - 0xe0]
006dc754 push eax
006dc755 push 4
006dc757 lea ecx, [esi + 0x1a740]
006dc75d call 0x733610
006dc762 push 0
006dc764 push dword ptr [ebp - 0xb8]
006dc76a lea ecx, [ebp - 0xd8]
006dc770 push eax
006dc771 push 0x64
006dc773 push 5
006dc775 call 0x6b84e0
006dc77a mov byte ptr [ebp - 4], 0
006dc77e mov edx, dword ptr [ebp - 0x34]
006dc781 test edx, edx
006dc783 je 0x6ddbc9
006dc789 mov ecx, dword ptr [ebp - 0x2c]
006dc78c mov eax, edx
006dc78e sub ecx, edx
006dc790 and ecx, 0xfffffff8
006dc793 cmp ecx, 0x1000
006dc799 jb 0x6dc3b3
006dc79f mov edx, dword ptr [edx - 4]
006dc7a2 add ecx, 0x23
006dc7a5 sub eax, edx
006dc7a7 add eax, -4
006dc7aa cmp eax, 0x1f
006dc7ad jbe 0x6dc3b3
006dc7b3 call dword ptr [0xb18894]
006dc7b9 cmp eax, 0x45
006dc7bc jne 0x6dccb3
006dc7c2 mov dword ptr [ebp - 0xa4], 0
006dc7cc mov dword ptr [ebp - 0xa0], 0
006dc7d6 mov dword ptr [ebp - 0x9c], 0
006dc7e0 mov byte ptr [ebp - 4], 4
006dc7e4 lea eax, [ebp - 0xb0]
006dc7ea cmp dword ptr [ecx + 0x30], 2
006dc7ee lea ecx, [ebp - 0xa4]
006dc7f4 push eax
006dc7f5 mov dword ptr [ebp - 0xb0], 0x28
006dc7ff mov dword ptr [ebp - 0xac], 0xf
006dc809 push 0
006dc80b jne 0x6dc98e
006dc811 call 0x4a11c0
006dc816 mov eax, dword ptr [ebp - 0xa0]
006dc81c xor ecx, ecx
006dc81e mov esi, dword ptr [ebp - 0xa4]
006dc824 mov edx, eax
006dc826 sub edx, esi
006dc828 sar edx, 3
006dc82b test edx, edx
006dc82d je 0x6dc83e
006dc82f nop 
006dc830 cmp dword ptr [esi + ecx*8], 0x6000a
006dc837 je 0x6dc872
006dc839 inc ecx
006dc83a cmp ecx, edx
006dc83c jb 0x6dc830
006dc83e mov dword ptr [ebp - 0xb0], 0x6000a
006dc848 mov dword ptr [ebp - 0xac], 0xa
006dc852 cmp eax, dword ptr [ebp - 0x9c]
006dc858 je 0x6dc883
006dc85a mov dword ptr [eax], 0x6000a
006dc860 mov dword ptr [eax + 4], 0xa
006dc867 add eax, 8
006dc86a mov dword ptr [ebp - 0xa0], eax
006dc870 jmp 0x6dc8a2
006dc872 add dword ptr [esi + ecx*8 + 4], 0xa
006dc877 jns 0x6dc8a2
006dc879 mov dword ptr [esi + ecx*8 + 4], 0
006dc881 jmp 0x6dc8a2
006dc883 lea ecx, [ebp - 0xb0]
006dc889 push ecx
006dc88a push eax
006dc88b lea ecx, [ebp - 0xa4]
006dc891 call 0x4a11c0
006dc896 mov eax, dword ptr [ebp - 0xa0]
006dc89c mov esi, dword ptr [ebp - 0xa4]
006dc8a2 mov edx, eax
006dc8a4 xor ecx, ecx
006dc8a6 sub edx, esi
006dc8a8 sar edx, 3
006dc8ab test edx, edx
006dc8ad je 0x6dc8be
006dc8af nop 
006dc8b0 cmp dword ptr [esi + ecx*8], 0xb000a
006dc8b7 je 0x6dc8f2
006dc8b9 inc ecx
006dc8ba cmp ecx, edx
006dc8bc jb 0x6dc8b0
006dc8be mov dword ptr [ebp - 0xb0], 0xb000a
006dc8c8 mov dword ptr [ebp - 0xac], 5
006dc8d2 cmp eax, dword ptr [ebp - 0x9c]
006dc8d8 je 0x6dc903
006dc8da mov dword ptr [eax], 0xb000a
006dc8e0 mov dword ptr [eax + 4], 5
006dc8e7 add eax, 8
006dc8ea mov dword ptr [ebp - 0xa0], eax
006dc8f0 jmp 0x6dc922
006dc8f2 add dword ptr [esi + ecx*8 + 4], 5
006dc8f7 jns 0x6dc922
006dc8f9 mov dword ptr [esi + ecx*8 + 4], 0
006dc901 jmp 0x6dc922
006dc903 lea ecx, [ebp - 0xb0]
006dc909 push ecx
006dc90a push eax
006dc90b lea ecx, [ebp - 0xa4]
006dc911 call 0x4a11c0
006dc916 mov eax, dword ptr [ebp - 0xa0]
006dc91c mov esi, dword ptr [ebp - 0xa4]
006dc922 mov edx, eax
006dc924 xor ecx, ecx
006dc926 sub edx, esi
006dc928 sar edx, 3
006dc92b test edx, edx
006dc92d je 0x6dc93b
006dc92f nop 
006dc930 cmp dword ptr [esi + ecx*8], 0x46
006dc934 je 0x6dc976
006dc936 inc ecx
006dc937 cmp ecx, edx
006dc939 jb 0x6dc930
006dc93b mov dword ptr [ebp - 0xb0], 0x46
006dc945 mov dword ptr [ebp - 0xac], 0xf
006dc94f cmp eax, dword ptr [ebp - 0x9c]
006dc955 je 0x6dcb83
006dc95b mov dword ptr [eax], 0x46
006dc961 mov dword ptr [eax + 4], 0xf
006dc968 add eax, 8
006dc96b mov dword ptr [ebp - 0xa0], eax
006dc971 jmp 0x6dcb9c
006dc976 add dword ptr [esi + ecx*8 + 4], 0xf
006dc97b jns 0x6dcb9c
006dc981 mov dword ptr [esi + ecx*8 + 4], 0
006dc989 jmp 0x6dcb9c
006dc98e call 0x4a11c0
006dc993 mov eax, dword ptr [ebp - 0xa0]
006dc999 xor ecx, ecx
006dc99b mov esi, dword ptr [ebp - 0xa4]
006dc9a1 mov edx, eax
006dc9a3 sub edx, esi
006dc9a5 sar edx, 3
006dc9a8 test edx, edx
006dc9aa je 0x6dc9bb
006dc9ac nop dword ptr [eax]
006dc9b0 cmp dword ptr [esi + ecx*8], 0x1e
006dc9b4 je 0x6dc9ef
006dc9b6 inc ecx
006dc9b7 cmp ecx, edx
006dc9b9 jb 0x6dc9b0
006dc9bb mov dword ptr [ebp - 0xb0], 0x1e
006dc9c5 mov dword ptr [ebp - 0xac], 0x14
006dc9cf cmp eax, dword ptr [ebp - 0x9c]
006dc9d5 je 0x6dca00
006dc9d7 mov dword ptr [eax], 0x1e
006dc9dd mov dword ptr [eax + 4], 0x14
006dc9e4 add eax, 8
006dc9e7 mov dword ptr [ebp - 0xa0], eax
006dc9ed jmp 0x6dca1f
006dc9ef add dword ptr [esi + ecx*8 + 4], 0x14
006dc9f4 jns 0x6dca1f
006dc9f6 mov dword ptr [esi + ecx*8 + 4], 0
006dc9fe jmp 0x6dca1f
006dca00 lea ecx, [ebp - 0xb0]
006dca06 push ecx
006dca07 push eax
006dca08 lea ecx, [ebp - 0xa4]
006dca0e call 0x4a11c0
006dca13 mov eax, dword ptr [ebp - 0xa0]
006dca19 mov esi, dword ptr [ebp - 0xa4]
006dca1f mov edx, eax
006dca21 xor ecx, ecx
006dca23 sub edx, esi
006dca25 sar edx, 3
006dca28 test edx, edx
006dca2a je 0x6dca3b
006dca2c nop dword ptr [eax]
006dca30 cmp dword ptr [esi + ecx*8], 0x14
006dca34 je 0x6dca6f
006dca36 inc ecx
006dca37 cmp ecx, edx
006dca39 jb 0x6dca30
006dca3b mov dword ptr [ebp - 0xb0], 0x14
006dca45 mov dword ptr [ebp - 0xac], 0xf
006dca4f cmp eax, dword ptr [ebp - 0x9c]
006dca55 je 0x6dca80
006dca57 mov dword ptr [eax], 0x14
006dca5d mov dword ptr [eax + 4], 0xf
006dca64 add eax, 8
006dca67 mov dword ptr [ebp - 0xa0], eax
006dca6d jmp 0x6dca9f
006dca6f add dword ptr [esi + ecx*8 + 4], 0xf
006dca74 jns 0x6dca9f
006dca76 mov dword ptr [esi + ecx*8 + 4], 0
006dca7e jmp 0x6dca9f
006dca80 lea ecx, [ebp - 0xb0]
006dca86 push ecx
006dca87 push eax
006dca88 lea ecx, [ebp - 0xa4]
006dca8e call 0x4a11c0
006dca93 mov eax, dword ptr [ebp - 0xa0]
006dca99 mov esi, dword ptr [ebp - 0xa4]
006dca9f mov edx, eax
006dcaa1 xor ecx, ecx
006dcaa3 sub edx, esi
006dcaa5 sar edx, 3
006dcaa8 test edx, edx
006dcaaa je 0x6dcabb
006dcaac nop dword ptr [eax]
006dcab0 cmp dword ptr [esi + ecx*8], 0x5a
006dcab4 je 0x6dcaef
006dcab6 inc ecx
006dcab7 cmp ecx, edx
006dcab9 jb 0x6dcab0
006dcabb mov dword ptr [ebp - 0xb0], 0x5a
006dcac5 mov dword ptr [ebp - 0xac], 4
006dcacf cmp eax, dword ptr [ebp - 0x9c]
006dcad5 je 0x6dcb00
006dcad7 mov dword ptr [eax], 0x5a
006dcadd mov dword ptr [eax + 4], 4
006dcae4 add eax, 8
006dcae7 mov dword ptr [ebp - 0xa0], eax
006dcaed jmp 0x6dcb1f
006dcaef add dword ptr [esi + ecx*8 + 4], 4
006dcaf4 jns 0x6dcb1f
006dcaf6 mov dword ptr [esi + ecx*8 + 4], 0
006dcafe jmp 0x6dcb1f
006dcb00 lea ecx, [ebp - 0xb0]
006dcb06 push ecx
006dcb07 push eax
006dcb08 lea ecx, [ebp - 0xa4]
006dcb0e call 0x4a11c0
006dcb13 mov eax, dword ptr [ebp - 0xa0]
006dcb19 mov esi, dword ptr [ebp - 0xa4]
006dcb1f mov edx, eax
006dcb21 xor ecx, ecx
006dcb23 sub edx, esi
006dcb25 sar edx, 3
006dcb28 test edx, edx
006dcb2a je 0x6dcb3e
006dcb2c nop dword ptr [eax]
006dcb30 cmp dword ptr [esi + ecx*8], 0x12c
006dcb37 je 0x6dcb72
006dcb39 inc ecx
006dcb3a cmp ecx, edx
006dcb3c jb 0x6dcb30
006dcb3e mov dword ptr [ebp - 0xb0], 0x12c
006dcb48 mov dword ptr [ebp - 0xac], 4
006dcb52 cmp eax, dword ptr [ebp - 0x9c]
006dcb58 je 0x6dcb83
006dcb5a mov dword ptr [eax], 0x12c
006dcb60 mov dword ptr [eax + 4], 4
006dcb67 add eax, 8
006dcb6a mov dword ptr [ebp - 0xa0], eax
006dcb70 jmp 0x6dcb9c
006dcb72 add dword ptr [esi + ecx*8 + 4], 4
006dcb77 jns 0x6dcb9c
006dcb79 mov dword ptr [esi + ecx*8 + 4], 0
006dcb81 jmp 0x6dcb9c
006dcb83 lea ecx, [ebp - 0xb0]
006dcb89 push ecx
006dcb8a push eax
006dcb8b lea ecx, [ebp - 0xa4]
006dcb91 call 0x4a11c0
006dcb96 mov esi, dword ptr [ebp - 0xa4]
006dcb9c push 2
006dcb9e mov ecx, edi
006dcba0 call 0x7e9020
006dcba5 add eax, 2
006dcba8 mov dword ptr [ebp - 0xc0], eax
006dcbae test eax, eax
006dcbb0 jle 0x6dcc90
006dcbb6 mov ecx, edi
006dcbb8 call 0x7e90f0
006dcbbd movq xmm0, qword ptr [0xb1f66c]
006dcbc5 sub esp, 0x10
006dcbc8 mov ecx, esp
006dcbca mov dword ptr [ecx], eax
006dcbcc mov eax, dword ptr [0xb1f674]
006dcbd1 movq qword ptr [ecx + 4], xmm0
006dcbd6 mov dword ptr [ecx + 0xc], eax
006dcbd9 lea ecx, [ebp - 0xa4]
006dcbdf call 0x49cbf0
006dcbe4 mov esi, eax
006dcbe6 mov ecx, edi
006dcbe8 movzx eax, si
006dcbeb mov dword ptr [ebp - 0xb8], eax
006dcbf1 shr esi, 0x10
006dcbf4 call 0x7e90f0
006dcbf9 mov ecx, edi
006dcbfb call 0x7e90f0
006dcc00 push 0
006dcc02 push eax
006dcc03 push esi
006dcc04 push dword ptr [ebp - 0xb8]
006dcc0a lea ecx, [ebp - 0xd8]
006dcc10 push 5
006dcc12 call 0x6b84e0
006dcc17 mov eax, dword ptr [ebp - 0x100]
006dcc1d mov esi, dword ptr [ebp - 0xa4]
006dcc23 cmp dword ptr [eax + 0x30], 2
006dcc27 jne 0x6dcc83
006dcc29 cmp dword ptr [ebp - 0xb8], 0xa
006dcc30 jne 0x6dcc83
006dcc32 mov ecx, dword ptr [ebp - 0xa0]
006dcc38 xor eax, eax
006dcc3a sub ecx, esi
006dcc3c sar ecx, 3
006dcc3f test ecx, ecx
006dcc41 je 0x6dcc83
006dcc43 cmp dword ptr [esi + eax*8], 0x6000a
006dcc4a je 0x6dcc53
006dcc4c inc eax
006dcc4d cmp eax, ecx
006dcc4f jb 0x6dcc43
006dcc51 jmp 0x6dcc62
006dcc53 add dword ptr [esi + eax*8 + 4], -0xa
006dcc58 jns 0x6dcc62
006dcc5a mov dword ptr [esi + eax*8 + 4], 0
006dcc62 xor eax, eax
006dcc64 cmp dword ptr [esi + eax*8], 0xb000a
006dcc6b je 0x6dcc74
006dcc6d inc eax
006dcc6e cmp eax, ecx
006dcc70 jb 0x6dcc64
006dcc72 jmp 0x6dcc83
006dcc74 add dword ptr [esi + eax*8 + 4], -5
006dcc79 jns 0x6dcc83
006dcc7b mov dword ptr [esi + eax*8 + 4], 0
006dcc83 sub dword ptr [ebp - 0xc0], 1
006dcc8a jne 0x6dcbb6
006dcc90 mov byte ptr [ebp - 4], 0
006dcc94 test esi, esi
006dcc96 je 0x6ddbc9
006dcc9c mov eax, dword ptr [ebp - 0x9c]
006dcca2 sub eax, esi
006dcca4 sar eax, 3
006dcca7 push eax
006dcca8 push esi
006dcca9 call 0x426940
006dccae jmp 0x6ddbc9
006dccb3 cmp eax, 0x3c
006dccb6 je 0x6dccce
006dccb8 cmp eax, 0x33
006dccbb je 0x6dccce
006dccbd cmp eax, 0x35
006dccc0 je 0x6dccce
006dccc2 mov byte ptr [ebp - 0xb1], 0
006dccc9 cmp eax, 0x39
006dcccc jne 0x6dccd5
006dccce mov byte ptr [ebp - 0xb1], 1
006dccd5 cmp byte ptr [ebp - 0xbb], 0
006dccdc jne 0x6ddb2c
006dcce2 cmp eax, 0x39
006dcce5 jne 0x6dcd04
006dcce7 push 2
006dcce9 mov ecx, edi
006dcceb call 0x7e9020
006dccf0 test eax, eax
006dccf2 je 0x6ddb2c
006dccf8 mov esi, dword ptr [0xc71678]
006dccfe mov eax, dword ptr [ebp - 0xf8]
006dcd04 xor ecx, ecx
006dcd06 mov dword ptr [ebp - 0x34], 0
006dcd0d cmp eax, 0x39
006dcd10 mov dword ptr [ebp - 0x30], 0
006dcd17 mov dword ptr [ebp - 0x2c], 0
006dcd1e sete cl
006dcd21 lea ecx, [ecx*4 + 1]
006dcd28 mov dword ptr [ebp - 0xe4], ecx
006dcd2e cmp byte ptr [ebp - 0xb1], 0
006dcd35 mov byte ptr [ebp - 4], 5
006dcd39 je 0x6dce09
006dcd3f lea ecx, [esi + 0x1baa8]
006dcd45 push 0x9f
006dcd4a call 0x44bfb0
006dcd4f test al, al
006dcd51 je 0x6dce09
006dcd57 lea eax, [ebp - 0xc4]
006dcd5d mov dword ptr [ebp - 0xc4], 7
006dcd67 push eax
006dcd68 push 0
006dcd6a lea ecx, [ebp - 0x34]
006dcd6d mov dword ptr [ebp - 0xc0], 0x50
006dcd77 call 0x4a11c0
006dcd7c cmp dword ptr [ebp - 0xf8], 0x39
006dcd83 je 0x6dd0cb
006dcd89 mov edx, dword ptr [ebp - 0x30]
006dcd8c xor eax, eax
006dcd8e mov esi, dword ptr [ebp - 0x34]
006dcd91 mov ecx, edx
006dcd93 sub ecx, esi
006dcd95 sar ecx, 3
006dcd98 test ecx, ecx
006dcd9a je 0x6dcdab
006dcd9c nop dword ptr [eax]
006dcda0 cmp dword ptr [esi + eax*8], 6
006dcda4 je 0x6dcddc
006dcda6 inc eax
006dcda7 cmp eax, ecx
006dcda9 jb 0x6dcda0
006dcdab mov dword ptr [ebp - 0xc4], 6
006dcdb5 mov dword ptr [ebp - 0xc0], 0x14
006dcdbf cmp edx, dword ptr [ebp - 0x2c]
006dcdc2 je 0x6dcdf4
006dcdc4 mov dword ptr [edx], 6
006dcdca mov dword ptr [edx + 4], 0x14
006dcdd1 add edx, 8
006dcdd4 mov dword ptr [ebp - 0x30], edx
006dcdd7 jmp 0x6dd0cb
006dcddc add dword ptr [esi + eax*8 + 4], 0x14
006dcde1 jns 0x6dd0cb
006dcde7 mov dword ptr [esi + eax*8 + 4], 0
006dcdef jmp 0x6dd0cb
006dcdf4 lea eax, [ebp - 0xc4]
006dcdfa push eax
006dcdfb push edx
006dcdfc lea ecx, [ebp - 0x34]
006dcdff call 0x4a11c0
006dce04 jmp 0x6dd0cb
006dce09 lea eax, [ebp - 0xc4]
006dce0f mov dword ptr [ebp - 0xc4], 0
006dce19 push eax
006dce1a push 0
006dce1c lea ecx, [ebp - 0x34]
006dce1f mov dword ptr [ebp - 0xc0], 0xa
006dce29 call 0x4a11c0
006dce2e mov esi, dword ptr [ebp - 0xf8]
006dce34 mov eax, dword ptr [ebp - 0x30]
006dce37 mov ecx, dword ptr [ebp - 0x34]
006dce3a cmp esi, 0x39
006dce3d je 0x6dcf45
006dce43 mov dword ptr [ebp - 0xa8], eax
006dce49 xor edx, edx
006dce4b sub dword ptr [ebp - 0xa8], ecx
006dce51 sar dword ptr [ebp - 0xa8], 3
006dce58 cmp dword ptr [ebp - 0xa8], edx
006dce5e jbe 0x6dce6f
006dce60 cmp dword ptr [ecx + edx*8], 1
006dce64 je 0x6dce9d
006dce66 inc edx
006dce67 cmp edx, dword ptr [ebp - 0xa8]
006dce6d jb 0x6dce60
006dce6f mov dword ptr [ebp - 0xc4], 1
006dce79 mov dword ptr [ebp - 0xc0], 1
006dce83 cmp eax, dword ptr [ebp - 0x2c]
006dce86 je 0x6dceae
006dce88 mov dword ptr [eax], 1
006dce8e mov dword ptr [eax + 4], 1
006dce95 add eax, 8
006dce98 mov dword ptr [ebp - 0x30], eax
006dce9b jmp 0x6dcec4
006dce9d add dword ptr [ecx + edx*8 + 4], 1
006dcea2 jns 0x6dcec4
006dcea4 mov dword ptr [ecx + edx*8 + 4], 0
006dceac jmp 0x6dcec4
006dceae lea ecx, [ebp - 0xc4]
006dceb4 push ecx
006dceb5 push eax
006dceb6 lea ecx, [ebp - 0x34]
006dceb9 call 0x4a11c0
006dcebe mov eax, dword ptr [ebp - 0x30]
006dcec1 mov ecx, dword ptr [ebp - 0x34]
006dcec4 mov dword ptr [ebp - 0xa8], eax
006dceca xor edx, edx
006dcecc sub dword ptr [ebp - 0xa8], ecx
006dced2 sar dword ptr [ebp - 0xa8], 3
006dced9 cmp dword ptr [ebp - 0xa8], edx
006dcedf jbe 0x6dcef0
006dcee1 cmp dword ptr [ecx + edx*8], 2
006dcee5 je 0x6dcf1e
006dcee7 inc edx
006dcee8 cmp edx, dword ptr [ebp - 0xa8]
006dceee jb 0x6dcee1
006dcef0 mov dword ptr [ebp - 0xc4], 2
006dcefa mov dword ptr [ebp - 0xc0], 1
006dcf04 cmp eax, dword ptr [ebp - 0x2c]
006dcf07 je 0x6dcf2f
006dcf09 mov dword ptr [eax], 2
006dcf0f mov dword ptr [eax + 4], 1
006dcf16 add eax, 8
006dcf19 mov dword ptr [ebp - 0x30], eax
006dcf1c jmp 0x6dcf45
006dcf1e add dword ptr [ecx + edx*8 + 4], 1
006dcf23 jns 0x6dcf45
006dcf25 mov dword ptr [ecx + edx*8 + 4], 0
006dcf2d jmp 0x6dcf45
006dcf2f lea ecx, [ebp - 0xc4]
006dcf35 push ecx
006dcf36 push eax
006dcf37 lea ecx, [ebp - 0x34]
006dcf3a call 0x4a11c0
006dcf3f mov eax, dword ptr [ebp - 0x30]
006dcf42 mov ecx, dword ptr [ebp - 0x34]
006dcf45 cmp byte ptr [ebp - 0xb1], 0
006dcf4c je 0x6dd0af
006dcf52 mov dword ptr [ebp - 0xa8], eax
006dcf58 xor edx, edx
006dcf5a sub dword ptr [ebp - 0xa8], ecx
006dcf60 sar dword ptr [ebp - 0xa8], 3
006dcf67 cmp dword ptr [ebp - 0xa8], edx
006dcf6d jbe 0x6dcf7f
006dcf6f nop 
006dcf70 cmp dword ptr [ecx + edx*8], 5
006dcf74 je 0x6dcfad
006dcf76 inc edx
006dcf77 cmp edx, dword ptr [ebp - 0xa8]
006dcf7d jb 0x6dcf70
006dcf7f mov dword ptr [ebp - 0xc4], 5
006dcf89 mov dword ptr [ebp - 0xc0], 0xa
006dcf93 cmp eax, dword ptr [ebp - 0x2c]
006dcf96 je 0x6dcfbe
006dcf98 mov dword ptr [eax], 5
006dcf9e mov dword ptr [eax + 4], 0xa
006dcfa5 add eax, 8
006dcfa8 mov dword ptr [ebp - 0x30], eax
006dcfab jmp 0x6dcfd4
006dcfad add dword ptr [ecx + edx*8 + 4], 0xa
006dcfb2 jns 0x6dcfd4
006dcfb4 mov dword ptr [ecx + edx*8 + 4], 0
006dcfbc jmp 0x6dcfd4
006dcfbe lea ecx, [ebp - 0xc4]
006dcfc4 push ecx
006dcfc5 push eax
006dcfc6 lea ecx, [ebp - 0x34]
006dcfc9 call 0x4a11c0
006dcfce mov eax, dword ptr [ebp - 0x30]
006dcfd1 mov ecx, dword ptr [ebp - 0x34]
006dcfd4 cmp esi, 0x39
006dcfd7 je 0x6dd046
006dcfd9 mov esi, eax
006dcfdb xor edx, edx
006dcfdd sub esi, ecx
006dcfdf sar esi, 3
006dcfe2 test esi, esi
006dcfe4 je 0x6dcff1
006dcfe6 cmp dword ptr [ecx + edx*8], 6
006dcfea je 0x6dd01f
006dcfec inc edx
006dcfed cmp edx, esi
006dcfef jb 0x6dcfe6
006dcff1 mov dword ptr [ebp - 0xc4], 6
006dcffb mov dword ptr [ebp - 0xc0], 0x14
006dd005 cmp eax, dword ptr [ebp - 0x2c]
006dd008 je 0x6dd030
006dd00a mov dword ptr [eax], 6
006dd010 mov dword ptr [eax + 4], 0x14
006dd017 add eax, 8
006dd01a mov dword ptr [ebp - 0x30], eax
006dd01d jmp 0x6dd046
006dd01f add dword ptr [ecx + edx*8 + 4], 0x14
006dd024 jns 0x6dd046
006dd026 mov dword ptr [ecx + edx*8 + 4], 0
006dd02e jmp 0x6dd046
006dd030 lea ecx, [ebp - 0xc4]
006dd036 push ecx
006dd037 push eax
006dd038 lea ecx, [ebp - 0x34]
006dd03b call 0x4a11c0
006dd040 mov eax, dword ptr [ebp - 0x30]
006dd043 mov ecx, dword ptr [ebp - 0x34]
006dd046 mov esi, eax
006dd048 xor edx, edx
006dd04a sub esi, ecx
006dd04c sar esi, 3
006dd04f test esi, esi
006dd051 je 0x6dd05e
006dd053 cmp dword ptr [ecx + edx*8], 3
006dd057 je 0x6dd08c
006dd059 inc edx
006dd05a cmp edx, esi
006dd05c jb 0x6dd053
006dd05e mov dword ptr [ebp - 0xc4], 3
006dd068 mov dword ptr [ebp - 0xc0], 0x3a
006dd072 cmp eax, dword ptr [ebp - 0x2c]
006dd075 je 0x6dd09d
006dd077 mov dword ptr [eax], 3
006dd07d mov dword ptr [eax + 4], 0x3a
006dd084 add eax, 8
006dd087 mov dword ptr [ebp - 0x30], eax
006dd08a jmp 0x6dd0cb
006dd08c add dword ptr [ecx + edx*8 + 4], 0x3a
006dd091 jns 0x6dd0cb
006dd093 mov dword ptr [ecx + edx*8 + 4], 0
006dd09b jmp 0x6dd0cb
006dd09d lea ecx, [ebp - 0xc4]
006dd0a3 push ecx
006dd0a4 push eax
006dd0a5 lea ecx, [ebp - 0x34]
006dd0a8 call 0x4a11c0
006dd0ad jmp 0x6dd0cb
006dd0af push 0
006dd0b1 push 0xa
006dd0b3 push 4
006dd0b5 lea ecx, [ebp - 0x34]
006dd0b8 call 0x49cb60
006dd0bd push 0
006dd0bf push 0x4e
006dd0c1 push 3
006dd0c3 lea ecx, [ebp - 0x34]
006dd0c6 call 0x49cb60
006dd0cb mov dword ptr [ebp - 0xec], 0
006dd0d5 mov ecx, edi
006dd0d7 call 0x7e90f0
006dd0dc movq xmm0, qword ptr [0xb1f66c]
006dd0e4 sub esp, 0x10
006dd0e7 mov ecx, esp
006dd0e9 mov dword ptr [ecx], eax
006dd0eb mov eax, dword ptr [0xb1f674]
006dd0f0 movq qword ptr [ecx + 4], xmm0
006dd0f5 mov dword ptr [ecx + 0xc], eax
006dd0f8 lea ecx, [ebp - 0x34]
006dd0fb call 0x49cbf0
006dd100 mov esi, eax
006dd102 cmp esi, 7
006dd105 ja 0x6ddaf0
006dd10b jmp dword ptr [esi*4 + 0x6ddc80]
006dd112 mov ecx, edi
006dd114 call 0x7e90f0
006dd119 push 0
006dd11b push eax
006dd11c push 0
006dd11e push 0x15e
006dd123 jmp 0x6ddae3
006dd128 mov ecx, edi
006dd12a call 0x7e90f0
006dd12f push 0
006dd131 push eax
006dd132 push 0
006dd134 push 0x32
006dd136 jmp 0x6ddae3
006dd13b mov ecx, edi
006dd13d call 0x7e90f0
006dd142 push 0
006dd144 push eax
006dd145 push 0
006dd147 push 0x3c
006dd149 jmp 0x6ddae3
006dd14e cmp byte ptr [ebp - 0xb1], 0
006dd155 mov ecx, 7
006dd15a mov eax, 4
006dd15f cmovne eax, ecx
006dd162 mov ecx, edi
006dd164 push eax
006dd165 call 0x7e9020
006dd16a mov ecx, 2
006dd16f cmp eax, ecx
006dd171 cmovg ecx, eax
006dd174 cmp byte ptr [ebp - 0xd9], 0
006dd17b mov dword ptr [ebp - 0xa8], ecx
006dd181 je 0x6dd19a
006dd183 mov ecx, dword ptr [ebp - 0xf4]
006dd189 call 0x7e90f0
006dd18e push 0
006dd190 push eax
006dd191 push 0
006dd193 push 0x12c
006dd198 jmp 0x6dd20c
006dd19a cmp byte ptr [ebp - 0xb9], 0
006dd1a1 je 0x6dd1b7
006dd1a3 mov ecx, dword ptr [ebp - 0xf0]
006dd1a9 call 0x7e90f0
006dd1ae push 0
006dd1b0 push eax
006dd1b1 push 0
006dd1b3 push 0x46
006dd1b5 jmp 0x6dd20c
006dd1b7 cmp byte ptr [ebp - 0xda], 0
006dd1be je 0x6dd1d4
006dd1c0 mov ecx, dword ptr [ebp - 0x10c]
006dd1c6 call 0x7e90f0
006dd1cb push 0
006dd1cd push eax
006dd1ce push 0
006dd1d0 push 0x28
006dd1d2 jmp 0x6dd20c
006dd1d4 cmp byte ptr [ebp - 0xdb], 0
006dd1db je 0x6dd1f1
006dd1dd mov ecx, dword ptr [ebp - 0x110]
006dd1e3 call 0x7e90f0
006dd1e8 push 0
006dd1ea push eax
006dd1eb push 0
006dd1ed push 0xa
006dd1ef jmp 0x6dd20c
006dd1f1 cmp byte ptr [ebp - 0xdc], 0
006dd1f8 je 0x6dd219
006dd1fa mov ecx, dword ptr [ebp - 0xac]
006dd200 call 0x7e90f0
006dd205 push 0
006dd207 push eax
006dd208 push 0
006dd20a push 0x1e
006dd20c push 5
006dd20e lea ecx, [ebp - 0xd8]
006dd214 call 0x6b84e0
006dd219 push 3
006dd21b mov ecx, edi
006dd21d call 0x7e9020
006dd222 test eax, eax
006dd224 je 0x6dd243
006dd226 mov ecx, dword ptr [0xc71678]
006dd22c push 0x2a
006dd22e lea ecx, [ecx + 0x1baa8]
006dd234 call 0x44bfb0
006dd239 test al, al
006dd23b je 0x6dd243
006dd23d inc dword ptr [ebp - 0xa8]
006dd243 mov ecx, dword ptr [0xc71678]
006dd249 push 1
006dd24b add ecx, 0x1baa8
006dd251 push ecx
006dd252 push 0xc7
006dd257 call 0x9be080
006dd25c test eax, eax
006dd25e mov eax, dword ptr [ebp - 0xa8]
006dd264 je 0x6dd26e
006dd266 add eax, eax
006dd268 mov dword ptr [ebp - 0xa8], eax
006dd26e cmp byte ptr [ebp - 0xba], 0
006dd275 je 0x6dd2b6
006dd277 xor ecx, ecx
006dd279 add eax, eax
006dd27b cmp byte ptr [ebp - 0xb8], cl
006dd281 cmove eax, ecx
006dd284 mov dword ptr [ebp - 0xa8], eax
006dd28a test eax, eax
006dd28c jne 0x6dd2b6
006dd28e push eax
006dd28f push ecx
006dd290 mov ecx, edi
006dd292 call 0x7e90f0
006dd297 add esp, 4
006dd29a lea ecx, [ebp - 0xd8]
006dd2a0 push eax
006dd2a1 push 0
006dd2a3 push 0
006dd2a5 push 0x12
006dd2a7 call 0x6b84e0
006dd2ac mov dword ptr [ebp - 0xa8], 0
006dd2b6 mov dword ptr [ebp - 0xa4], 0
006dd2c0 mov dword ptr [ebp - 0xa0], 0
006dd2ca mov dword ptr [ebp - 0x9c], 0
006dd2d4 mov byte ptr [ebp - 4], 6
006dd2d8 lea ecx, [ebp - 0xa4]
006dd2de cmp esi, 7
006dd2e1 jne 0x6dd727
006dd2e7 lea eax, [ebp - 0xfc]
006dd2ed mov dword ptr [ebp - 0xfc], 0
006dd2f7 push eax
006dd2f8 push 0
006dd2fa mov dword ptr [ebp - 0xf8], 0x19
006dd304 call 0x4a11c0
006dd309 cmp dword ptr [ebp - 0x104], 0
006dd310 mov ecx, 4
006dd315 mov edx, dword ptr [ebp - 0xa0]
006dd31b mov eax, 0x14
006dd320 cmovne eax, ecx
006dd323 mov esi, edx
006dd325 mov ecx, dword ptr [ebp - 0xa4]
006dd32b sub esi, ecx
006dd32d mov dword ptr [ebp - 0xc0], eax
006dd333 xor eax, eax
006dd335 sar esi, 3
006dd338 test esi, esi
006dd33a je 0x6dd34b
006dd33c nop dword ptr [eax]
006dd340 cmp dword ptr [ecx + eax*8], 1
006dd344 je 0x6dd37d
006dd346 inc eax
006dd347 cmp eax, esi
006dd349 jb 0x6dd340
006dd34b mov esi, dword ptr [ebp - 0xc0]
006dd351 mov dword ptr [ebp - 0x118], 1
006dd35b mov dword ptr [ebp - 0x114], esi
006dd361 cmp edx, dword ptr [ebp - 0x9c]
006dd367 je 0x6dd393
006dd369 mov dword ptr [edx], 1
006dd36f mov dword ptr [edx + 4], esi
006dd372 add edx, 8
006dd375 mov dword ptr [ebp - 0xa0], edx
006dd37b jmp 0x6dd3b2
006dd37d mov esi, dword ptr [ebp - 0xc0]
006dd383 add dword ptr [ecx + eax*8 + 4], esi
006dd387 jns 0x6dd3b2
006dd389 mov dword ptr [ecx + eax*8 + 4], 0
006dd391 jmp 0x6dd3b2
006dd393 lea eax, [ebp - 0x118]
006dd399 push eax
006dd39a push edx
006dd39b lea ecx, [ebp - 0xa4]
006dd3a1 call 0x4a11c0
006dd3a6 mov edx, dword ptr [ebp - 0xa0]
006dd3ac mov ecx, dword ptr [ebp - 0xa4]
006dd3b2 mov esi, edx
006dd3b4 xor eax, eax
006dd3b6 sub esi, ecx
006dd3b8 sar esi, 3
006dd3bb test esi, esi
006dd3bd je 0x6dd3cb
006dd3bf nop 
006dd3c0 cmp dword ptr [ecx + eax*8], 2
006dd3c4 je 0x6dd3ff
006dd3c6 inc eax
006dd3c7 cmp eax, esi
006dd3c9 jb 0x6dd3c0
006dd3cb mov dword ptr [ebp - 0x120], 2
006dd3d5 mov dword ptr [ebp - 0x11c], 0xa
006dd3df cmp edx, dword ptr [ebp - 0x9c]
006dd3e5 je 0x6dd410
006dd3e7 mov dword ptr [edx], 2
006dd3ed mov dword ptr [edx + 4], 0xa
006dd3f4 add edx, 8
006dd3f7 mov dword ptr [ebp - 0xa0], edx
006dd3fd jmp 0x6dd42f
006dd3ff add dword ptr [ecx + eax*8 + 4], 0xa
006dd404 jns 0x6dd42f
006dd406 mov dword ptr [ecx + eax*8 + 4], 0
006dd40e jmp 0x6dd42f
006dd410 lea eax, [ebp - 0x120]
006dd416 push eax
006dd417 push edx
006dd418 lea ecx, [ebp - 0xa4]
006dd41e call 0x4a11c0
006dd423 mov edx, dword ptr [ebp - 0xa0]
006dd429 mov ecx, dword ptr [ebp - 0xa4]
006dd42f mov esi, edx
006dd431 xor eax, eax
006dd433 sub esi, ecx
006dd435 sar esi, 3
006dd438 test esi, esi
006dd43a je 0x6dd44b
006dd43c nop dword ptr [eax]
006dd440 cmp dword ptr [ecx + eax*8], 3
006dd444 je 0x6dd47f
006dd446 inc eax
006dd447 cmp eax, esi
006dd449 jb 0x6dd440
006dd44b mov dword ptr [ebp - 0x128], 3
006dd455 mov dword ptr [ebp - 0x124], 0x14
006dd45f cmp edx, dword ptr [ebp - 0x9c]
006dd465 je 0x6dd490
006dd467 mov dword ptr [edx], 3
006dd46d mov dword ptr [edx + 4], 0x14
006dd474 add edx, 8
006dd477 mov dword ptr [ebp - 0xa0], edx
006dd47d jmp 0x6dd4af
006dd47f add dword ptr [ecx + eax*8 + 4], 0x14
006dd484 jns 0x6dd4af
006dd486 mov dword ptr [ecx + eax*8 + 4], 0
006dd48e jmp 0x6dd4af
006dd490 lea eax, [ebp - 0x128]
006dd496 push eax
006dd497 push edx
006dd498 lea ecx, [ebp - 0xa4]
006dd49e call 0x4a11c0
006dd4a3 mov edx, dword ptr [ebp - 0xa0]
006dd4a9 mov ecx, dword ptr [ebp - 0xa4]
006dd4af mov esi, edx
006dd4b1 xor eax, eax
006dd4b3 sub esi, ecx
006dd4b5 sar esi, 3
006dd4b8 test esi, esi
006dd4ba je 0x6dd4cb
006dd4bc nop dword ptr [eax]
006dd4c0 cmp dword ptr [ecx + eax*8], 4
006dd4c4 je 0x6dd4ff
006dd4c6 inc eax
006dd4c7 cmp eax, esi
006dd4c9 jb 0x6dd4c0
006dd4cb mov dword ptr [ebp - 0x130], 4
006dd4d5 mov dword ptr [ebp - 0x12c], 5
006dd4df cmp edx, dword ptr [ebp - 0x9c]
006dd4e5 je 0x6dd510
006dd4e7 mov dword ptr [edx], 4
006dd4ed mov dword ptr [edx + 4], 5
006dd4f4 add edx, 8
006dd4f7 mov dword ptr [ebp - 0xa0], edx
006dd4fd jmp 0x6dd52f
006dd4ff add dword ptr [ecx + eax*8 + 4], 5
006dd504 jns 0x6dd52f
006dd506 mov dword ptr [ecx + eax*8 + 4], 0
006dd50e jmp 0x6dd52f
006dd510 lea eax, [ebp - 0x130]
006dd516 push eax
006dd517 push edx
006dd518 lea ecx, [ebp - 0xa4]
006dd51e call 0x4a11c0
006dd523 mov edx, dword ptr [ebp - 0xa0]
006dd529 mov ecx, dword ptr [ebp - 0xa4]
006dd52f mov esi, edx
006dd531 xor eax, eax
006dd533 sub esi, ecx
006dd535 sar esi, 3
006dd538 test esi, esi
006dd53a je 0x6dd54b
006dd53c nop dword ptr [eax]
006dd540 cmp dword ptr [ecx + eax*8], 5
006dd544 je 0x6dd57f
006dd546 inc eax
006dd547 cmp eax, esi
006dd549 jb 0x6dd540
006dd54b mov dword ptr [ebp - 0x138], 5
006dd555 mov dword ptr [ebp - 0x134], 5
006dd55f cmp edx, dword ptr [ebp - 0x9c]
006dd565 je 0x6dd590
006dd567 mov dword ptr [edx], 5
006dd56d mov dword ptr [edx + 4], 5
006dd574 add edx, 8
006dd577 mov dword ptr [ebp - 0xa0], edx
006dd57d jmp 0x6dd5af
006dd57f add dword ptr [ecx + eax*8 + 4], 5
006dd584 jns 0x6dd5af
006dd586 mov dword ptr [ecx + eax*8 + 4], 0
006dd58e jmp 0x6dd5af
006dd590 lea eax, [ebp - 0x138]
006dd596 push eax
006dd597 push edx
006dd598 lea ecx, [ebp - 0xa4]
006dd59e call 0x4a11c0
006dd5a3 mov edx, dword ptr [ebp - 0xa0]
006dd5a9 mov ecx, dword ptr [ebp - 0xa4]
006dd5af mov esi, edx
006dd5b1 xor eax, eax
006dd5b3 sub esi, ecx
006dd5b5 sar esi, 3
006dd5b8 test esi, esi
006dd5ba je 0x6dd5cb
006dd5bc nop dword ptr [eax]
006dd5c0 cmp dword ptr [ecx + eax*8], 6
006dd5c4 je 0x6dd5ff
006dd5c6 inc eax
006dd5c7 cmp eax, esi
006dd5c9 jb 0x6dd5c0
006dd5cb mov dword ptr [ebp - 0x140], 6
006dd5d5 mov dword ptr [ebp - 0x13c], 5
006dd5df cmp edx, dword ptr [ebp - 0x9c]
006dd5e5 je 0x6dd610
006dd5e7 mov dword ptr [edx], 6
006dd5ed mov dword ptr [edx + 4], 5
006dd5f4 add edx, 8
006dd5f7 mov dword ptr [ebp - 0xa0], edx
006dd5fd jmp 0x6dd62f
006dd5ff add dword ptr [ecx + eax*8 + 4], 5
006dd604 jns 0x6dd62f
006dd606 mov dword ptr [ecx + eax*8 + 4], 0
006dd60e jmp 0x6dd62f
006dd610 lea eax, [ebp - 0x140]
006dd616 push eax
006dd617 push edx
006dd618 lea ecx, [ebp - 0xa4]
006dd61e call 0x4a11c0
006dd623 mov edx, dword ptr [ebp - 0xa0]
006dd629 mov ecx, dword ptr [ebp - 0xa4]
006dd62f mov esi, edx
006dd631 xor eax, eax
006dd633 sub esi, ecx
006dd635 sar esi, 3
006dd638 test esi, esi
006dd63a je 0x6dd64b
006dd63c nop dword ptr [eax]
006dd640 cmp dword ptr [ecx + eax*8], 7
006dd644 je 0x6dd67f
006dd646 inc eax
006dd647 cmp eax, esi
006dd649 jb 0x6dd640
006dd64b mov dword ptr [ebp - 0x148], 7
006dd655 mov dword ptr [ebp - 0x144], 5
006dd65f cmp edx, dword ptr [ebp - 0x9c]
006dd665 je 0x6dd690
006dd667 mov dword ptr [edx], 7
006dd66d mov dword ptr [edx + 4], 5
006dd674 add edx, 8
006dd677 mov dword ptr [ebp - 0xa0], edx
006dd67d jmp 0x6dd6af
006dd67f add dword ptr [ecx + eax*8 + 4], 5
006dd684 jns 0x6dd6af
006dd686 mov dword ptr [ecx + eax*8 + 4], 0
006dd68e jmp 0x6dd6af
006dd690 lea eax, [ebp - 0x148]
006dd696 push eax
006dd697 push edx
006dd698 lea ecx, [ebp - 0xa4]
006dd69e call 0x4a11c0
006dd6a3 mov edx, dword ptr [ebp - 0xa0]
006dd6a9 mov ecx, dword ptr [ebp - 0xa4]
006dd6af mov esi, edx
006dd6b1 xor eax, eax
006dd6b3 sub esi, ecx
006dd6b5 sar esi, 3
006dd6b8 test esi, esi
006dd6ba je 0x6dd6cb
006dd6bc nop dword ptr [eax]
006dd6c0 cmp dword ptr [ecx + eax*8], 8
006dd6c4 je 0x6dd702
006dd6c6 inc eax
006dd6c7 cmp eax, esi
006dd6c9 jb 0x6dd6c0
006dd6cb mov dword ptr [ebp - 0x150], 8
006dd6d5 mov dword ptr [ebp - 0x14c], 5
006dd6df cmp edx, dword ptr [ebp - 0x9c]
006dd6e5 je 0x6dd71a
006dd6e7 mov dword ptr [edx], 8
006dd6ed mov dword ptr [edx + 4], 5
006dd6f4 add edx, 8
006dd6f7 mov dword ptr [ebp - 0xa0], edx
006dd6fd jmp 0x6dd86b
006dd702 add dword ptr [ecx + eax*8 + 4], 5
006dd707 jns 0x6dd86b
006dd70d mov dword ptr [ecx + eax*8 + 4], 0
006dd715 jmp 0x6dd86b
006dd71a lea eax, [ebp - 0x150]
006dd720 push eax
006dd721 push edx
006dd722 jmp 0x6dd85a
006dd727 lea eax, [ebp - 0x158]
006dd72d mov dword ptr [ebp - 0x158], 0
006dd737 push eax
006dd738 push 0
006dd73a mov dword ptr [ebp - 0x154], 0x23
006dd744 call 0x4a11c0
006dd749 cmp dword ptr [ebp - 0x104], 0
006dd750 mov ecx, 4
006dd755 push 0
006dd757 mov eax, 0x14
006dd75c cmovne eax, ecx
006dd75f lea ecx, [ebp - 0xa4]
006dd765 push eax
006dd766 push 1
006dd768 call 0x49cb60
006dd76d mov esi, dword ptr [ebp - 0xa0]
006dd773 xor eax, eax
006dd775 mov ecx, dword ptr [ebp - 0xa4]
006dd77b mov edx, esi
006dd77d sub edx, ecx
006dd77f sar edx, 3
006dd782 test edx, edx
006dd784 je 0x6dd791
006dd786 cmp dword ptr [ecx + eax*8], 2
006dd78a je 0x6dd7c5
006dd78c inc eax
006dd78d cmp eax, edx
006dd78f jb 0x6dd786
006dd791 mov dword ptr [ebp - 0x160], 2
006dd79b mov dword ptr [ebp - 0x15c], 0xf
006dd7a5 cmp esi, dword ptr [ebp - 0x9c]
006dd7ab je 0x6dd7d6
006dd7ad mov dword ptr [esi], 2
006dd7b3 mov dword ptr [esi + 4], 0xf
006dd7ba add esi, 8
006dd7bd mov dword ptr [ebp - 0xa0], esi
006dd7c3 jmp 0x6dd7f5
006dd7c5 add dword ptr [ecx + eax*8 + 4], 0xf
006dd7ca jns 0x6dd7f5
006dd7cc mov dword ptr [ecx + eax*8 + 4], 0
006dd7d4 jmp 0x6dd7f5
006dd7d6 lea eax, [ebp - 0x160]
006dd7dc push eax
006dd7dd push esi
006dd7de lea ecx, [ebp - 0xa4]
006dd7e4 call 0x4a11c0
006dd7e9 mov esi, dword ptr [ebp - 0xa0]
006dd7ef mov ecx, dword ptr [ebp - 0xa4]
006dd7f5 mov edx, esi
006dd7f7 xor eax, eax
006dd7f9 sub edx, ecx
006dd7fb sar edx, 3
006dd7fe test edx, edx
006dd800 je 0x6dd80d
006dd802 cmp dword ptr [ecx + eax*8], 3
006dd806 je 0x6dd841
006dd808 inc eax
006dd809 cmp eax, edx
006dd80b jb 0x6dd802
006dd80d mov dword ptr [ebp - 0x168], 3
006dd817 mov dword ptr [ebp - 0x164], 0x1e
006dd821 cmp esi, dword ptr [ebp - 0x9c]
006dd827 je 0x6dd852
006dd829 mov dword ptr [esi], 3
006dd82f mov dword ptr [esi + 4], 0x1e
006dd836 add esi, 8
006dd839 mov dword ptr [ebp - 0xa0], esi
006dd83f jmp 0x6dd86b
006dd841 add dword ptr [ecx + eax*8 + 4], 0x1e
006dd846 jns 0x6dd86b
006dd848 mov dword ptr [ecx + eax*8 + 4], 0
006dd850 jmp 0x6dd86b
006dd852 lea eax, [ebp - 0x168]
006dd858 push eax
006dd859 push esi
006dd85a lea ecx, [ebp - 0xa4]
006dd860 call 0x4a11c0
006dd865 mov ecx, dword ptr [ebp - 0xa4]
006dd86b mov eax, dword ptr [ebp - 0xa8]
006dd871 test eax, eax
006dd873 jle 0x6dd9f7
006dd879 nop dword ptr [eax]
006dd880 mov ecx, edi
006dd882 call 0x7e90f0
006dd887 movq xmm0, qword ptr [0xb1f66c]
006dd88f sub esp, 0x10
006dd892 mov ecx, esp
006dd894 mov dword ptr [ecx], eax
006dd896 mov eax, dword ptr [0xb1f674]
006dd89b movq qword ptr [ecx + 4], xmm0
006dd8a0 mov dword ptr [ecx + 0xc], eax
006dd8a3 lea ecx, [ebp - 0xa4]
006dd8a9 call 0x49cbf0
006dd8ae cmp eax, 8
006dd8b1 ja 0x6dd9e4
006dd8b7 jmp dword ptr [eax*4 + 0x6ddca0]
006dd8be push 3
006dd8c0 mov ecx, edi
006dd8c2 call 0x7e9020
006dd8c7 lea esi, [eax + 1]
006dd8ca test esi, esi
006dd8cc jle 0x6dd9e4
006dd8d2 mov ecx, edi
006dd8d4 call 0x7e90f0
006dd8d9 push 0
006dd8db push eax
006dd8dc push 0
006dd8de push 0x14
006dd8e0 push 5
006dd8e2 lea ecx, [ebp - 0xd8]
006dd8e8 call 0x6b84e0
006dd8ed sub esi, 1
006dd8f0 jne 0x6dd8d2
006dd8f2 jmp 0x6dd9e4
006dd8f7 mov ecx, edi
006dd8f9 call 0x7e90f0
006dd8fe push 0
006dd900 push eax
006dd901 push 0
006dd903 push 0xa
006dd905 jmp 0x6dd9d7
006dd90a mov ecx, edi
006dd90c call 0x7e90f0
006dd911 push 0
006dd913 push eax
006dd914 push 0
006dd916 push 0x1e
006dd918 jmp 0x6dd9d7
006dd91d mov ecx, edi
006dd91f call 0x7e90f0
006dd924 push 0
006dd926 push eax
006dd927 push 0
006dd929 push 0x28
006dd92b jmp 0x6dd9d7
006dd930 mov ecx, edi
006dd932 call 0x7e90f0
006dd937 push 0
006dd939 push eax
006dd93a push 0
006dd93c push 0x46
006dd93e jmp 0x6dd9d7
006dd943 mov ecx, edi
006dd945 call 0x7e90f0
006dd94a push 0
006dd94c push eax
006dd94d push 0
006dd94f push 0x12c
006dd954 jmp 0x6dd9d7
006dd959 mov ecx, edi
006dd95b call 0x7e90f0
006dd960 mov ecx, edi
006dd962 mov dword ptr [ebp - 0xc0], eax
006dd968 call 0x7e90f0
006dd96d push 1
006dd96f push 0
006dd971 push 1
006dd973 mov esi, eax
006dd975 push 0
006dd977 push esi
006dd978 call 0x734180
006dd97d movq xmm0, qword ptr [0xb1f66c]
006dd985 mov ecx, dword ptr [0xb1f674]
006dd98b push 1
006dd98d push 1
006dd98f push 0
006dd991 push eax
006dd992 lea eax, [ebp - 0x24]
006dd995 mov dword ptr [ebp - 0x24], esi
006dd998 push eax
006dd999 movq qword ptr [ebp - 0x20], xmm0
006dd99e mov dword ptr [ebp - 0x18], ecx
006dd9a1 call 0x865340
006dd9a6 push 0
006dd9a8 push dword ptr [ebp - 0xc0]
006dd9ae push eax
006dd9af push 0x12c
006dd9b4 jmp 0x6dd9d7
006dd9b6 mov ecx, edi
006dd9b8 call 0x7e90f0
006dd9bd push 0
006dd9bf push eax
006dd9c0 push 0
006dd9c2 push 0x15e
006dd9c7 jmp 0x6dd9d7
006dd9c9 mov ecx, edi
006dd9cb call 0x7e90f0
006dd9d0 push 0
006dd9d2 push eax
006dd9d3 push 0
006dd9d5 push 0x5a
006dd9d7 push 5
006dd9d9 lea ecx, [ebp - 0xd8]
006dd9df call 0x6b84e0
006dd9e4 sub dword ptr [ebp - 0xa8], 1
006dd9eb jne 0x6dd880
006dd9f1 mov ecx, dword ptr [ebp - 0xa4]
006dd9f7 mov byte ptr [ebp - 4], 5
006dd9fb test ecx, ecx
006dd9fd je 0x6ddaf0
006dda03 mov eax, dword ptr [ebp - 0x9c]
006dda09 sub eax, ecx
006dda0b sar eax, 3
006dda0e push eax
006dda0f push ecx
006dda10 call 0x426940
006dda15 mov dword ptr [ebp - 0xa4], 0
006dda1f mov dword ptr [ebp - 0xa0], 0
006dda29 mov dword ptr [ebp - 0x9c], 0
006dda33 jmp 0x6ddaf0
006dda38 mov ecx, edi
006dda3a call 0x7e90f0
006dda3f push 0
006dda41 push eax
006dda42 push 0
006dda44 push 0x46
006dda46 jmp 0x6ddae3
006dda4b mov ecx, edi
006dda4d call 0x7e90f0
006dda52 push 0
006dda54 push eax
006dda55 push 0
006dda57 push 0x12c
006dda5c jmp 0x6ddae3
006dda61 cmp byte ptr [ebp - 0xba], 0
006dda68 je 0x6ddaa6
006dda6a mov ecx, dword ptr [ebp - 0x100]
006dda70 xor eax, eax
006dda72 cmp dword ptr [ecx + 0x2c], 0x35
006dda76 mov ecx, 4
006dda7b cmove eax, ecx
006dda7e mov ecx, edi
006dda80 mov dword ptr [ebp - 0xc0], eax
006dda86 call 0x7e90f0
006dda8b push dword ptr [ebp - 0xe0]
006dda91 mov esi, eax
006dda93 push edi
006dda94 push dword ptr [ebp - 0xc0]
006dda9a push 8
006dda9c call 0x6ee640
006ddaa1 push 0
006ddaa3 push esi
006ddaa4 jmp 0x6ddae0
006ddaa6 mov ecx, edi
006ddaa8 call 0x7e90f0
006ddaad mov esi, dword ptr [0xc71678]
006ddab3 mov ecx, edi
006ddab5 mov dword ptr [ebp - 0xc0], eax
006ddabb call 0x7e90f0
006ddac0 push 0
006ddac2 push 0
006ddac4 push dword ptr [ebp - 0xe0]
006ddaca lea ecx, [esi + 0x1a740]
006ddad0 push eax
006ddad1 push 8
006ddad3 call 0x733610
006ddad8 push 0
006ddada push dword ptr [ebp - 0xc0]
006ddae0 push eax
006ddae1 push 0x64
006ddae3 push 5
006ddae5 lea ecx, [ebp - 0xd8]
006ddaeb call 0x6b84e0
006ddaf0 mov eax, dword ptr [ebp - 0xec]
006ddaf6 inc eax
006ddaf7 mov dword ptr [ebp - 0xec], eax
006ddafd cmp eax, dword ptr [ebp - 0xe4]
006ddb03 jl 0x6dd0d5
006ddb09 mov byte ptr [ebp - 4], 0
006ddb0d mov ecx, dword ptr [ebp - 0x34]
006ddb10 test ecx, ecx
006ddb12 je 0x6ddbc9
006ddb18 mov eax, dword ptr [ebp - 0x2c]
006ddb1b sub eax, ecx
006ddb1d sar eax, 3
006ddb20 push eax
006ddb21 push ecx
006ddb22 call 0x426940
006ddb27 jmp 0x6ddbc9
006ddb2c mov ecx, edi
006ddb2e call 0x7e90f0
006ddb33 mov esi, dword ptr [0xc71678]
006ddb39 mov ecx, edi
006ddb3b mov dword ptr [ebp - 0xac], eax
006ddb41 call 0x7e90f0
006ddb46 push 0
006ddb48 push 0
006ddb4a push dword ptr [ebp - 0xe0]
006ddb50 lea ecx, [esi + 0x1a740]
006ddb56 push eax
006ddb57 push 0
006ddb59 call 0x733610
006ddb5e push 0
006ddb60 push dword ptr [ebp - 0xac]
006ddb66 lea ecx, [ebp - 0xd8]
006ddb6c push eax
006ddb6d push 0x64
006ddb6f push 5
006ddb71 call 0x6b84e0
006ddb76 cmp dword ptr [ebp - 0xf8], 0x39
006ddb7d jne 0x6ddbc9
006ddb7f mov ecx, edi
006ddb81 call 0x7e90f0
006ddb86 mov esi, dword ptr [0xc71678]
006ddb8c mov ecx, edi
006ddb8e mov dword ptr [ebp - 0xac], eax
006ddb94 call 0x7e90f0
006ddb99 push 0
006ddb9b push 0
006ddb9d push dword ptr [ebp - 0xe0]
006ddba3 lea ecx, [esi + 0x1a740]
006ddba9 push eax
006ddbaa push 0
006ddbac call 0x733610
006ddbb1 push 0
006ddbb3 push dword ptr [ebp - 0xac]
006ddbb9 push eax
006ddbba push 0x64
006ddbbc push 5
006ddbbe lea ecx, [ebp - 0xd8]
006ddbc4 call 0x6b84e0
006ddbc9 mov ecx, dword ptr [ebp - 0x108]
006ddbcf lea eax, [ebp - 0xd8]
006ddbd5 push eax
006ddbd6 call 0x6c20e0
006ddbdb lea ecx, [ebp - 0xd8]
006ddbe1 call 0x6da850
006ddbe6 mov eax, dword ptr [ebp - 0xd8]
006ddbec push 8
006ddbee push eax
006ddbef mov dword ptr [ebp - 0xd8], 0
006ddbf9 call 0xaef15c
006ddbfe mov eax, dword ptr [ebp - 0x108]
006ddc04 add esp, 8
006ddc07 mov ecx, dword ptr [ebp - 0xc]
006ddc0a mov dword ptr fs:[0], ecx
006ddc11 pop ecx
006ddc12 pop edi
006ddc13 pop esi
006ddc14 mov ecx, dword ptr [ebp - 0x14]
006ddc17 xor ecx, ebp
006ddc19 call 0xaef12b
006ddc1e mov esp, ebp
006ddc20 pop ebp
006ddc21 mov esp, ebx
006ddc23 pop ebx
006ddc24 ret 0xc
006ddc27 nop 
006ddc28 mov ah, 0x6d
006ddc2b add byte ptr [edx - 0x4c], bh
006ddc2e insd dword ptr es:[edi], dx
006ddc2f add byte ptr [eax - 0x4c], dl
006ddc32 insd dword ptr es:[edi], dx
006ddc33 add byte ptr [ebx], bh
006ddc35 mov ah, 0x6d
006ddc37 add byte ptr [esi], ah
006ddc39 mov ah, 0x6d
006ddc3b add byte ptr [0x6db4], ch
006ddc41 add eax, 0x5050501
006ddc46 add eax, 0x3050502
006ddc4b add al, 0xf5
006ddc4d shr byte ptr [ebp], 0x37
006ddc51 shr dword ptr [ebp], 0x46
006ddc55 shr dword ptr [ebp], 0x7e
006ddc59 shr dword ptr [ebp], 0x97
006ddc5d shr dword ptr [ebp], 0xee
006ddc61 shr dword ptr [ebp], 0x45
006ddc65 ret 0x6d
006ddc68 cwde 
006ddc69 ret 0x6d
006ddc6c ret 
006ddc6d ret 0x6d
006ddc70 xor eax, 0xa7006dc6