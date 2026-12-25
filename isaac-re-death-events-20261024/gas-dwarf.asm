00561a20: 55                       push ebp
00561a21: 8bec                     mov ebp, esp
00561a23: 6aff                     push -1
00561a25: 68654eaf00               push 0xaf4e65
00561a2a: 64a100000000             mov eax, dword ptr fs:[0]
00561a30: 50                       push eax
00561a31: 81ec2c010000             sub esp, 0x12c
00561a37: a1b493bf00               mov eax, dword ptr [0xbf93b4]
00561a3c: 33c5                     xor eax, ebp
00561a3e: 8945f0                   mov dword ptr [ebp - 0x10], eax
00561a41: 53                       push ebx
00561a42: 56                       push esi
00561a43: 57                       push edi
00561a44: 50                       push eax
00561a45: 8d45f4                   lea eax, [ebp - 0xc]
00561a48: 64a300000000             mov dword ptr fs:[0], eax
00561a4e: 8bd9                     mov ebx, ecx
00561a50: 83bb640b000000           cmp dword ptr [ebx + 0xb64], 0
00561a57: 750f                     jne 0x561a68
00561a59: c783640b000004000000     mov dword ptr [ebx + 0xb64], 4
00561a63: e9fd070000               jmp 0x562265
00561a68: 51                       push ecx
00561a69: 8d85c8feffff             lea eax, [ebp - 0x138]
00561a6f: c7042400000000           mov dword ptr [esp], 0
00561a76: 50                       push eax
00561a77: e8c4d11500               call 0x6bec40
00561a7c: 8b83640b0000             mov eax, dword ptr [ebx + 0xb64]
00561a82: 32c9                     xor cl, cl
00561a84: 888deffeffff             mov byte ptr [ebp - 0x111], cl
00561a8a: 83f804                   cmp eax, 4
00561a8d: 0f85b4040000             jne 0x561f47
00561a93: 6a01                     push 1
00561a95: 6a00                     push 0
00561a97: 8d8b14040000             lea ecx, [ebx + 0x414]
00561a9d: 51                       push ecx
00561a9e: 8d85c8feffff             lea eax, [ebp - 0x138]
00561aa4: c704249a99993f           mov dword ptr [esp], 0x3f99999a
00561aab: 50                       push eax
00561aac: e80f192800               call 0x7e33c0
00561ab1: 6a00                     push 0
00561ab3: 6a05                     push 5
00561ab5: 8bcb                     mov ecx, ebx
00561ab7: e854ac1400               call 0x6ac710
00561abc: 84c0                     test al, al
00561abe: 7459                     je 0x561b19
00561ac0: 8bcb                     mov ecx, ebx
00561ac2: e879cd1500               call 0x6be840
00561ac7: f30f10803c030000         movss xmm0, dword ptr [eax + 0x33c]
00561acf: f30f108840030000         movss xmm1, dword ptr [eax + 0x340]
00561ad7: f30f5c833c030000         subss xmm0, dword ptr [ebx + 0x33c]
00561adf: f30f5c8b40030000         subss xmm1, dword ptr [ebx + 0x340]
00561ae7: f30f59c0                 mulss xmm0, xmm0
00561aeb: f30f59c9                 mulss xmm1, xmm1
00561aef: f30f58c8                 addss xmm1, xmm0
00561af3: f30f1005e0abba00         movss xmm0, dword ptr [0xbaabe0]
00561afb: 0f2fc1                   comiss xmm0, xmm1
00561afe: 7619                     jbe 0x561b19
00561b00: 8b03                     mov eax, dword ptr [ebx]
00561b02: 8d4d9c                   lea ecx, [ebp - 0x64]
00561b05: 8b5024                   mov edx, dword ptr [eax + 0x24]
00561b08: e86341edff               call 0x435c70
00561b0d: 50                       push eax
00561b0e: 8bcb                     mov ecx, ebx
00561b10: ffd2                     call edx
00561b12: c685effeffff01           mov byte ptr [ebp - 0x111], 1
00561b19: f30f10836c030000         movss xmm0, dword ptr [ebx + 0x36c]
00561b21: f30f5905e0a3ba00         mulss xmm0, dword ptr [0xbaa3e0]
00561b29: c745c00f000000           mov dword ptr [ebp - 0x40], 0xf
00561b30: c745bc08000000           mov dword ptr [ebp - 0x44], 8
00561b37: c645b400                 mov byte ptr [ebp - 0x4c], 0
00561b3b: f30f11836c030000         movss dword ptr [ebx + 0x36c], xmm0
00561b43: a118ddb100               mov eax, dword ptr [0xb1dd18]
00561b48: 8b0d1cddb100             mov ecx, dword ptr [0xb1dd1c]
00561b4e: 8945ac                   mov dword ptr [ebp - 0x54], eax
00561b51: 894db0                   mov dword ptr [ebp - 0x50], ecx
00561b54: c745fc00000000           mov dword ptr [ebp - 4], 0
00561b5b: a130ddb100               mov eax, dword ptr [0xb1dd30]
00561b60: 8b0d34ddb100             mov ecx, dword ptr [0xb1dd34]
00561b66: c745ec0f000000           mov dword ptr [ebp - 0x14], 0xf
00561b6d: c745e808000000           mov dword ptr [ebp - 0x18], 8
00561b74: 8945d8                   mov dword ptr [ebp - 0x28], eax
00561b77: 894ddc                   mov dword ptr [ebp - 0x24], ecx
00561b7a: c645e000                 mov byte ptr [ebp - 0x20], 0
00561b7e: 51                       push ecx
00561b7f: c645fc01                 mov byte ptr [ebp - 4], 1
00561b83: 8d45ac                   lea eax, [ebp - 0x54]
00561b86: c70424cdcccc3d           mov dword ptr [esp], 0x3dcccccd
00561b8d: 8bcb                     mov ecx, ebx
00561b8f: 50                       push eax
00561b90: 8d45d8                   lea eax, [ebp - 0x28]
00561b93: 50                       push eax
00561b94: e897f71500               call 0x6c1330
00561b99: c645fc00                 mov byte ptr [ebp - 4], 0
00561b9d: 8b55ec                   mov edx, dword ptr [ebp - 0x14]
00561ba0: 83fa10                   cmp edx, 0x10
00561ba3: 7228                     jb 0x561bcd
00561ba5: 8b4dd8                   mov ecx, dword ptr [ebp - 0x28]
00561ba8: 42                       inc edx
00561ba9: 8bc1                     mov eax, ecx
00561bab: 81fa00100000             cmp edx, 0x1000
00561bb1: 7210                     jb 0x561bc3
00561bb3: 8b49fc                   mov ecx, dword ptr [ecx - 4]
00561bb6: 83c223                   add edx, 0x23
00561bb9: 2bc1                     sub eax, ecx
00561bbb: 83c0fc                   add eax, -4
00561bbe: 83f81f                   cmp eax, 0x1f
00561bc1: 7749                     ja 0x561c0c
00561bc3: 52                       push edx
00561bc4: 51                       push ecx
00561bc5: e892d55800               call 0xaef15c
00561bca: 83c408                   add esp, 8
00561bcd: c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
00561bd4: 8b55c0                   mov edx, dword ptr [ebp - 0x40]
00561bd7: c745e800000000           mov dword ptr [ebp - 0x18], 0
00561bde: c745ec0f000000           mov dword ptr [ebp - 0x14], 0xf
00561be5: c645d800                 mov byte ptr [ebp - 0x28], 0
00561be9: 83fa10                   cmp edx, 0x10
00561bec: 722e                     jb 0x561c1c
00561bee: 8b4dac                   mov ecx, dword ptr [ebp - 0x54]
00561bf1: 42                       inc edx
00561bf2: 8bc1                     mov eax, ecx
00561bf4: 81fa00100000             cmp edx, 0x1000
00561bfa: 7216                     jb 0x561c12
00561bfc: 8b49fc                   mov ecx, dword ptr [ecx - 4]
00561bff: 83c223                   add edx, 0x23
00561c02: 2bc1                     sub eax, ecx
00561c04: 83c0fc                   add eax, -4
00561c07: 83f81f                   cmp eax, 0x1f
00561c0a: 7606                     jbe 0x561c12
00561c0c: ff159488b100             call dword ptr [0xb18894]
00561c12: 52                       push edx
00561c13: 51                       push ecx
00561c14: e843d55800               call 0xaef15c
00561c19: 83c408                   add esp, 8
00561c1c: 837b7c00                 cmp dword ptr [ebx + 0x7c], 0
00561c20: 741a                     je 0x561c3c
00561c22: 80bb8c00000000           cmp byte ptr [ebx + 0x8c], 0
00561c29: 7411                     je 0x561c3c
00561c2b: 6a00                     push 0
00561c2d: 8d4b48                   lea ecx, [ebx + 0x48]
00561c30: 68a8dcb100               push 0xb1dca8
00561c35: e8068deaff               call 0x40a940
00561c3a: eb2a                     jmp 0x561c66
00561c3c: 6a01                     push 1
00561c3e: 68a8dcb100               push 0xb1dca8
00561c43: 8d4b48                   lea ecx, [ebx + 0x48]
00561c46: e8a58eeaff               call 0x40aaf0
00561c4b: 84c0                     test al, al
00561c4d: 7417                     je 0x561c66
00561c4f: 83bb9c00000000           cmp dword ptr [ebx + 0x9c], 0
00561c56: 740e                     je 0x561c66
00561c58: 8d8b98000000             lea ecx, [ebx + 0x98]
00561c5e: 0f57c9                   xorps xmm1, xmm1
00561c61: e89a71eaff               call 0x408e00
00561c66: 83bbc00b000000           cmp dword ptr [ebx + 0xbc0], 0
00561c6d: 0f8f69040000             jg 0x5620dc
00561c73: 83bb1c0f0000ff           cmp dword ptr [ebx + 0xf1c], -1
00561c7a: 7420                     je 0x561c9c
00561c7c: f30f100dc4abba00         movss xmm1, dword ptr [0xbaabc4]
00561c84: 8bcb                     mov ecx, ebx
00561c86: 6a07                     push 7
00561c88: 6a00                     push 0
00561c8a: e8d1911600               call 0x6cae60
00561c8f: 0fb6c0                   movzx eax, al
00561c92: 85c0                     test eax, eax
00561c94: 0f8442040000             je 0x5620dc
00561c9a: eb1b                     jmp 0x561cb7
00561c9c: 80bb400b000000           cmp byte ptr [ebx + 0xb40], 0
00561ca3: 0f8433040000             je 0x5620dc
00561ca9: e8b2d21800               call 0x6eef60
00561cae: 83e00f                   and eax, 0xf
00561cb1: 0f8525040000             jne 0x5620dc
00561cb7: 51                       push ecx
00561cb8: c704240000803f           mov dword ptr [esp], 0x3f800000
00561cbf: 6a00                     push 0
00561cc1: 6a02                     push 2
00561cc3: 51                       push ecx
00561cc4: c704240000803f           mov dword ptr [esp], 0x3f800000
00561ccb: 8bcb                     mov ecx, ebx
00561ccd: 689e000000               push 0x9e
00561cd2: c783640b000008000000     mov dword ptr [ebx + 0xb64], 8
00561cdc: e8bf4e1700               call 0x6d6ba0
00561ce1: 8a8348010000             mov al, byte ptr [ebx + 0x148]
00561ce7: 84c0                     test al, al
00561ce9: 7416                     je 0x561d01
00561ceb: c785e0feffff000080bf     mov dword ptr [ebp - 0x120], 0xbf800000
00561cf5: c785e4feffff00000000     mov dword ptr [ebp - 0x11c], 0
00561cff: eb14                     jmp 0x561d15
00561d01: c785d8feffff0000803f     mov dword ptr [ebp - 0x128], 0x3f800000
00561d0b: c785dcfeffff00000000     mov dword ptr [ebp - 0x124], 0
00561d15: 84c0                     test al, al
00561d17: 8d95e0feffff             lea edx, [ebp - 0x120]
00561d1d: 8d8dd8feffff             lea ecx, [ebp - 0x128]
00561d23: 0f45ca                   cmovne ecx, edx
00561d26: 8b01                     mov eax, dword ptr [ecx]
00561d28: 8b4904                   mov ecx, dword ptr [ecx + 4]
00561d2b: 8985d8feffff             mov dword ptr [ebp - 0x128], eax
00561d31: 898ddcfeffff             mov dword ptr [ebp - 0x124], ecx
00561d37: e824d21800               call 0x6eef60
00561d3c: 660f6ec0                 movd xmm0, eax
00561d40: f30fe6c0                 cvtdq2pd xmm0, xmm0
00561d44: c1e81f                   shr eax, 0x1f
00561d47: f20f5804c500cbba00       addsd xmm0, qword ptr [eax*8 + 0xbacb00]
00561d50: 660f5ac0                 cvtpd2ps xmm0, xmm0
00561d54: f30f5905f49fba00         mulss xmm0, dword ptr [0xba9ff4]
00561d5c: f30f590550a9ba00         mulss xmm0, dword ptr [0xbaa950]
00561d64: f30f5c05d0a8ba00         subss xmm0, dword ptr [0xbaa8d0]
00561d6c: f30f590588a0ba00         mulss xmm0, dword ptr [0xbaa088]
00561d74: f30f1185e8feffff         movss dword ptr [ebp - 0x118], xmm0
00561d7c: e8bfb7ebff               call 0x41d540
00561d81: f30f1185e4feffff         movss dword ptr [ebp - 0x11c], xmm0
00561d89: f30f1085e8feffff         movss xmm0, dword ptr [ebp - 0x118]
00561d91: e88ab7ebff               call 0x41d520
00561d96: 0f28e8                   movaps xmm5, xmm0
00561d99: f30f1085e4feffff         movss xmm0, dword ptr [ebp - 0x11c]
00561da1: 0f28cd                   movaps xmm1, xmm5
00561da4: 0f28e0                   movaps xmm4, xmm0
00561da7: f30f59a5d8feffff         mulss xmm4, dword ptr [ebp - 0x128]
00561daf: f30f598ddcfeffff         mulss xmm1, dword ptr [ebp - 0x124]
00561db7: f30f59add8feffff         mulss xmm5, dword ptr [ebp - 0x128]
00561dbf: f30f5985dcfeffff         mulss xmm0, dword ptr [ebp - 0x124]
00561dc7: f30f5ce1                 subss xmm4, xmm1
00561dcb: f30f58e8                 addss xmm5, xmm0
00561dcf: f30f11a5e4feffff         movss dword ptr [ebp - 0x11c], xmm4
00561dd7: f30f11ade8feffff         movss dword ptr [ebp - 0x118], xmm5
00561ddf: e87cd11800               call 0x6eef60
00561de4: 660f6ec0                 movd xmm0, eax
00561de8: f30fe6c0                 cvtdq2pd xmm0, xmm0
00561dec: c1e81f                   shr eax, 0x1f
00561def: f20f5804c500cbba00       addsd xmm0, qword ptr [eax*8 + 0xbacb00]
00561df8: 660f5ac8                 cvtpd2ps xmm1, xmm0
00561dfc: f30f1085e4feffff         movss xmm0, dword ptr [ebp - 0x11c]
00561e04: f30f590df49fba00         mulss xmm1, dword ptr [0xba9ff4]
00561e0c: f30f590d1ca8ba00         mulss xmm1, dword ptr [0xbaa81c]
00561e14: f30f580d1ca8ba00         addss xmm1, dword ptr [0xbaa81c]
00561e1c: f30f59c1                 mulss xmm0, xmm1
00561e20: f30f1185d8feffff         movss dword ptr [ebp - 0x128], xmm0
00561e28: f30f1085e8feffff         movss xmm0, dword ptr [ebp - 0x118]
00561e30: f30f59c1                 mulss xmm0, xmm1
00561e34: f30f1185dcfeffff         movss dword ptr [ebp - 0x124], xmm0
00561e3c: e81fd11800               call 0x6eef60
00561e41: 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00561e47: 8db33c030000             lea esi, [ebx + 0x33c]
00561e4d: 50                       push eax
00561e4e: 6a01                     push 1
00561e50: 53                       push ebx
00561e51: 8d85d8feffff             lea eax, [ebp - 0x128]
00561e57: 50                       push eax
00561e58: 56                       push esi
00561e59: 688d000000               push 0x8d
00561e5e: 68e8030000               push 0x3e8
00561e63: e8b86cecff               call 0x428b20
00561e68: 8bc8                     mov ecx, eax
00561e6a: 8b10                     mov edx, dword ptr [eax]
00561e6c: c7805c040000b4000000     mov dword ptr [eax + 0x45c], 0xb4
00561e76: c78060040000b4000000     mov dword ptr [eax + 0x460], 0xb4
00561e80: ff520c                   call dword ptr [edx + 0xc]
00561e83: e8d8d01800               call 0x6eef60
00561e88: 50                       push eax
00561e89: 6a01                     push 1
00561e8b: 6a00                     push 0
00561e8d: 8d8b60030000             lea ecx, [ebx + 0x360]
00561e93: 51                       push ecx
00561e94: 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00561e9a: 56                       push esi
00561e9b: 6a02                     push 2
00561e9d: 68e8030000               push 0x3e8
00561ea2: e8796cecff               call 0x428b20
00561ea7: 8bf0                     mov esi, eax
00561ea9: e8b2d01800               call 0x6eef60
00561eae: 660f6ec0                 movd xmm0, eax
00561eb2: f30fe6c0                 cvtdq2pd xmm0, xmm0
00561eb6: c1e81f                   shr eax, 0x1f
00561eb9: 8d4e48                   lea ecx, [esi + 0x48]
00561ebc: 6a00                     push 0
00561ebe: 6834d5b100               push 0xb1d534
00561ec3: f20f5804c500cbba00       addsd xmm0, qword ptr [eax*8 + 0xbacb00]
00561ecc: 660f5ac0                 cvtpd2ps xmm0, xmm0
00561ed0: f30f5905f49fba00         mulss xmm0, dword ptr [0xba9ff4]
00561ed8: f30f590530abba00         mulss xmm0, dword ptr [0xbaab30]
00561ee0: f30f1186ec000000         movss dword ptr [esi + 0xec], xmm0
00561ee8: e89384eaff               call 0x40a380
00561eed: 0f2805b0c7ba00           movaps xmm0, xmmword ptr [0xbac7b0]
00561ef4: 8d4598                   lea eax, [ebp - 0x68]
00561ef7: 0f114598                 movups xmmword ptr [ebp - 0x68], xmm0
00561efb: 8d4e48                   lea ecx, [esi + 0x48]
00561efe: c7864c03000000000000     mov dword ptr [esi + 0x34c], 0
00561f08: 0f280580c5ba00           movaps xmm0, xmmword ptr [0xbac580]
00561f0f: 50                       push eax
00561f10: c786500300000000c8c1     mov dword ptr [esi + 0x350], 0xc1c80000
00561f1a: c78654030000f4010000     mov dword ptr [esi + 0x354], 0x1f4
00561f24: 0f1145a8                 movups xmmword ptr [ebp - 0x58], xmm0
00561f28: c745b800000000           mov dword ptr [ebp - 0x48], 0
00561f2f: c745bc00000000           mov dword ptr [ebp - 0x44], 0
00561f36: c745c000000000           mov dword ptr [ebp - 0x40], 0
00561f3d: e88e54eaff               call 0x4073d0
00561f42: e995010000               jmp 0x5620dc
00561f47: 83f808                   cmp eax, 8
00561f4a: 0f854e010000             jne 0x56209e
00561f50: 6a01                     push 1
00561f52: 6a00                     push 0
00561f54: 8d8b14040000             lea ecx, [ebx + 0x414]
00561f5a: 51                       push ecx
00561f5b: 8d85c8feffff             lea eax, [ebp - 0x138]
00561f61: c704240000803f           mov dword ptr [esp], 0x3f800000
00561f68: 50                       push eax
00561f69: e852142800               call 0x7e33c0
00561f6e: f30f10836c030000         movss xmm0, dword ptr [ebx + 0x36c]
00561f76: f30f5905e0a3ba00         mulss xmm0, dword ptr [0xbaa3e0]
00561f7e: c745c00f000000           mov dword ptr [ebp - 0x40], 0xf
00561f85: c745bc08000000           mov dword ptr [ebp - 0x44], 8
00561f8c: c645b400                 mov byte ptr [ebp - 0x4c], 0
00561f90: f30f11836c030000         movss dword ptr [ebx + 0x36c], xmm0
00561f98: a118ddb100               mov eax, dword ptr [0xb1dd18]
00561f9d: 8b0d1cddb100             mov ecx, dword ptr [0xb1dd1c]
00561fa3: 8945ac                   mov dword ptr [ebp - 0x54], eax
00561fa6: 894db0                   mov dword ptr [ebp - 0x50], ecx
00561fa9: c745fc02000000           mov dword ptr [ebp - 4], 2
00561fb0: a130ddb100               mov eax, dword ptr [0xb1dd30]
00561fb5: 8b0d34ddb100             mov ecx, dword ptr [0xb1dd34]
00561fbb: c745ec0f000000           mov dword ptr [ebp - 0x14], 0xf
00561fc2: c745e808000000           mov dword ptr [ebp - 0x18], 8
00561fc9: 8945d8                   mov dword ptr [ebp - 0x28], eax
00561fcc: 894ddc                   mov dword ptr [ebp - 0x24], ecx
00561fcf: c645e000                 mov byte ptr [ebp - 0x20], 0
00561fd3: 51                       push ecx
00561fd4: c645fc03                 mov byte ptr [ebp - 4], 3
00561fd8: 8d45ac                   lea eax, [ebp - 0x54]
00561fdb: c70424cdcccc3d           mov dword ptr [esp], 0x3dcccccd
00561fe2: 8bcb                     mov ecx, ebx
00561fe4: 50                       push eax
00561fe5: 8d45d8                   lea eax, [ebp - 0x28]
00561fe8: 50                       push eax
00561fe9: e842f31500               call 0x6c1330
00561fee: c645fc02                 mov byte ptr [ebp - 4], 2
00561ff2: 8b55ec                   mov edx, dword ptr [ebp - 0x14]
00561ff5: 83fa10                   cmp edx, 0x10
00561ff8: 7228                     jb 0x562022
00561ffa: 8b4dd8                   mov ecx, dword ptr [ebp - 0x28]
00561ffd: 42                       inc edx
00561ffe: 8bc1                     mov eax, ecx
00562000: 81fa00100000             cmp edx, 0x1000
00562006: 7210                     jb 0x562018
00562008: 8b49fc                   mov ecx, dword ptr [ecx - 4]
0056200b: 83c223                   add edx, 0x23
0056200e: 2bc1                     sub eax, ecx
00562010: 83c0fc                   add eax, -4
00562013: 83f81f                   cmp eax, 0x1f
00562016: 7749                     ja 0x562061
00562018: 52                       push edx
00562019: 51                       push ecx
0056201a: e83dd15800               call 0xaef15c
0056201f: 83c408                   add esp, 8
00562022: c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
00562029: 8b55c0                   mov edx, dword ptr [ebp - 0x40]
0056202c: c745e800000000           mov dword ptr [ebp - 0x18], 0
00562033: c745ec0f000000           mov dword ptr [ebp - 0x14], 0xf
0056203a: c645d800                 mov byte ptr [ebp - 0x28], 0
0056203e: 83fa10                   cmp edx, 0x10
00562041: 722e                     jb 0x562071
00562043: 8b4dac                   mov ecx, dword ptr [ebp - 0x54]
00562046: 42                       inc edx
00562047: 8bc1                     mov eax, ecx
00562049: 81fa00100000             cmp edx, 0x1000
0056204f: 7216                     jb 0x562067
00562051: 8b49fc                   mov ecx, dword ptr [ecx - 4]
00562054: 83c223                   add edx, 0x23
00562057: 2bc1                     sub eax, ecx
00562059: 83c0fc                   add eax, -4
0056205c: 83f81f                   cmp eax, 0x1f
0056205f: 7606                     jbe 0x562067
00562061: ff159488b100             call dword ptr [0xb18894]
00562067: 52                       push edx
00562068: 51                       push ecx
00562069: e8eed05800               call 0xaef15c
0056206e: 83c408                   add esp, 8
00562071: 6a00                     push 0
00562073: 8d4b48                   lea ecx, [ebx + 0x48]
00562076: 68b4dcb100               push 0xb1dcb4
0056207b: e8c088eaff               call 0x40a940
00562080: 83bb9c00000000           cmp dword ptr [ebx + 0x9c], 0
00562087: 7409                     je 0x562092
00562089: 80bbac00000000           cmp byte ptr [ebx + 0xac], 0
00562090: 754a                     jne 0x5620dc
00562092: c783640b000004000000     mov dword ptr [ebx + 0xb64], 4
0056209c: eb3e                     jmp 0x5620dc
0056209e: 83f805                   cmp eax, 5
005620a1: 753f                     jne 0x5620e2
005620a3: f30f10836c030000         movss xmm0, dword ptr [ebx + 0x36c]
005620ab: f30f5905a4a3ba00         mulss xmm0, dword ptr [0xbaa3a4]
005620b3: f30f11836c030000         movss dword ptr [ebx + 0x36c], xmm0
005620bb: 837b7c00                 cmp dword ptr [ebx + 0x7c], 0
005620bf: 7409                     je 0x5620ca
005620c1: 80bb8c00000000           cmp byte ptr [ebx + 0x8c], 0
005620c8: 7518                     jne 0x5620e2
005620ca: 8b03                     mov eax, dword ptr [ebx]
005620cc: 8d4d9c                   lea ecx, [ebp - 0x64]
005620cf: 8b5024                   mov edx, dword ptr [eax + 0x24]
005620d2: e8993bedff               call 0x435c70
005620d7: 50                       push eax
005620d8: 8bcb                     mov ecx, ebx
005620da: ffd2                     call edx
005620dc: 8a8deffeffff             mov cl, byte ptr [ebp - 0x111]
005620e2: 80bb7301000000           cmp byte ptr [ebx + 0x173], 0
005620e9: 0f8476010000             je 0x562265
005620ef: 8b8368010000             mov eax, dword ptr [ebx + 0x168]
005620f5: 2500000001               and eax, 0x1000000
005620fa: 83c800                   or eax, 0
005620fd: 0f8562010000             jne 0x562265
00562103: 84c9                     test cl, cl
00562105: 746d                     je 0x562174
00562107: 50                       push eax
00562108: 50                       push eax
00562109: 6a04                     push 4
0056210b: 6a01                     push 1
0056210d: 51                       push ecx
0056210e: 8945e4                   mov dword ptr [ebp - 0x1c], eax
00562111: 0f57c0                   xorps xmm0, xmm0
00562114: 8945e8                   mov dword ptr [ebp - 0x18], eax
00562117: 8945ec                   mov dword ptr [ebp - 0x14], eax
0056211a: 8d45c4                   lea eax, [ebp - 0x3c]
0056211d: c704240000803f           mov dword ptr [esp], 0x3f800000
00562124: 53                       push ebx
00562125: 50                       push eax
00562126: 83ec10                   sub esp, 0x10
00562129: 8bc4                     mov eax, esp
0056212b: 0f1145d4                 movups xmmword ptr [ebp - 0x2c], xmm0
0056212f: 0f2805f0c4ba00           movaps xmm0, xmmword ptr [0xbac4f0]
00562136: 0f1145c4                 movups xmmword ptr [ebp - 0x3c], xmm0
0056213a: 51                       push ecx
0056213b: 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00562141: c70000000000             mov dword ptr [eax], 0
00562147: c7400400000000           mov dword ptr [eax + 4], 0
0056214e: c7400800000000           mov dword ptr [eax + 8], 0
00562155: c7400c00000000           mov dword ptr [eax + 0xc], 0
0056215c: 8d833c030000             lea eax, [ebx + 0x33c]
00562162: c7042400002042           mov dword ptr [esp], 0x42200000
00562169: 50                       push eax
0056216a: e8f1de1900               call 0x700060
0056216f: e9f1000000               jmp 0x562265
00562174: 8d8df0feffff             lea ecx, [ebp - 0x110]
0056217a: e8b1cdedff               call 0x43ef30
0056217f: f30f109360030000         movss xmm2, dword ptr [ebx + 0x360]
00562187: f30f5915f8a1ba00         mulss xmm2, dword ptr [0xbaa1f8]
0056218f: 8b854cffffff             mov eax, dword ptr [ebp - 0xb4]
00562195: f30f109b64030000         movss xmm3, dword ptr [ebx + 0x364]
0056219d: f30f591df8a1ba00         mulss xmm3, dword ptr [0xbaa1f8]
005621a5: 838d48ffffff02           or dword ptr [ebp - 0xb8], 2
005621ac: 0f280520c5ba00           movaps xmm0, xmmword ptr [0xbac520]
005621b3: 0f28ca                   movaps xmm1, xmm2
005621b6: 0f11852cffffff           movups xmmword ptr [ebp - 0xd4], xmm0
005621bd: c785fcfeffff9a99993e     mov dword ptr [ebp - 0x104], 0x3e99999a
005621c7: 0f28c3                   movaps xmm0, xmm3
005621ca: f30f59ca                 mulss xmm1, xmm2
005621ce: c785f8feffff0000a0c0     mov dword ptr [ebp - 0x108], 0xc0a00000
005621d8: f30f59c3                 mulss xmm0, xmm3
005621dc: 89854cffffff             mov dword ptr [ebp - 0xb4], eax
005621e2: f30f1195e4feffff         movss dword ptr [ebp - 0x11c], xmm2
005621ea: f30f1195d0feffff         movss dword ptr [ebp - 0x130], xmm2
005621f2: f30f58c1                 addss xmm0, xmm1
005621f6: f30f119de8feffff         movss dword ptr [ebp - 0x118], xmm3
005621fe: f30f119dd4feffff         movss dword ptr [ebp - 0x12c], xmm3
00562206: e84538edff               call 0x435a50
0056220b: f30f100d5ca7ba00         movss xmm1, dword ptr [0xbaa75c]
00562213: 0f2fc1                   comiss xmm0, xmm1
00562216: 762f                     jbe 0x562247
00562218: 0f57d2                   xorps xmm2, xmm2
0056221b: 0f2fc2                   comiss xmm0, xmm2
0056221e: 7627                     jbe 0x562247
00562220: f30f5ec8                 divss xmm1, xmm0
00562224: 0f28c1                   movaps xmm0, xmm1
00562227: f30f598de8feffff         mulss xmm1, dword ptr [ebp - 0x118]
0056222f: f30f5985e4feffff         mulss xmm0, dword ptr [ebp - 0x11c]
00562237: f30f118dd4feffff         movss dword ptr [ebp - 0x12c], xmm1
0056223f: f30f1185d0feffff         movss dword ptr [ebp - 0x130], xmm0
00562247: 8d85f0feffff             lea eax, [ebp - 0x110]
0056224d: 8bcb                     mov ecx, ebx
0056224f: 50                       push eax
00562250: 6a00                     push 0
00562252: 8d85d0feffff             lea eax, [ebp - 0x130]
00562258: 50                       push eax
00562259: 8d833c030000             lea eax, [ebx + 0x33c]
0056225f: 50                       push eax
00562260: e87b901600               call 0x6cb2e0
00562265: 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
00562268: 64890d00000000           mov dword ptr fs:[0], ecx
0056226f: 59                       pop ecx
00562270: 5f                       pop edi
00562271: 5e                       pop esi
00562272: 5b                       pop ebx
00562273: 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
00562276: 33cd                     xor ecx, ebp
00562278: e8aece5800               call 0xaef12b
0056227d: 8be5                     mov esp, ebp
0056227f: 5d                       pop ebp
00562280: c3                       ret 
