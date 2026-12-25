0061f500: push 0
0061f502: push 0xb63f2c
0061f507: lea ecx, [edi + 0x48]
0061f50a: call 0x40a380
0061f50f: push ecx
0061f510: mov ecx, edi
0061f512: mov dword ptr [esp], 0x3fa66666
0061f519: call 0x6312f0
0061f51e: mov ecx, dword ptr [edi + 0x410]
0061f524: call 0x4316d0
0061f529: cmp eax, -1
0061f52c: je 0x6241fa
0061f532: push 0
0061f534: push 0xb63f34
0061f539: lea ecx, [edi + 0x48]
0061f53c: mov dword ptr [edi + 0x30], 1
0061f543: call 0x40a380
0061f548: mov dword ptr [edi + 0xd4c], 0x1e
0061f552: jmp 0x6241fa
0061f557: cmp eax, 1
0061f55a: jne 0x6241fa
0061f560: lea esi, [edi + 0x48]
0061f563: push 0xb1a4ec
0061f568: mov ecx, esi
0061f56a: mov dword ptr [ebp - 0x114], esi
0061f570: call 0x40a550
0061f575: test al, al
0061f577: je 0x61f587
0061f579: push 0
0061f57b: push 0xb1bc54
0061f580: mov ecx, esi
0061f582: call 0x40a380
0061f587: mov ecx, dword ptr [edi + 0x410]
0061f58d: call 0x4316d0
0061f592: cmp eax, -1
0061f595: jne 0x61f5ac
0061f597: push 0
0061f599: push 0xb63f44
0061f59e: mov ecx, esi
0061f5a0: mov dword ptr [edi + 0x30], 0
0061f5a7: call 0x40a380
0061f5ac: movss xmm0, dword ptr [edi + 0x36c]
0061f5b4: mulss xmm0, dword ptr [0xbaa3c4]
0061f5bc: mov ecx, dword ptr [0xc71678]
0061f5c2: movss dword ptr [edi + 0x36c], xmm0
0061f5ca: call 0x407480
0061f5cf: movss xmm0, dword ptr [edi + 0x370]
0061f5d7: lea esi, [edi + 0x33c]
0061f5dd: push ecx
0061f5de: movss dword ptr [esp], xmm0
0061f5e3: lea ecx, [ebp - 0x148]
0061f5e9: push esi
0061f5ea: push ecx
0061f5eb: mov ecx, eax
0061f5ed: call 0x436090
0061f5f2: push eax
0061f5f3: mov ecx, esi
0061f5f5: call 0x7dd3b0
0061f5fa: mov ecx, dword ptr [edi + 0xd4c]
0061f600: lea eax, [ecx - 1]
0061f603: mov dword ptr [edi + 0xd4c], eax
0061f609: test ecx, ecx
0061f60b: jg 0x6241fa
0061f611: mov dword ptr [edi + 0xd4c], 0x1e
0061f61b: xor esi, esi
0061f61d: nop dword ptr [eax]
0061f620: movss xmm2, dword ptr [0xbaa454]
0061f628: lea ecx, [ebp - 0x148]
0061f62e: xorps xmm1, xmm1
0061f631: call 0xa0fe90
0061f636: movd xmm0, esi
0061f63a: cvtdq2ps xmm0, xmm0
0061f63d: push 0
0061f63f: push ecx
0061f640: lea ecx, [ebp - 0x164]
0061f646: mulss xmm0, dword ptr [0xbaa910]
0061f64e: movss dword ptr [esp], xmm0
0061f653: push ecx
0061f654: mov ecx, eax
0061f656: call 0xa102e0
0061f65b: push eax
0061f65c: mov ecx, edi
0061f65e: call 0x639750
0061f663: inc esi
0061f664: cmp esi, 8
0061f667: jl 0x61f620
0061f669: mov ecx, dword ptr [ebp - 0x114]
0061f66f: push 0
0061f671: push 0xb63f34
0061f676: call 0x40a380
0061f67b: jmp 0x6241fa
0061f680: cmp dword ptr [edi + 0x30], 0
0061f684: lea ecx, [edi + 0x48]
0061f687: mov dword ptr [edi + 0x184], 3
0061f691: jne 0x61f729
0061f56a: mov dword ptr [ebp - 0x114], esi
0061f570: call 0x40a550
0061f575: test al, al
0061f577: je 0x61f587
0061f579: push 0
0061f57b: push 0xb1bc54
0061f580: mov ecx, esi
0061f582: call 0x40a380
0061f587: mov ecx, dword ptr [edi + 0x410]
0061f58d: call 0x4316d0
0061f592: cmp eax, -1
0061f595: jne 0x61f5ac
0061f597: push 0
0061f599: push 0xb63f44
0061f59e: mov ecx, esi
0061f5a0: mov dword ptr [edi + 0x30], 0
0061f5a7: call 0x40a380
0061f5ac: movss xmm0, dword ptr [edi + 0x36c]
0061f5b4: mulss xmm0, dword ptr [0xbaa3c4]
0061f5bc: mov ecx, dword ptr [0xc71678]
0061f5c2: movss dword ptr [edi + 0x36c], xmm0
0061f5ca: call 0x407480
0061f5cf: movss xmm0, dword ptr [edi + 0x370]
0061f5d7: lea esi, [edi + 0x33c]
0061f5dd: push ecx
0061f5de: movss dword ptr [esp], xmm0
0061f5e3: lea ecx, [ebp - 0x148]
0061f5e9: push esi
0061f5ea: push ecx
0061f5eb: mov ecx, eax
0061f5ed: call 0x436090
0061f5f2: push eax
0061f5f3: mov ecx, esi
0061f5f5: call 0x7dd3b0
0061f5fa: mov ecx, dword ptr [edi + 0xd4c]
0061f600: lea eax, [ecx - 1]
0061f603: mov dword ptr [edi + 0xd4c], eax
0061f609: test ecx, ecx
0061f60b: jg 0x6241fa
0061f611: mov dword ptr [edi + 0xd4c], 0x1e
0061f61b: xor esi, esi
0061f61d: nop dword ptr [eax]
0061f620: movss xmm2, dword ptr [0xbaa454]
0061f628: lea ecx, [ebp - 0x148]
0061f62e: xorps xmm1, xmm1
0061f631: call 0xa0fe90
0061f636: movd xmm0, esi
0061f63a: cvtdq2ps xmm0, xmm0
0061f63d: push 0
0061f63f: push ecx
0061f640: lea ecx, [ebp - 0x164]
0061f646: mulss xmm0, dword ptr [0xbaa910]
0061f64e: movss dword ptr [esp], xmm0
0061f653: push ecx
0061f654: mov ecx, eax
0061f656: call 0xa102e0
0061f65b: push eax
0061f65c: mov ecx, edi
0061f65e: call 0x639750
0061f663: inc esi
0061f664: cmp esi, 8
0061f667: jl 0x61f620
0061f669: mov ecx, dword ptr [ebp - 0x114]
0061f66f: push 0
0061f671: push 0xb63f34
0061f676: call 0x40a380
0061f67b: jmp 0x6241fa
0061f680: cmp dword ptr [edi + 0x30], 0
0061f684: lea ecx, [edi + 0x48]
0061f687: mov dword ptr [edi + 0x184], 3
0061f691: jne 0x61f729
0061f697: push 0
0061f699: call 0x40b200
0061f69e: movss xmm0, dword ptr [0xbaa454]
0061f6a6: movss xmm1, dword ptr [eax + 0x34]
0061f6ab: comiss xmm0, xmm1
0061f6ae: movss dword ptr [ebp - 0x11c], xmm1
0061f6b6: jbe 0x61f704
0061f6b8: addss xmm1, dword ptr [0xbaa0d0]
0061f6c0: comiss xmm1, xmm0
0061f6c3: movss dword ptr [ebp - 0x11c], xmm1
0061f6cb: jb 0x61f6d7
0061f6cd: mov dword ptr [ebp - 0x11c], 0x3f800000
0061f6d7: lea eax, [ebp - 0x11c]
0061f6dd: mov ecx, 0xc3793c
0061f6e2: push eax
0061f6e3: lea eax, [ebp - 0x148]
0061f6e9: push eax
0061f6ea: call 0xa104e0
0061f6ef: push eax
0061f6f0: push 0
0061f6f2: lea ecx, [edi + 0x48]
0061f6f5: call 0x40b200
0061f6fa: lea ecx, [eax + 0x34]
0061f6fd: call 0x7dd3b0
0061ffcf: cmp dword ptr [edi + 0x30], 1
0061ffd3: je 0x61e024
0061ffd9: mov ecx, dword ptr [edi + 0x410]
0061ffdf: push 0
0061ffe1: push 0x71
0061ffe3: call 0x7706e0
0061ffe8: test al, al
0061ffea: je 0x620000
0061ffec: mov ecx, dword ptr [edi + 0x410]
0061fff2: call 0x4316d0
0061fff7: cmp eax, -1
0061fffa: je 0x61e024
00620000: mov ecx, edi
00620002: call 0x612bb0
00620007: mov ecx, edi
00620009: call 0x614b10
0062000e: jmp 0x6241fa
00620013: mov ecx, edi
00620015: call 0x61c3f0
0062001a: jmp 0x6241fa
0062001f: mov ecx, edi
00620021: call 0x61c910
00620026: jmp 0x6241fa
0062002b: mov esi, dword ptr [edi + 0x410]
00620031: call 0x421770
00620036: cmp eax, 0x1e
00620039: jne 0x620092
0062003b: mov ecx, dword ptr [0xc71678]
00620041: call 0x407480
00620046: mov ecx, eax
00620048: call 0x428a60
0062004d: push 0
0062004f: push 0
00620051: push -1
00620053: push 0x43
00620055: push 3
00620057: lea ecx, [ebp - 0x68]
0062005a: push ecx
0062005b: mov ecx, eax
0062005d: call 0x41af60
00620062: lea ecx, [ebp - 0x68]
00620065: mov dword ptr [ebp - 4], 8
0062006c: call 0x4176f0
00620071: test eax, eax
00620073: je 0x620081
00620075: push 0
00620077: lea ecx, [ebp - 0x68]
0062007a: call 0x417620
0062007f: mov esi, dword ptr [eax]
00620081: lea ecx, [ebp - 0x68]
00620084: mov dword ptr [ebp - 4], 0xffffffff
0062008b: call 0x4175b0
00620090: jmp 0x6200be
00620092: mov ecx, dword ptr [edi + 0x410]
00620098: call 0x4253b0
0062009d: cmp eax, 0x23
006200a0: jne 0x6200be
006200a2: mov ecx, dword ptr [edi + 0x410]
006200a8: call 0x417820
006200ad: test eax, eax
006200af: je 0x6200be
006200b1: mov ecx, dword ptr [edi + 0x410]
006200b7: call 0x417820
006200bc: mov esi, eax
006200be: cmp dword ptr [edi + 0xd88], 0
006200c5: jne 0x620aeb
006200cb: lea eax, [ebp - 0x138]
006200d1: mov ecx, esi
006200d3: push eax
006200d4: call 0x417290
006200d9: mov ecx, esi
006200db: call 0x4173b0
006200e0: test al, al
006200e2: je 0x62011a
006200e4: mov ecx, dword ptr [edi + 0x410]
006200ea: call 0x4316e0
006200ef: lea ecx, [ebp - 0x114]
006200f5: mov dword ptr [ebp - 0x114], 0x42700000
006200ff: push ecx
00620100: lea ecx, [ebp - 0x148]
00620106: push ecx
00620107: mov ecx, eax
00620109: call 0xa104e0
0062010e: push eax
0062010f: lea ecx, [ebp - 0x138]
00620115: call 0xa104b0
0062011a: mov ecx, dword ptr [0xc71678]
00620120: call 0x407480
00620125: lea ecx, [ebp - 0x138]
0062012b: mov esi, eax
0062012d: push ecx
0062012e: lea eax, [edi + 0x33c]
00620134: lea ecx, [ebp - 0x164]
0062013a: mov dword ptr [ebp - 0x158], eax
00620140: push ecx
00620263: push 0xb1a4ec
00620268: call 0x40a550
0062026d: test al, al
0062026f: je 0x620280
00620271: push 0
00620273: push 0xb60ddc
00620278: lea ecx, [edi + 0x48]
0062027b: call 0x40a380
00620280: mov ecx, dword ptr [edi + 0x410]
00620286: call 0x4316d0
0062028b: lea ecx, [ebp - 0x150]
00620291: mov dword ptr [ebp - 0x11c], eax
00620297: call 0xa0fe80
0062029c: push 0
0062029e: lea ecx, [edi + 0xd5c]
006202a4: push ecx
006202a5: lea eax, [ebp - 0x150]
006202ab: mov ecx, edi
006202ad: push eax
006202ae: call 0x6146e0
006202b3: test al, al
006202b5: je 0x6202d0
006202b7: mov eax, dword ptr [ebp - 0x11c]
006202bd: or ecx, 0xffffffff
006202c0: cmp dword ptr [edi + 0xd4c], 0x1e
006202c7: cmovge eax, ecx
006202ca: mov dword ptr [ebp - 0x11c], eax
006202d0: mov ecx, edi
006202d2: call 0x62a8f0
006202d7: test al, al
006202d9: je 0x620a2e
006202df: cmp dword ptr [ebp - 0x11c], -1
006202e6: mov eax, dword ptr [edi + 0xd4c]
006202ec: je 0x62039e
006202f2: test eax, eax
006202f4: jg 0x62031e
006202f6: lea ecx, [edi + 0x48]
006202f9: push 0xb1a4ec
006202fe: call 0x40a550
00620303: test al, al
00620305: jne 0x62031e
00620307: lea ecx, [edi + 0x48]
0062030a: call 0x41e460
0062030f: mov ecx, eax
00620311: call 0x4073b0
00620316: test al, al
00620318: je 0x620a2e
0062031e: mov eax, dword ptr [edi + 0xd4c]
00620324: lea edx, [ebp - 0x114]
0062032a: inc eax
0062032b: mov dword ptr [ebp - 0x114], 0x1e
00620335: lea ecx, [ebp - 0x10c]
0062033b: mov dword ptr [ebp - 0x10c], eax
00620341: call 0x41cb60
00620346: lea ecx, [edi + 0x48]
00620349: mov eax, dword ptr [eax]
0062034b: mov dword ptr [edi + 0xd4c], eax
00620351: cmp eax, 0x12
00620354: jle 0x620378
00620356: push 0xb60ddc
0062035b: call 0x40a4d0
00620360: lea ecx, [edi + 0x48]
00620363: test al, al
00620365: je 0x620378
00620367: push 0
00620369: push 0xb1dd70
0062036e: call 0x40a380
00620373: jmp 0x620a2e
00620378: push 0xb1a4ec
0062037d: call 0x40a550
00620382: test al, al
00620384: je 0x620a2e
0062038a: push 0
0062038c: push 0xb1e7c8
00620391: lea ecx, [edi + 0x48]
00620394: call 0x40a380
00620399: jmp 0x620a2e
0062039e: test eax, eax
006203a0: jle 0x620a2e
006203a6: lea ecx, [edi + 0x48]
006203a9: cmp eax, 0x1e
006203ac: jl 0x620a18
006203b2: push 1
006203b4: push 0xb63f50
006203b9: call 0x40a380
006203be: mov ecx, dword ptr [edi + 0x410]
006203c4: push 0
006203c6: push 0xf7
006203cb: mov dword ptr [edi + 0xd4c], 0
006203d5: call 0x7706e0
006203da: mov byte ptr [ebp - 0x121], al
006203e0: test al, al
006203e2: je 0x6203ee
006203e4: movss xmm0, dword ptr [0xbaaa78]
006203ec: jmp 0x6203f6
00620f4e: call 0x417290
00620f53: push eax
00620f54: lea ecx, [edi + 0x33c]
00620f5a: call 0x7dd3b0
00620f5f: movss xmm0, dword ptr [edi + 0x36c]
00620f67: mulss xmm0, dword ptr [0xbaa354]
00620f6f: movss dword ptr [edi + 0x36c], xmm0
00620f77: jmp 0x6241fa
00620f7c: mov ecx, dword ptr [edi + 0x410]
00620f82: call 0x4316d0
00620f87: mov ecx, edi
00620f89: cmp eax, -1
00620f8c: jne 0x620fa1
00620f8e: call 0x612bb0
00620f93: push 0
00620f95: mov ecx, edi
00620f97: call 0x6a9320
00620f9c: jmp 0x62101b
00620fa1: call 0x612af0
00620fa6: test al, al
00620fa8: je 0x620fb3
00620faa: mov ecx, edi
00620fac: call 0x612bb0
00620fb1: jmp 0x620ffb
00620fb3: movss xmm0, dword ptr [edi + 0x36c]
00620fbb: mulss xmm0, dword ptr [0xbaa354]
00620fc3: mov ecx, dword ptr [0xc71678]
00620fc9: movss dword ptr [edi + 0x36c], xmm0
00620fd1: call 0x407480
00620fd6: push ecx
00620fd7: mov dword ptr [esp], 0
00620fde: lea esi, [edi + 0x33c]
00620fe4: push esi
00620fe5: lea ecx, [ebp - 0x148]
00620feb: push ecx
00620fec: mov ecx, eax
00620fee: call 0x436090
00620ff3: push eax
00620ff4: mov ecx, esi
00620ff6: call 0x7dd3b0
00620ffb: push ecx
00620ffc: mov dword ptr [esp], 0x41700000
00621003: push 0xc7b640
00621008: push 0x13
0062100a: push 8
0062100c: push ecx
0062100d: mov ecx, edi
0062100f: mov dword ptr [esp], 0x44480000
00621016: call 0x615030
0062101b: mov ecx, edi
0062101d: call 0x6ac8d0
00621022: lea ecx, [edi + 0x360]
00621028: mov esi, eax
0062102a: call 0xa0fed0
0062102f: movss xmm0, dword ptr [0xbaa454]
00621037: mov eax, 3
0062103c: fstp dword ptr [ebp - 0x114]
00621042: comiss xmm0, dword ptr [ebp - 0x114]
00621049: mov ecx, edi
0062104b: cmova esi, eax
0062104e: push esi
0062104f: call 0x613df0
00621054: jmp 0x6241fa
00621059: mov ecx, edi
0062105b: call 0x63b340
00621060: push 5
00621062: mov ecx, edi
00621064: call 0x631050
00621069: jmp 0x6241fa
0062106e: push 0x14
00621070: mov ecx, edi
00621072: call 0x631050
00621077: mov ecx, dword ptr [0xc71678]
0062107d: call 0x407480
00621082: mov ecx, eax
00621084: call 0x428a60
00621089: movss xmm3, dword ptr [edi + 0x370]
00621091: lea ecx, [edi + 0x33c]
00621097: push 4
00621099: push ecx
0062109a: lea ecx, [ebp - 0x68]
0062109d: push ecx
0062109e: mov ecx, eax
006210a0: call 0x41a790
006210a5: mov dword ptr [ebp - 4], 0xa
006210ac: lea ecx, [ebp - 0x68]
006210af: xor esi, esi
006210b1: mov dword ptr [ebp - 0x108], esi
006210b7: call 0x4176f0
006210bc: test eax, eax
006210be: je 0x621413
006210c4: push esi
006210c5: lea ecx, [ebp - 0x68]
006210c8: call 0x417620
006210cd: mov ecx, dword ptr [eax]
