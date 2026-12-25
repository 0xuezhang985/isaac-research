006261f0: push ebx
006261f1: mov ebx, esp
006261f3: sub esp, 8
006261f6: and esp, 0xfffffff8
006261f9: add esp, 4
006261fc: push ebp
006261fd: mov ebp, dword ptr [ebx + 4]
00626200: mov dword ptr [esp + 4], ebp
00626204: mov ebp, esp
00626206: push -1
00626208: push 0xaf6d10
0062620d: mov eax, dword ptr fs:[0]
00626213: push eax
00626214: push ebx
00626215: sub esp, 0x210
0062621b: mov eax, dword ptr [0xbf93b4]
00626220: xor eax, ebp
00626222: mov dword ptr [ebp - 0x14], eax
00626225: push esi
00626226: push edi
00626227: push eax
00626228: lea eax, [ebp - 0xc]
0062622b: mov dword ptr fs:[0], eax
00626231: mov edi, ecx
00626233: mov eax, dword ptr [0xc71678]
00626238: mov esi, dword ptr [ebx + 8]
0062623b: mov dword ptr [ebp - 0xb4], esi
00626241: cmp dword ptr [eax + 0x26614], 2
00626248: jl 0x62627a
0062624a: mov eax, dword ptr [esi + 0x28]
0062624d: cmp eax, 1
00626250: jne 0x62625c
00626252: cmp esi, dword ptr [edi + 0x3c8]
00626258: je 0x62627a
0062625a: jmp 0x626276
0062625c: cmp eax, 2
0062625f: jne 0x62627a
00626261: push dword ptr [edi + 0x3c8]
00626267: mov ecx, esi
00626269: call 0x6a8fa0
0062626e: test al, al
00626270: jne 0x627d44
00626276: mov byte ptr [ebx + 0xc], 1
0062627a: push dword ptr [ebx + 0xc]
0062627d: push esi
0062627e: push edi
0062627f: call 0x8610d0
00626284: cmp eax, 1
00626287: je 0x627d44
0062628d: cmp eax, -1
00626290: jne 0x626299
00626292: xor al, al
00626294: jmp 0x627d46
00626299: mov edx, dword ptr [0xc71678]
0062629f: lea eax, [esi + 0x28]
006262a2: mov edx, dword ptr [edx + 0x26614]
006262a8: mov dword ptr [ebp - 0xb8], edx
006262ae: cmp edx, 2
006262b1: jl 0x6262cb
006262b3: cmp dword ptr [eax], 1
006262b6: mov dword ptr [ebp - 0xbc], eax
006262bc: jne 0x6262cb
006262be: mov ecx, 1
006262c3: mov dword ptr [ebp - 0x120], ecx
006262c9: jmp 0x6262e3
006262cb: mov ecx, dword ptr [eax]
006262cd: mov dword ptr [ebp - 0xbc], eax
006262d3: mov dword ptr [ebp - 0x120], ecx
006262d9: lea eax, [ecx - 0xa]
006262dc: cmp eax, 0x3dd
006262e1: ja 0x6262f8
006262e3: mov eax, dword ptr [esi + 0x168]
006262e9: and eax, 0x20000000
006262ee: or eax, 0
006262f1: je 0x62630a
006262f3: jmp 0x627d44
006262f8: mov eax, dword ptr [ebp - 0xbc]
006262fe: mov dword ptr [ebp - 0x120], ecx
00626304: mov dword ptr [ebp - 0xbc], eax
0062630a: cmp edx, 2
0062630d: jl 0x626314
0062630f: cmp ecx, 1
00626312: je 0x62631e
00626314: lea eax, [ecx - 0xa]
00626317: cmp eax, 0x3dd
0062631c: ja 0x62634f
0062631e: mov eax, dword ptr [esi + 0x168]
00626324: and eax, 0x20000000
00626329: or eax, 0
0062632c: jne 0x62634f
0062632e: push eax
0062632f: push 0x100
00626334: mov ecx, edi
00626336: call 0x417430
0062633b: test al, al
0062633d: jne 0x627d44
00626343: mov ecx, dword ptr [ebp - 0x120]
00626349: mov edx, dword ptr [ebp - 0xb8]
0062634f: cmp edx, 2
00626352: jl 0x626359
00626354: cmp ecx, 1
00626357: je 0x626363
00626359: lea eax, [ecx - 0xa]
0062635c: cmp eax, 0x3dd
00626361: ja 0x62637b
00626363: mov eax, dword ptr [0xc71678]
00626368: mov eax, dword ptr [eax + 0x18300]
0062636e: cmp byte ptr [eax + 0x72a1], 0
00626375: jne 0x627d44
0062637b: mov eax, dword ptr [edi + 0x2c]
0062637e: mov dl, 1
00626380: mov dword ptr [ebp - 0xf0], edx
00626386: xorps xmm0, xmm0
00626389: cmp eax, 0xef
0062638e: jne 0x6263b2
00626390: cmp ecx, 1
00626393: jne 0x6263a3
00626395: comiss xmm0, dword ptr [edi + 0xd6c]
0062639c: jbe 0x6263a8
0062639e: jmp 0x627d44
006263a3: cmp ecx, 3
006263a6: je 0x6263bd
006263a8: xor dl, dl
006263aa: mov dword ptr [ebp - 0xf0], edx
006263b0: jmp 0x6263bd
006263b2: cmp eax, 0xf0
006263b7: je 0x627d44
006263bd: mov ecx, edi
006263bf: call 0x60dc40
006263c4: mov eax, dword ptr [edi + 0x2c]
006263c7: movss xmm1, dword ptr [0xbaa81c]
006263cf: movss dword ptr [ebp - 0xec], xmm0
006263d7: cmp eax, 0x57
006263da: jne 0x62646e
006263e0: cmp dword ptr [edi + 0xd88], 1
006263e7: jne 0x62645e
006263e9: mov eax, dword ptr [0xc71678]
006263ee: cmp dword ptr [eax + 0x26614], 2
006263f5: jl 0x626409
006263f7: movss xmm0, dword ptr [0xbaa848]
006263ff: movss dword ptr [ebp - 0xac], xmm0
00626407: jmp 0x626411
00626409: movss dword ptr [ebp - 0xac], xmm1
00626411: movss xmm1, dword ptr [edi + 0x364]
00626419: movss xmm0, dword ptr [edi + 0x360]
00626421: mulss xmm0, xmm0
00626425: mulss xmm1, xmm1
00626429: addss xmm0, xmm1
0062642d: call 0x435a50
00626432: divss xmm0, dword ptr [ebp - 0xac]
0062643a: xorps xmm3, xmm3
0062643d: maxss xmm0, xmm3
00626441: minss xmm0, dword ptr [0xbaa75c]
00626449: mulss xmm0, dword ptr [ebp - 0xec]
00626451: movss dword ptr [ebp - 0xec], xmm0
00626459: jmp 0x6266d0
0062645e: xorps xmm0, xmm0
00626461: movss dword ptr [ebp - 0xec], xmm0
00626469: jmp 0x6266d3
0062646e: cmp eax, 0xf3
00626473: jne 0x6264a8
00626475: push 0x4000000
0062647a: push 0
0062647c: mov ecx, edi
0062647e: call 0x417430
00626483: test al, al
00626485: jne 0x626490
00626487: cmp dword ptr [edi + 0xd88], 0
0062648e: jle 0x6264a5
00626490: movss xmm0, dword ptr [0xbaa7a4]
00626498: movss dword ptr [ebp - 0xec], xmm0
006264a0: jmp 0x6266d0
006264a5: mov eax, dword ptr [edi + 0x2c]
006264a8: mov ecx, eax
006264aa: cmp eax, 0xc8
006264af: jne 0x626520
006264b1: cmp dword ptr [edi + 0xd88], 0
006264b8: jle 0x62671e
006264be: movss xmm1, dword ptr [edi + 0x364]
006264c6: movss xmm0, dword ptr [edi + 0x360]
006264ce: mulss xmm0, xmm0
006264d2: mulss xmm1, xmm1
006264d6: addss xmm0, xmm1
006264da: call 0x435a50
006264df: mov eax, dword ptr [esi]
006264e1: mov ecx, esi
006264e3: movss dword ptr [ebp - 0xb8], xmm0
006264eb: mov eax, dword ptr [eax + 0x4c]
006264ee: call eax
006264f0: movss xmm0, dword ptr [0xbaa120]
006264f8: test al, al
006264fa: je 0x626501
006264fc: movaps xmm2, xmm0
006264ff: jmp 0x626509
00626501: movss xmm2, dword ptr [0xbaa1d4]
00626509: mulss xmm2, dword ptr [ebp - 0xb8]
00626511: mov ecx, dword ptr [edi + 0x2c]
00626514: addss xmm2, xmm0
00626518: movss dword ptr [ebp - 0xec], xmm2
00626520: mov eax, ecx
00626522: cmp ecx, 0xef
00626528: jne 0x6266d3
0062652e: movss xmm2, dword ptr [edi + 0x360]
00626536: movss xmm1, dword ptr [edi + 0x364]
0062653e: movaps xmm0, xmm2
00626541: mulss xmm0, xmm2
00626545: mulss xmm1, xmm1
00626549: addss xmm0, xmm1
0062654d: call 0x435a50
00626552: divss xmm0, dword ptr [0xbaa6fc]
0062655a: mov eax, dword ptr [ebp - 0xbc]
00626560: cmp dword ptr [eax], 1
00626563: xorps xmm1, xmm1
00626566: maxss xmm0, xmm1
0062656a: minss xmm0, dword ptr [0xbaa784]
00626572: mulss xmm0, dword ptr [ebp - 0xec]
0062657a: movss dword ptr [ebp - 0xec], xmm0
00626582: jne 0x626efe
00626588: cmp dword ptr [edi + 0xd4c], 0
0062658f: jg 0x626efe
00626595: movss xmm0, dword ptr [edi + 0xd6c]
0062659d: comiss xmm0, xmm1
006265a0: jb 0x626efe
006265a6: movss xmm1, dword ptr [esi + 0x364]
006265ae: movss xmm0, dword ptr [esi + 0x360]
006265b6: mulss xmm0, xmm0
006265ba: mulss xmm1, xmm1
006265be: addss xmm0, xmm1
006265c2: call 0x435a50
006265c7: movaps xmm2, xmm0
006265ca: comiss xmm2, dword ptr [0xbaa630]
006265d1: jbe 0x626efe
006265d7: movss xmm0, dword ptr [edi + 0x340]
006265df: lea ecx, [ebp - 0xac]
006265e5: subss xmm0, dword ptr [esi + 0x340]
006265ed: mulss xmm2, dword ptr [0xbaa6fc]
006265f5: lea eax, [ebp - 0xb8]
006265fb: push ecx
006265fc: movss xmm1, dword ptr [edi + 0x33c]
00626604: subss xmm1, dword ptr [esi + 0x33c]
0062660c: movss dword ptr [ebp - 0xcc], xmm0
00626614: movss xmm0, dword ptr [0xbaa848]
0062661c: comiss xmm0, xmm2
0062661f: mov dword ptr [ebp - 0xac], 0x41600000
00626629: movss dword ptr [ebp - 0xb8], xmm2
00626631: movss dword ptr [ebp - 0xd0], xmm1
00626639: cmovbe eax, ecx
0062663c: lea ecx, [ebp - 0xd0]
00626642: movss xmm0, dword ptr [eax]
00626646: lea eax, [ebp - 0xe0]
0062664c: movss dword ptr [esp], xmm0
00626651: push eax
00626652: call 0xa10100
00626657: mov esi, dword ptr [0xc7169c]
0062665d: lea ecx, [ebp - 0xac]
00626663: mov dword ptr [ebp - 0xac], 0x354
0062666d: movss xmm0, dword ptr [eax]
00626671: movss xmm1, dword ptr [eax + 4]
00626676: addss xmm0, dword ptr [edi + 0x360]
0062667e: addss xmm1, dword ptr [edi + 0x364]
00626686: movss dword ptr [edi + 0x360], xmm0
0062668e: movss dword ptr [edi + 0x364], xmm1
00626696: call 0x956780
0062669b: sub esp, 8
0062669e: lea ecx, [esi + 0x2a324]
006266a4: mov dword ptr [esp + 4], 0
006266ac: mov dword ptr [esp], 0x3f800000
006266b3: push 0
006266b5: push 2
006266b7: push ecx
006266b8: mov dword ptr [esp], 0x3f800000
006266bf: push dword ptr [ebp - 0xac]
006266c5: call 0x92dc30
006266ca: mov esi, dword ptr [ebp - 0xb4]
006266d0: mov eax, dword ptr [edi + 0x2c]
006266d3: cmp eax, 0x5e
006266d6: je 0x6266e1
006266d8: cmp eax, 0x71
006266db: jne 0x626efe
006266e1: cmp dword ptr [edi + 0xd4c], 0
006266e8: jg 0x626efe
006266ee: push 0
006266f0: mov ecx, esi
006266f2: call 0x6ac560
006266f7: test al, al
006266f9: je 0x626efe
006266ff: push esi
00626700: mov ecx, edi
00626702: call 0x6a8fa0
00626707: test al, al
00626709: jne 0x626efe
0062670f: call 0x6eef60
00626714: and eax, 7
00626717: jmp dword ptr [eax*4 + 0x62a820]
0062671e: xorps xmm0, xmm0
00626721: mov eax, 0xc8
00626726: movss dword ptr [ebp - 0xec], xmm0
0062672e: jmp 0x6266d3
00626730: mov eax, dword ptr [edi + 0x28]
00626733: movss xmm0, dword ptr [edi + 0x33c]
0062673b: movss xmm1, dword ptr [edi + 0x340]
00626743: mov ecx, dword ptr [edi + 0x168]
00626749: mov edx, dword ptr [edi + 0x16c]
0062674f: mov dword ptr [ebp - 0x11c], eax
00626755: mov eax, dword ptr [edi + 0x2c]
00626758: mov dword ptr [ebp - 0x118], eax
0062675e: mov eax, dword ptr [edi + 0x34]
00626761: mov dword ptr [ebp - 0x114], eax
00626767: mov eax, dword ptr [edi + 0x38]
0062676a: mov dword ptr [ebp - 0x110], eax
00626770: mov eax, ecx
00626772: movss dword ptr [ebp - 0x10c], xmm0
0062677a: and eax, 0x100
0062677f: or eax, 0
00626782: movss xmm0, dword ptr [edi + 0x360]
0062678a: movss dword ptr [ebp - 0x108], xmm1
00626792: movss xmm1, dword ptr [edi + 0x364]
0062679a: movss dword ptr [ebp - 0x104], xmm0
006267a2: movss dword ptr [ebp - 0x100], xmm1
006267aa: mov dword ptr [ebp - 0xac], 1
006267b4: jne 0x6267c0
006267b6: mov dword ptr [ebp - 0xac], 0
006267c0: and ecx, 0x20000000
006267c6: or ecx, 0
006267c9: je 0x6267d2
006267cb: mov ecx, 2
006267d0: jmp 0x6267d4
006267d2: xor ecx, ecx
006267d4: and edx, 0x400000
006267da: xor eax, eax
006267dc: or eax, edx
006267de: je 0x6267e7
006267e0: mov eax, 4
006267e5: jmp 0x6267e9
006267e7: xor eax, eax
006267e9: or eax, ecx
006267eb: mov dword ptr [ebp - 0xf8], edi
006267f1: or eax, dword ptr [ebp - 0xac]
006267f7: push 0
006267f9: sub esp, 0x2c
006267fc: mov dword ptr [ebp - 0xfc], eax
00626802: mov eax, esp
00626804: push ecx
00626805: mov dword ptr [eax + 0x10], 0
0062680c: mov ecx, esi
0062680e: mov dword ptr [eax + 0x14], 0
00626815: mov dword ptr [eax + 0x18], 0
0062681c: mov dword ptr [eax + 0x1c], 0
00626823: mov dword ptr [esp], 0x3f666666
0062682a: mov dword ptr [eax], 0x3f800000
00626830: mov dword ptr [eax + 4], 0x3f800000
00626837: mov dword ptr [eax + 8], 0x3fa66666
0062683e: mov dword ptr [eax + 0xc], 0x3f800000
00626845: mov dword ptr [eax + 0x20], 0x3e20a0a1
0062684c: mov dword ptr [eax + 0x24], 0x3e20a0a1
00626853: mov dword ptr [eax + 0x28], 0x3e20a0a1
0062685a: lea eax, [ebp - 0x11c]
00626860: push 0x3c
00626862: push eax
00626863: call 0x6ad750
00626868: jmp 0x626edf
0062686d: mov eax, dword ptr [edi + 0x28]
00626870: movss xmm0, dword ptr [edi + 0x33c]
00626878: movss xmm1, dword ptr [edi + 0x340]
00626880: mov ecx, dword ptr [edi + 0x168]
00626886: mov edx, dword ptr [edi + 0x16c]
0062688c: mov dword ptr [ebp - 0x11c], eax
00626892: mov eax, dword ptr [edi + 0x2c]
00626895: mov dword ptr [ebp - 0x118], eax
0062689b: mov eax, dword ptr [edi + 0x34]
0062689e: mov dword ptr [ebp - 0x114], eax
006268a4: mov eax, dword ptr [edi + 0x38]
006268a7: mov dword ptr [ebp - 0x110], eax
006268ad: mov eax, ecx
006268af: movss dword ptr [ebp - 0x10c], xmm0
006268b7: and eax, 0x100
006268bc: or eax, 0
006268bf: movss xmm0, dword ptr [edi + 0x360]
006268c7: movss dword ptr [ebp - 0x108], xmm1
006268cf: movss xmm1, dword ptr [edi + 0x364]
006268d7: movss dword ptr [ebp - 0x104], xmm0
006268df: movss dword ptr [ebp - 0x100], xmm1
006268e7: mov dword ptr [ebp - 0xac], 1
006268f1: jne 0x6268fd
006268f3: mov dword ptr [ebp - 0xac], 0
006268fd: and ecx, 0x20000000
00626903: or ecx, 0
00626906: je 0x62690f
00626908: mov ecx, 2
0062690d: jmp 0x626911
0062690f: xor ecx, ecx
00626911: and edx, 0x400000
00626917: xor eax, eax
00626919: or eax, edx
0062691b: je 0x626924
0062691d: mov eax, 4
00626922: jmp 0x626926
00626924: xor eax, eax
00626926: or eax, ecx
00626928: mov dword ptr [ebp - 0xf8], edi
0062692e: or eax, dword ptr [ebp - 0xac]
00626934: push 0
00626936: push ecx
00626937: mov dword ptr [esp], 0
0062693e: mov ecx, esi
00626940: mov dword ptr [ebp - 0xfc], eax
00626946: lea eax, [ebp - 0x11c]
0062694c: push 0x28
0062694e: push eax
0062694f: call 0x6ad500
00626954: jmp 0x626edf
00626959: mov eax, dword ptr [edi + 0x28]
0062695c: movss xmm0, dword ptr [edi + 0x33c]
00626964: movss xmm1, dword ptr [edi + 0x340]
0062696c: mov ecx, dword ptr [edi + 0x168]
00626972: mov edx, dword ptr [edi + 0x16c]
00626978: mov dword ptr [ebp - 0x11c], eax
0062697e: mov eax, dword ptr [edi + 0x2c]
00626981: mov dword ptr [ebp - 0x118], eax
00626987: mov eax, dword ptr [edi + 0x34]
0062698a: mov dword ptr [ebp - 0x114], eax
00626990: mov eax, dword ptr [edi + 0x38]
00626993: mov dword ptr [ebp - 0x110], eax
00626999: mov eax, ecx
0062699b: movss dword ptr [ebp - 0x10c], xmm0
006269a3: and eax, 0x100
006269a8: or eax, 0
006269ab: movss xmm0, dword ptr [edi + 0x360]
006269b3: movss dword ptr [ebp - 0x108], xmm1
006269bb: movss xmm1, dword ptr [edi + 0x364]
006269c3: movss dword ptr [ebp - 0x104], xmm0
006269cb: movss dword ptr [ebp - 0x100], xmm1
006269d3: mov dword ptr [ebp - 0xac], 1
006269dd: jne 0x6269e9
006269df: mov dword ptr [ebp - 0xac], 0
006269e9: and ecx, 0x20000000
006269ef: or ecx, 0
006269f2: je 0x6269fb
006269f4: mov ecx, 2
006269f9: jmp 0x6269fd
006269fb: xor ecx, ecx
006269fd: and edx, 0x400000
00626a03: xor eax, eax
00626a05: or eax, edx
00626a07: je 0x626a10
00626a09: mov eax, 4
00626a0e: jmp 0x626a12
00626a10: xor eax, eax
00626a12: or eax, ecx
00626a14: mov dword ptr [ebp - 0xf8], edi
00626a1a: or eax, dword ptr [ebp - 0xac]
00626a20: mov ecx, esi
00626a22: push 0
00626a24: mov dword ptr [ebp - 0xfc], eax
00626a2a: lea eax, [ebp - 0x11c]
00626a30: push 0x32
00626a32: push eax
00626a33: call 0x6ad3c0
00626a38: jmp 0x626edf
00626a3d: mov eax, dword ptr [edi + 0x28]
00626a40: movss xmm0, dword ptr [edi + 0x33c]
00626a48: movss xmm1, dword ptr [edi + 0x340]
00626a50: mov ecx, dword ptr [edi + 0x168]
00626a56: mov edx, dword ptr [edi + 0x16c]
00626a5c: mov dword ptr [ebp - 0x11c], eax
00626a62: mov eax, dword ptr [edi + 0x2c]
00626a65: mov dword ptr [ebp - 0x118], eax
00626a6b: mov eax, dword ptr [edi + 0x34]
00626a6e: mov dword ptr [ebp - 0x114], eax
00626a74: mov eax, dword ptr [edi + 0x38]
00626a77: mov dword ptr [ebp - 0x110], eax
00626a7d: mov eax, ecx
00626a7f: movss dword ptr [ebp - 0x10c], xmm0
00626a87: and eax, 0x100
00626a8c: or eax, 0
00626a8f: movss xmm0, dword ptr [edi + 0x360]
00626a97: movss dword ptr [ebp - 0x108], xmm1
00626a9f: movss xmm1, dword ptr [edi + 0x364]
00626aa7: movss dword ptr [ebp - 0x104], xmm0
00626aaf: movss dword ptr [ebp - 0x100], xmm1
00626ab7: mov dword ptr [ebp - 0xac], 1
00626ac1: jne 0x626acd
00626ac3: mov dword ptr [ebp - 0xac], 0
00626acd: and ecx, 0x20000000
00626ad3: or ecx, 0
00626ad6: je 0x626adf
00626ad8: mov ecx, 2
00626add: jmp 0x626ae1
00626adf: xor ecx, ecx
00626ae1: and edx, 0x400000
00626ae7: xor eax, eax
00626ae9: or eax, edx
00626aeb: je 0x626af4
00626aed: mov eax, 4
00626af2: jmp 0x626af6
00626af4: xor eax, eax
00626af6: or eax, ecx
00626af8: mov dword ptr [ebp - 0xf8], edi
00626afe: or eax, dword ptr [ebp - 0xac]
00626b04: mov ecx, esi
00626b06: push 0
00626b08: push 0
00626b0a: mov dword ptr [ebp - 0xfc], eax
00626b10: lea eax, [ebp - 0x11c]
00626b16: push 0x96
00626b1b: push eax
00626b1c: call 0x6ad870
00626b21: jmp 0x626edf
00626b26: call 0x6eef60
00626b2b: xor edx, edx
00626b2d: movss xmm0, dword ptr [edi + 0x33c]
00626b35: mov ecx, 0x1e
00626b3a: movss xmm1, dword ptr [edi + 0x340]
00626b42: div ecx
00626b44: mov ecx, dword ptr [edi + 0x168]
00626b4a: movss dword ptr [ebp - 0x10c], xmm0
00626b52: movss xmm0, dword ptr [edi + 0x360]
00626b5a: movss dword ptr [ebp - 0x108], xmm1
00626b62: movss xmm1, dword ptr [edi + 0x364]
00626b6a: lea eax, [edx + 0x96]
00626b70: mov edx, dword ptr [edi + 0x16c]
00626b76: mov dword ptr [ebp - 0xb8], eax
00626b7c: mov eax, dword ptr [edi + 0x28]
00626b7f: mov dword ptr [ebp - 0x11c], eax
00626b85: mov eax, dword ptr [edi + 0x2c]
00626b88: mov dword ptr [ebp - 0x118], eax
00626b8e: mov eax, dword ptr [edi + 0x34]
00626b91: mov dword ptr [ebp - 0x114], eax
00626b97: mov eax, dword ptr [edi + 0x38]
00626b9a: mov dword ptr [ebp - 0x110], eax
00626ba0: mov eax, ecx
00626ba2: and eax, 0x100
00626ba7: movss dword ptr [ebp - 0x104], xmm0
00626baf: or eax, 0
00626bb2: movss dword ptr [ebp - 0x100], xmm1
00626bba: mov dword ptr [ebp - 0xac], 1
00626bc4: jne 0x626bd0
00626bc6: mov dword ptr [ebp - 0xac], 0
00626bd0: and ecx, 0x20000000
00626bd6: or ecx, 0
00626bd9: je 0x626be2
00626bdb: mov ecx, 2
00626be0: jmp 0x626be4
00626be2: xor ecx, ecx
00626be4: and edx, 0x400000
00626bea: xor eax, eax
00626bec: or eax, edx
00626bee: je 0x626bf7
00626bf0: mov eax, 4
00626bf5: jmp 0x626bf9
00626bf7: xor eax, eax
00626bf9: or eax, ecx
00626bfb: mov dword ptr [ebp - 0xf8], edi
00626c01: or eax, dword ptr [ebp - 0xac]
00626c07: mov ecx, esi
00626c09: push 0
00626c0b: push dword ptr [ebp - 0xb8]
00626c11: mov dword ptr [ebp - 0xfc], eax
00626c17: lea eax, [ebp - 0x11c]
00626c1d: push eax
00626c1e: call 0x6add70
00626c23: jmp 0x626edf
00626c28: mov eax, dword ptr [edi + 0x28]
00626c2b: movss xmm0, dword ptr [edi + 0x33c]
00626c33: movss xmm1, dword ptr [edi + 0x340]
00626c3b: mov ecx, dword ptr [edi + 0x168]
00626c41: mov edx, dword ptr [edi + 0x16c]
00626c47: mov dword ptr [ebp - 0x11c], eax
00626c4d: mov eax, dword ptr [edi + 0x2c]
00626c50: mov dword ptr [ebp - 0x118], eax
00626c56: mov eax, dword ptr [edi + 0x34]
00626c59: mov dword ptr [ebp - 0x114], eax
00626c5f: mov eax, dword ptr [edi + 0x38]
00626c62: mov dword ptr [ebp - 0x110], eax
00626c68: mov eax, ecx
00626c6a: movss dword ptr [ebp - 0x10c], xmm0
00626c72: and eax, 0x100
00626c77: or eax, 0
00626c7a: movss xmm0, dword ptr [edi + 0x360]
00626c82: movss dword ptr [ebp - 0x108], xmm1
00626c8a: movss xmm1, dword ptr [edi + 0x364]
00626c92: movss dword ptr [ebp - 0x104], xmm0
00626c9a: movss dword ptr [ebp - 0x100], xmm1
00626ca2: mov dword ptr [ebp - 0xac], 1
00626cac: jne 0x626cb8
00626cae: mov dword ptr [ebp - 0xac], 0
00626cb8: and ecx, 0x20000000
00626cbe: or ecx, 0
00626cc1: je 0x626cca
00626cc3: mov ecx, 2
00626cc8: jmp 0x626ccc
00626cca: xor ecx, ecx
00626ccc: and edx, 0x400000
00626cd2: xor eax, eax
00626cd4: or eax, edx
00626cd6: je 0x626cdf
00626cd8: mov eax, 4
00626cdd: jmp 0x626ce1
00626cdf: xor eax, eax
00626ce1: or eax, ecx
00626ce3: mov dword ptr [ebp - 0xf8], edi
00626ce9: or eax, dword ptr [ebp - 0xac]
00626cef: mov ecx, esi
00626cf1: push 0
00626cf3: mov dword ptr [ebp - 0xfc], eax
00626cf9: lea eax, [ebp - 0x11c]
00626cff: push 0xffffff6a
00626d04: push eax
00626d05: call 0x6ae0a0
00626d0a: jmp 0x626edf
00626d0f: mov eax, dword ptr [edi + 0x28]
00626d12: movss xmm0, dword ptr [edi + 0x33c]
00626d1a: movss xmm1, dword ptr [edi + 0x340]
00626d22: mov ecx, dword ptr [edi + 0x168]
00626d28: mov edx, dword ptr [edi + 0x16c]
00626d2e: mov dword ptr [ebp - 0x11c], eax
00626d34: mov eax, dword ptr [edi + 0x2c]
00626d37: mov dword ptr [ebp - 0x118], eax
00626d3d: mov eax, dword ptr [edi + 0x34]
00626d40: mov dword ptr [ebp - 0x114], eax
00626d46: mov eax, dword ptr [edi + 0x38]
00626d49: mov dword ptr [ebp - 0x110], eax
00626d4f: mov eax, ecx
00626d51: movss dword ptr [ebp - 0x10c], xmm0
00626d59: and eax, 0x100
00626d5e: or eax, 0
00626d61: movss xmm0, dword ptr [edi + 0x360]
00626d69: movss dword ptr [ebp - 0x108], xmm1
00626d71: movss xmm1, dword ptr [edi + 0x364]
00626d79: movss dword ptr [ebp - 0x104], xmm0
00626d81: movss dword ptr [ebp - 0x100], xmm1
00626d89: mov dword ptr [ebp - 0xac], 1
00626d93: jne 0x626d9f
00626d95: mov dword ptr [ebp - 0xac], 0
00626d9f: and ecx, 0x20000000
00626da5: or ecx, 0
00626da8: je 0x626db1
00626daa: mov ecx, 2
00626daf: jmp 0x626db3
00626db1: xor ecx, ecx
00626db3: and edx, 0x400000
00626db9: xor eax, eax
00626dbb: or eax, edx
00626dbd: je 0x626dc6
00626dbf: mov eax, 4
00626dc4: jmp 0x626dc8
00626dc6: xor eax, eax
00626dc8: or eax, ecx
00626dca: mov dword ptr [ebp - 0xf8], edi
00626dd0: or eax, dword ptr [ebp - 0xac]
00626dd6: push 0
00626dd8: push ecx
00626dd9: mov dword ptr [esp], 0
00626de0: mov ecx, esi
00626de2: mov dword ptr [ebp - 0xfc], eax
00626de8: lea eax, [ebp - 0x11c]
00626dee: push 0x28
00626df0: push eax
00626df1: call 0x6ae280
00626df6: jmp 0x626edf
00626dfb: mov eax, dword ptr [edi + 0x28]
00626dfe: movss xmm0, dword ptr [edi + 0x33c]
00626e06: movss xmm1, dword ptr [edi + 0x340]
00626e0e: mov ecx, dword ptr [edi + 0x168]
00626e14: mov edx, dword ptr [edi + 0x16c]
00626e1a: mov dword ptr [ebp - 0x11c], eax
00626e20: mov eax, dword ptr [edi + 0x2c]
00626e23: mov dword ptr [ebp - 0x118], eax
00626e29: mov eax, dword ptr [edi + 0x34]
00626e2c: mov dword ptr [ebp - 0x114], eax
00626e32: mov eax, dword ptr [edi + 0x38]
00626e35: mov dword ptr [ebp - 0x110], eax
00626e3b: mov eax, ecx
00626e3d: movss dword ptr [ebp - 0x10c], xmm0
00626e45: and eax, 0x100
00626e4a: or eax, 0
00626e4d: movss xmm0, dword ptr [edi + 0x360]
00626e55: movss dword ptr [ebp - 0x108], xmm1
00626e5d: movss xmm1, dword ptr [edi + 0x364]
00626e65: movss dword ptr [ebp - 0x104], xmm0
00626e6d: movss dword ptr [ebp - 0x100], xmm1
00626e75: mov dword ptr [ebp - 0xac], 1
00626e7f: jne 0x626e8b
00626e81: mov dword ptr [ebp - 0xac], 0
00626e8b: and ecx, 0x20000000
00626e91: or ecx, 0
00626e94: je 0x626e9d
00626e96: mov ecx, 2
00626e9b: jmp 0x626e9f
00626e9d: xor ecx, ecx
00626e9f: and edx, 0x400000
00626ea5: xor eax, eax
00626ea7: or eax, edx
00626ea9: je 0x626eb2
00626eab: mov eax, 4
00626eb0: jmp 0x626eb4
00626eb2: xor eax, eax
00626eb4: or eax, ecx
00626eb6: mov dword ptr [ebp - 0xf8], edi
00626ebc: or eax, dword ptr [ebp - 0xac]
00626ec2: mov ecx, esi
00626ec4: push 0
00626ec6: push 0
00626ec8: mov dword ptr [ebp - 0xfc], eax
00626ece: lea eax, [ebp - 0x11c]
00626ed4: push 0xffffff6a
00626ed9: push eax
00626eda: call 0x6b5c10
00626edf: call 0x6eef60
00626ee4: xor edx, edx
00626ee6: mov ecx, 3
00626eeb: div ecx
00626eed: add edx, ecx
00626eef: mov eax, edx
00626ef1: shl eax, 4
00626ef4: sub eax, edx
00626ef6: add eax, eax
00626ef8: mov dword ptr [edi + 0xd4c], eax
00626efe: cmp dword ptr [edi + 0x2c], 0x69
00626f02: jne 0x627031
00626f08: call 0x6eef60
00626f0d: xor edx, edx
00626f0f: mov ecx, 0x64
00626f14: div ecx
00626f16: test edx, edx
00626f18: jne 0x627031
00626f1e: push edx
00626f1f: mov ecx, esi
00626f21: call 0x6ac560
00626f26: test al, al
00626f28: je 0x627031
00626f2e: push esi
00626f2f: mov ecx, edi
00626f31: call 0x6a8fa0
00626f36: test al, al
00626f38: jne 0x627031
00626f3e: call 0x6eef60
00626f43: mov ecx, dword ptr [esi + 0x33c]
00626f49: mov edx, dword ptr [esi + 0x340]
00626f4f: push 0
00626f51: push eax
00626f52: push 0
00626f54: push edi
00626f55: push 0xc7b640
00626f5a: lea eax, [ebp - 0xd0]
00626f60: mov dword ptr [ebp - 0xd0], ecx
00626f66: mov ecx, dword ptr [0xc71678]
00626f6c: push eax
00626f6d: push 0x13
00626f6f: push 0x3e8
00626f74: mov dword ptr [ebp - 0xcc], edx
00626f7a: call 0x6fe410
00626f7f: push 0
00626f81: push 0xc5d5ac
00626f86: push 0xc5d5dc
00626f8b: push 0
00626f8d: push eax
00626f8e: call 0xaf08b1
00626f93: mov esi, eax
00626f95: add esp, 0x10
00626f98: mov ecx, dword ptr [esi]
00626f9a: mov edx, dword ptr [ecx + 0x40]
00626f9d: mov ecx, dword ptr [edi + 0x410]
00626fa3: movss xmm0, dword ptr [ecx + 0x1470]
00626fab: mov ecx, esi
00626fad: addss xmm0, dword ptr [esi + 0x388]
00626fb5: movss dword ptr [esp], xmm0
00626fba: call edx
00626fbc: mov ecx, dword ptr [esi + 0x3bc]
00626fc2: add esi, 0x3bc
00626fc8: mov eax, dword ptr [edi + 0x410]
00626fce: mov dword ptr [ebp - 0xac], eax
00626fd4: test ecx, ecx
00626fd6: je 0x626ff6
00626fd8: lea eax, [ebp - 0xb8]
00626fde: mov dword ptr [ebp - 0xb8], esi
00626fe4: add ecx, 0x3cc
00626fea: push eax
00626feb: call 0x4cf210
00626ff0: mov eax, dword ptr [ebp - 0xac]
00626ff6: mov dword ptr [esi], eax
00626ff8: test eax, eax
00626ffa: je 0x627004
00626ffc: push esi
00626ffd: mov ecx, eax
00626fff: call 0x4cdcf0
00627004: mov eax, dword ptr [edi]
00627006: lea ecx, [ebp - 0x40]
00627009: movss xmm3, dword ptr [0xbaa2d0]
00627011: movss xmm1, dword ptr [0xbaa454]
00627019: movaps xmm2, xmm3
0062701c: mov edx, dword ptr [eax + 0x3c]
0062701f: call 0x435a80
00627024: push 1
00627026: push 1
00627028: push 1
0062702a: push 0x1e
0062702c: push eax
0062702d: mov ecx, edi
0062702f: call edx
00627031: cmp dword ptr [edi + 0x2c], 0x7f
00627035: mov esi, dword ptr [ebp - 0xb4]
0062703b: jne 0x6271db
00627041: mov ecx, esi
00627043: call 0x6ac530
00627048: test al, al
0062704a: je 0x6271db
00627050: push dword ptr [edi + 0x3c8]
00627056: mov ecx, esi
00627058: call 0x6a8fa0
0062705d: test al, al
0062705f: jne 0x6271db
00627065: push 0
00627067: mov ecx, esi
00627069: call 0x6ac560
0062706e: test al, al
00627070: jne 0x627091
00627072: mov ecx, dword ptr [ebp - 0xbc]
00627078: mov eax, dword ptr [ecx]
0062707a: cmp eax, 0x21
0062707d: je 0x627091
0062707f: cmp eax, 0x124
00627084: je 0x627091
00627086: cmp eax, 0xf5
0062708b: jne 0x6271e1
00627091: lea ecx, [edi + 0xdac]
00627097: push esi
00627098: call 0x431640
0062709d: test al, al
0062709f: jne 0x6271db
006270a5: mov ecx, esi
006270a7: call 0x6b62b0
006270ac: push eax
006270ad: lea ecx, [edi + 0xdac]
006270b3: call 0x431570
006270b8: mov eax, dword ptr [edi + 0x410]
006270be: lea ecx, [edi + 0x48]
006270c1: push 0
006270c3: movss xmm0, dword ptr [eax + 0x360]
006270cb: movss dword ptr [ebp - 0xac], xmm0
006270d3: movss xmm0, dword ptr [eax + 0x364]
006270db: movss dword ptr [ebp - 0xf4], xmm0
006270e3: call 0x40b220
006270e8: movss xmm0, dword ptr [eax + 0x3c]
006270ed: addss xmm0, dword ptr [0xbaa9b4]
006270f5: mulss xmm0, dword ptr [0xbaa088]
006270fd: movss dword ptr [ebp - 0xb8], xmm0
00627105: call 0x41d520
0062710a: movss dword ptr [ebp - 0x120], xmm0
00627112: movss xmm0, dword ptr [ebp - 0xb8]
0062711a: call 0x41d540
0062711f: movaps xmm1, xmm0
00627122: mov esi, dword ptr [edi + 0x410]
00627128: mulss xmm1, dword ptr [ebp - 0xac]
00627130: movss xmm0, dword ptr [ebp - 0x120]
00627138: mulss xmm0, dword ptr [ebp - 0xf4]
00627140: addss xmm1, xmm0
00627144: mulss xmm1, dword ptr [0xbaa120]
0062714c: maxss xmm1, dword ptr [0xba9fe4]
00627154: minss xmm1, dword ptr [0xbaa454]
0062715c: movss dword ptr [ebp - 0xb8], xmm1
00627164: call 0x6eef60
00627169: and eax, 1
0062716c: push 0
0062716e: lea eax, [eax*2 - 1]
00627175: push eax
00627176: push ecx
00627177: mov dword ptr [esp], 0x3f800000
0062717e: lea eax, [ebp - 0xa8]
00627184: push 4
00627186: push eax
00627187: mov ecx, esi
00627189: call 0x7bf6c0
0062718e: mov ecx, dword ptr [ebp - 0xb4]
00627194: push edi
00627195: mov eax, dword ptr [ecx]
00627197: lea ecx, [ebp - 0x11c]
0062719d: mov esi, dword ptr [eax + 0x20]
006271a0: call 0x431310
006271a5: movss xmm0, dword ptr [ebp - 0xb8]
006271ad: lea eax, [ebp - 0x11c]
006271b3: addss xmm0, dword ptr [ebp - 0xec]
006271bb: push 0x1e
006271bd: push eax
006271be: push 0
006271c0: push 0
006271c2: mulss xmm0, dword ptr [ebp - 0x60]
006271c7: push ecx
006271c8: mov ecx, dword ptr [ebp - 0xb4]
006271ce: movss dword ptr [esp], xmm0
006271d3: call esi
006271d5: mov esi, dword ptr [ebp - 0xb4]
006271db: mov ecx, dword ptr [ebp - 0xbc]
006271e1: mov eax, dword ptr [edi + 0x2c]
006271e4: cmp eax, 3
006271e7: je 0x6271fc
006271e9: cmp eax, 0x3b
006271ec: je 0x6271fc
006271ee: cmp eax, 0x68
006271f1: je 0x6271fc
006271f3: cmp eax, 0x19
006271f6: jne 0x6272a2
006271fc: cmp dword ptr [edi + 0x30], 0
00627200: jne 0x6272a2
00627206: cmp dword ptr [edi + 0xd4c], 0
0062720d: jge 0x6272a2
00627213: mov eax, dword ptr [ecx]
00627215: cmp eax, 0x21
00627218: je 0x627228
0062721a: cmp eax, 0x124
0062721f: je 0x627228
00627221: cmp eax, 0xf5
00627226: jne 0x6272a2
00627228: mov eax, dword ptr [esi]
0062722a: lea ecx, [ebp - 0x11c]
00627230: push edi
00627231: mov esi, dword ptr [eax + 0x20]
00627234: call 0x431310
00627239: push 0x1e
0062723b: lea eax, [ebp - 0x11c]
00627241: push eax
00627242: push 0
00627244: push 0
00627246: push ecx
00627247: mov ecx, dword ptr [ebp - 0xb4]
0062724d: mov dword ptr [esp], 0x40600000
00627254: call esi
00627256: movss xmm0, dword ptr [edi + 0x360]
0062725e: mulss xmm0, dword ptr [0xbaa2d0]
00627266: movss dword ptr [edi + 0x360], xmm0
0062726e: movss xmm0, dword ptr [edi + 0x364]
00627276: mulss xmm0, dword ptr [0xbaa2d0]
0062727e: movss dword ptr [edi + 0x364], xmm0
00627286: mov eax, dword ptr [edi + 0xd4c]
0062728c: dec eax
0062728d: mov dword ptr [edi + 0xd4c], eax
00627293: cmp eax, -0xa
00627296: jge 0x6272a2
00627298: mov dword ptr [edi + 0xd4c], 0x1e
006272a2: cmp dword ptr [edi + 0x2c], 0xce
006272a9: jne 0x627372
006272af: cmp dword ptr [edi + 0x30], 0x82
006272b6: jne 0x627372
006272bc: cmp dword ptr [edi + 0xd4c], 0
006272c3: jge 0x627372
006272c9: mov eax, dword ptr [ebp - 0xbc]
006272cf: mov eax, dword ptr [eax]
006272d1: cmp eax, 0x21
006272d4: je 0x6272e8
006272d6: cmp eax, 0x124
006272db: je 0x6272e8
006272dd: cmp eax, 0xf5
006272e2: jne 0x627372
006272e8: mov eax, dword ptr [ebp - 0xb4]
006272ee: lea ecx, [ebp - 0x11c]
006272f4: push edi
006272f5: mov eax, dword ptr [eax]
006272f7: mov esi, dword ptr [eax + 0x20]
006272fa: call 0x431310
006272ff: push 0x1e
00627301: lea eax, [ebp - 0x11c]
00627307: push eax
00627308: push 0
0062730a: push 0
0062730c: push ecx
0062730d: mov ecx, dword ptr [ebp - 0xb4]
00627313: mov dword ptr [esp], 0x40600000
0062731a: call esi
0062731c: movss xmm0, dword ptr [edi + 0x360]
00627324: mulss xmm0, dword ptr [0xbaa2d0]
0062732c: movss dword ptr [edi + 0x360], xmm0
00627334: movss xmm0, dword ptr [edi + 0x364]
0062733c: mulss xmm0, dword ptr [0xbaa2d0]
00627344: movss dword ptr [edi + 0x364], xmm0
0062734c: mov eax, dword ptr [edi + 0xd4c]
00627352: dec eax
00627353: mov dword ptr [edi + 0xd4c], eax
00627359: cmp eax, -0xa
0062735c: jge 0x627372
0062735e: mov dword ptr [edi + 0xd4c], 0x3c
00627368: mov dword ptr [edi + 0xd88], 0
00627372: mov eax, dword ptr [edi + 0x2c]
00627375: cmp eax, 0x42
00627378: jne 0x627437
0062737e: push dword ptr [edi + 0x20]
00627381: mov ecx, edi
00627383: push 7
00627385: call 0x6ac710
0062738a: test al, al
0062738c: je 0x62739b
0062738e: push 0
00627390: lea ecx, [edi + 0xdac]
00627396: call 0x4e47c0
0062739b: mov esi, dword ptr [ebp - 0xb4]
006273a1: lea ecx, [edi + 0xdac]
006273a7: push esi
006273a8: call 0x431640
006273ad: test al, al
006273af: jne 0x627d44
006273b5: mov ecx, esi
006273b7: call 0x6b62b0
006273bc: push eax
006273bd: lea ecx, [edi + 0xdac]
006273c3: call 0x431570
006273c8: push 0
006273ca: mov ecx, esi
006273cc: call 0x6ac560
006273d1: test al, al
006273d3: je 0x627d44
006273d9: push dword ptr [edi + 0x3c8]
006273df: mov ecx, esi
006273e1: call 0x6a8fa0
006273e6: test al, al
006273e8: jne 0x627d44
006273ee: push edi
006273ef: lea ecx, [ebp - 0x11c]
006273f5: call 0x431310
006273fa: push 0
006273fc: push 0
006273fe: push 0x96
00627403: lea eax, [ebp - 0x11c]
00627409: mov ecx, esi
0062740b: push eax
0062740c: call 0x6ad870
00627411: movss xmm2, dword ptr [0xbaa454]
00627419: push ecx
0062741a: mov dword ptr [esp], 0x3f800000
00627421: push 0
00627423: push 0x96
00627428: push 0x3f8
0062742d: call 0x9568e0
00627432: jmp 0x627d44
00627437: cmp eax, 0x83
0062743c: jne 0x6277d9
00627442: mov esi, dword ptr [ebp - 0xb4]
00627448: lea ecx, [edi + 0xdac]
0062744e: push esi
0062744f: call 0x431640
00627454: test al, al
00627456: jne 0x627d44
0062745c: mov ecx, esi
0062745e: call 0x6b62b0
00627463: push eax
00627464: lea ecx, [edi + 0xdac]
0062746a: call 0x431570
0062746f: push dword ptr [edi + 0x410]
00627475: mov ecx, esi
00627477: call 0x6ac560
0062747c: test al, al
0062747e: je 0x627d44
00627484: mov eax, dword ptr [0xc71678]
00627489: push 0
0062748b: push 0
0062748d: push 1
0062748f: mov ecx, dword ptr [eax + 0x18300]
00627495: lea eax, [ebp - 0xe8]
0062749b: push 0
0062749d: push 0x17
0062749f: add ecx, 0x1218
006274a5: push eax
006274a6: call 0x41af60
006274ab: lea ecx, [ebp - 0xe8]
006274b1: mov esi, dword ptr [eax + 0xc]
006274b4: call 0x4175b0
006274b9: cmp esi, 0x10
006274bc: jae 0x627d44
006274c2: lea eax, [ebp - 0xe0]
006274c8: push eax
006274c9: call 0x67f070
006274ce: add esp, 4
006274d1: movss xmm0, dword ptr [eax]
006274d5: movss dword ptr [ebp - 0xb8], xmm0
006274dd: movss xmm0, dword ptr [eax + 4]
006274e2: movss dword ptr [ebp - 0xac], xmm0
006274ea: call 0x6eef60
006274ef: movss xmm1, dword ptr [ebp - 0xb8]
006274f7: mulss xmm1, dword ptr [0xbaa904]
006274ff: mov dword ptr [ebp - 0xf4], 0
00627509: movd xmm0, eax
0062750d: cvtdq2pd xmm0, xmm0
00627511: shr eax, 0x1f
00627514: addsd xmm0, qword ptr [eax*8 + 0xbacb00]
0062751d: cvtpd2ps xmm0, xmm0
00627521: mulss xmm0, dword ptr [0xba9ff4]
00627529: mulss xmm1, xmm0
0062752d: addss xmm1, dword ptr [edi + 0x33c]
00627535: movss dword ptr [ebp - 0xd0], xmm1
0062753d: movss xmm1, dword ptr [ebp - 0xac]
00627545: mulss xmm1, dword ptr [0xbaa904]
0062754d: mulss xmm1, xmm0
00627551: addss xmm1, dword ptr [edi + 0x340]
00627559: movss dword ptr [ebp - 0xcc], xmm1
00627561: mov ecx, dword ptr [0xc71678]
00627567: mov esi, dword ptr [ebp - 0xcc]
0062756d: push esi
0062756e: push dword ptr [ebp - 0xd0]
00627574: mov ecx, dword ptr [ecx + 0x18300]
0062757a: call 0x7f0780
0062757f: test eax, eax
00627581: je 0x627671
00627587: call 0x6eef60
0062758c: xorps xmm0, xmm0
0062758f: cvtsi2sd xmm0, eax
00627593: shr eax, 0x1f
00627596: addsd xmm0, qword ptr [eax*8 + 0xbacb00]
0062759f: cvtpd2ps xmm0, xmm0
006275a3: mulss xmm0, dword ptr [0xba9ff4]
006275ab: mulss xmm0, dword ptr [0xbaa704]
006275b3: addss xmm0, xmm0
006275b7: movss dword ptr [ebp - 0xac], xmm0
006275bf: call 0x6eef60
006275c4: xorps xmm0, xmm0
006275c7: cvtsi2sd xmm0, eax
006275cb: shr eax, 0x1f
006275ce: addsd xmm0, qword ptr [eax*8 + 0xbacb00]
006275d7: cvtpd2ps xmm0, xmm0
006275db: mulss xmm0, dword ptr [0xba9ff4]
006275e3: movss dword ptr [ebp - 0x120], xmm0
006275eb: movss xmm0, dword ptr [ebp - 0xac]
006275f3: call 0x41d540
006275f8: mulss xmm0, dword ptr [0xbaa904]
00627600: mulss xmm0, dword ptr [ebp - 0x120]
00627608: addss xmm0, dword ptr [edi + 0x33c]
00627610: movss dword ptr [ebp - 0xb8], xmm0
00627618: movss xmm0, dword ptr [ebp - 0xac]
00627620: call 0x41d520
00627625: mulss xmm0, dword ptr [0xbaa904]
0062762d: mov eax, dword ptr [ebp - 0xf4]
00627633: movss xmm1, dword ptr [ebp - 0xb8]
0062763b: inc eax
0062763c: movss dword ptr [ebp - 0xd0], xmm1
00627644: mulss xmm0, dword ptr [ebp - 0x120]
0062764c: mov dword ptr [ebp - 0xf4], eax
00627652: addss xmm0, dword ptr [edi + 0x340]
0062765a: movss dword ptr [ebp - 0xcc], xmm0
00627662: cmp eax, 4
00627665: jb 0x627561
0062766b: mov esi, dword ptr [ebp - 0xcc]
00627671: mov eax, dword ptr [0xc71678]
00627676: push esi
00627677: push dword ptr [ebp - 0xd0]
0062767d: mov ecx, dword ptr [eax + 0x18300]
00627683: call 0x7f0780
00627688: test eax, eax
0062768a: jne 0x627d44
00627690: mov ecx, dword ptr [edi + 0x410]
00627696: push 0x1b1
0062769b: call 0x5b17c0
006276a0: mov ecx, eax
006276a2: call 0x7e90f0
006276a7: mov ecx, dword ptr [0xc71678]
006276ad: push 0
006276af: push eax
006276b0: push 1
006276b2: push dword ptr [edi + 0x410]
006276b8: lea eax, [ebp - 0xd0]
006276be: push 0xc7b640
006276c3: push eax
006276c4: push 0
006276c6: push 0x17
006276c8: call 0x6fe410
006276cd: mov esi, eax
006276cf: push edi
006276d0: mov ecx, dword ptr [esi + 0x16c]
006276d6: and dword ptr [esi + 0x168], 0xfffffffb
006276dd: mov dword ptr [esi + 0x16c], ecx
006276e3: lea ecx, [ebp - 0x11c]
006276e9: call 0x431310
006276ee: push 0
006276f0: push 0
006276f2: push -1
006276f4: lea eax, [ebp - 0x11c]
006276fa: mov ecx, esi
006276fc: push eax
006276fd: call 0x6ad870
00627702: push 0x5a
00627704: push dword ptr [ebp - 0xb4]
0062770a: mov ecx, esi
0062770c: call 0x6b9910
00627711: push ecx
00627712: xorps xmm3, xmm3
00627715: mov byte ptr [esi + 0xc3c], 0
0062771c: xorps xmm2, xmm2
0062771f: mov dword ptr [esp], 0x3f800000
00627726: xorps xmm1, xmm1
00627729: lea ecx, [ebp - 0x40]
0062772c: call 0x4238f0
00627731: mov edx, dword ptr [esi]
00627733: mov ecx, esi
00627735: push 1
00627737: push 1
00627739: push 0xff
0062773e: push 6
00627740: push eax
00627741: call dword ptr [edx + 0x3c]
00627744: mov eax, dword ptr [esi]
00627746: mov ecx, esi
00627748: call dword ptr [eax + 0xc]
0062774b: call 0x6eef60
00627750: mov ecx, dword ptr [esi + 0x33c]
00627756: mov edx, dword ptr [esi + 0x340]
0062775c: push 0
0062775e: push eax
0062775f: push 1
00627761: push 0
00627763: push 0xc7b640
00627768: lea eax, [ebp - 0xc8]
0062776e: mov dword ptr [ebp - 0xc8], ecx
00627774: mov ecx, dword ptr [0xc71678]
0062777a: push eax
0062777b: push 0x93
00627780: push 0x3e8
00627785: mov dword ptr [ebp - 0xc4], edx
0062778b: call 0x6fe410
00627790: push ecx
00627791: xorps xmm3, xmm3
00627794: mov dword ptr [esp], 0x3f800000
0062779b: xorps xmm2, xmm2
0062779e: lea ecx, [ebp - 0x40]
006277a1: xorps xmm1, xmm1
006277a4: mov esi, eax
006277a6: call 0x4238f0
006277ab: mov edx, dword ptr [esi]
006277ad: push 1
006277af: push 0
006277b1: push 0xff
006277b6: push -1
006277b8: push eax
006277b9: mov ecx, esi
006277bb: call dword ptr [edx + 0x3c]
006277be: mov eax, dword ptr [esi]
006277c0: push ecx
006277c1: mov ecx, esi
006277c3: mov dword ptr [esp], 0
006277ca: call dword ptr [eax + 0x40]
006277cd: mov eax, dword ptr [esi]
006277cf: mov ecx, esi
006277d1: call dword ptr [eax + 0xc]
006277d4: jmp 0x627d44
006277d9: cmp byte ptr [ebx + 0xc], 0
006277dd: je 0x627947
006277e3: push 0x200
006277e8: push 0
006277ea: mov ecx, edi
006277ec: call 0x417430
006277f1: mov esi, dword ptr [ebp - 0xb4]
006277f7: test al, al
006277f9: je 0x62794d
006277ff: push 0
00627801: mov ecx, esi
00627803: call 0x6ac560
00627808: test al, al
0062780a: je 0x62794d
00627810: lea ecx, [edi + 0xdac]
00627816: push esi
00627817: call 0x431640
0062781c: test al, al
0062781e: jne 0x62794d
00627824: cmp dword ptr [edi + 0xd70], 0
0062782b: jne 0x6278ef
00627831: mov eax, dword ptr [edi + 0x410]
00627837: lea ecx, [ebp - 0xd0]
0062783d: movss xmm0, dword ptr [esi + 0x33c]
00627845: movss xmm1, dword ptr [esi + 0x340]
0062784d: subss xmm0, dword ptr [eax + 0x33c]
00627855: subss xmm1, dword ptr [eax + 0x340]
0062785d: lea eax, [ebp - 0xc8]
00627863: push eax
00627864: movss dword ptr [ebp - 0xd0], xmm0
0062786c: movss dword ptr [ebp - 0xcc], xmm1
00627874: call 0xa10030
00627879: movss xmm0, dword ptr [esi + 0x360]
00627881: movss xmm1, dword ptr [esi + 0x364]
00627889: movss xmm3, dword ptr [ebp - 0xc8]
00627891: movss xmm2, dword ptr [ebp - 0xc4]
00627899: mulss xmm3, dword ptr [0xbaa784]
006278a1: mulss xmm2, dword ptr [0xbaa784]
006278a9: addss xmm0, xmm3
006278ad: addss xmm1, xmm2
006278b1: movss dword ptr [esi + 0x360], xmm0
006278b9: movss dword ptr [esi + 0x364], xmm1
006278c1: mov eax, dword ptr [edi + 0x410]
006278c7: movss xmm0, dword ptr [eax + 0x360]
006278cf: movss xmm1, dword ptr [eax + 0x364]
006278d7: subss xmm0, xmm3
006278db: subss xmm1, xmm2
006278df: movss dword ptr [eax + 0x360], xmm0
006278e7: movss dword ptr [eax + 0x364], xmm1
006278ef: movss xmm0, dword ptr [edi + 0x388]
006278f7: lea ecx, [ebp - 0x11c]
006278fd: mov eax, dword ptr [esi]
006278ff: mulss xmm0, dword ptr [0xbaa528]
00627907: push edi
00627908: mov esi, dword ptr [eax + 0x20]
0062790b: addss xmm0, dword ptr [0xbaa7a4]
00627913: call 0x431310
00627918: push 0x1e
0062791a: lea eax, [ebp - 0x11c]
00627920: push eax
00627921: push 0
00627923: push 0
00627925: push ecx
00627926: mov ecx, dword ptr [ebp - 0xb4]
0062792c: movss dword ptr [esp], xmm0
00627931: call esi
00627933: mov esi, dword ptr [ebp - 0xb4]
00627939: lea ecx, [edi + 0xdac]
0062793f: push esi
00627940: call 0x431620
00627945: jmp 0x62794d
00627947: mov esi, dword ptr [ebp - 0xb4]
0062794d: mov ecx, dword ptr [edi + 0x3c8]
00627953: test ecx, ecx
00627955: je 0x627965
00627957: push esi
00627958: call 0x6a8fa0
0062795d: test al, al
0062795f: jne 0x628173
00627965: push 0
00627967: mov ecx, esi
00627969: call 0x6b5b90
0062796e: test al, al
00627970: je 0x628173
00627976: push 0
00627978: mov ecx, esi
0062797a: call 0x6ac560
0062797f: test al, al
00627981: jne 0x627994
00627983: mov eax, dword ptr [esi]
00627985: mov ecx, esi
00627987: mov eax, dword ptr [eax + 0x48]
0062798a: call eax
0062798c: test al, al
0062798e: je 0x628173
00627994: mov eax, dword ptr [edi + 0x2c]
00627997: cmp eax, 0xe4
0062799c: je 0x62809a
006279a2: cmp eax, 0xee
006279a7: je 0x62809a
006279ad: cmp eax, 0xc9
006279b2: jne 0x627d66
006279b8: mov eax, dword ptr [edi + 0x30]
006279bb: xorps xmm0, xmm0
006279be: dec eax
006279bf: movlpd qword ptr [ebp - 0xc8], xmm0
006279c7: cmp eax, 0xc
006279ca: ja 0x627b84
006279d0: movzx eax, byte ptr [eax + 0x62a858]
006279d7: jmp dword ptr [eax*4 + 0x62a840]
006279de: movss xmm2, dword ptr [0xbaa454]
006279e6: push ecx
006279e7: mov dword ptr [esp], 0x3f800000
006279ee: push 0
006279f0: push 0x14
006279f2: push 0x2b
006279f4: call 0x9568e0
006279f9: jmp 0x627b84
006279fe: push 0
00627a00: push 0x100
00627a05: mov ecx, esi
00627a07: call 0x417430
00627a0c: test al, al
00627a0e: jne 0x627b84
00627a14: call 0x6eef60
00627a19: xor edx, edx
00627a1b: mov ecx, 3
00627a20: div ecx
00627a22: test edx, edx
00627a24: jne 0x627b84
00627a2a: mov ecx, esi
00627a2c: mov dword ptr [esi + 0x238], edx
00627a32: call 0x6a8a20
00627a37: push edi
00627a38: lea ecx, [ebp - 0x11c]
00627a3e: call 0x431310
00627a43: push 0
00627a45: push 0
00627a47: push 0x78
00627a49: lea eax, [ebp - 0x11c]
00627a4f: mov ecx, esi
00627a51: push eax
00627a52: call 0x6ad870
00627a57: jmp 0x627b84
00627a5c: push 0
00627a5e: push 0x400
00627a63: mov ecx, esi
00627a65: call 0x417430
00627a6a: test al, al
00627a6c: jne 0x627b84
00627a72: call 0x6eef60
00627a77: xor edx, edx
00627a79: mov ecx, 3
00627a7e: div ecx
00627a80: test edx, edx
00627a82: jne 0x627b84
00627a88: mov ecx, esi
00627a8a: mov dword ptr [esi + 0x238], edx
00627a90: call 0x6a8a20
00627a95: push edi
00627a96: lea ecx, [ebp - 0x11c]
00627a9c: call 0x431310
00627aa1: push 0
00627aa3: push 0x78
00627aa5: lea eax, [ebp - 0x11c]
00627aab: mov ecx, esi
00627aad: push eax
00627aae: call 0x6adf40
00627ab3: jmp 0x627b84
00627ab8: push 0
00627aba: push 0x80
00627abf: mov ecx, esi
00627ac1: call 0x417430
00627ac6: test al, al
00627ac8: jne 0x627b84
00627ace: mov ecx, esi
00627ad0: mov dword ptr [esi + 0x238], 0
00627ada: call 0x6a8a20
00627adf: push edi
00627ae0: lea ecx, [ebp - 0x11c]
00627ae6: call 0x431310
00627aeb: movss xmm3, dword ptr [0xbaa198]
00627af3: push 0
00627af5: sub esp, 0x2c
00627af8: movaps xmm2, xmm3
00627afb: mov ecx, esp
00627afd: movaps xmm1, xmm3
00627b00: push ecx
00627b01: mov dword ptr [esp], 0x3f800000
00627b08: call 0x4238f0
00627b0d: push ecx
00627b0e: mov dword ptr [esp], 0x3f666666
00627b15: lea eax, [ebp - 0x11c]
00627b1b: push 0x78
00627b1d: push eax
00627b1e: mov ecx, esi
00627b20: call 0x6ad750
00627b25: jmp 0x627b84
00627b27: push 0
00627b29: push 0x1000
00627b2e: mov ecx, esi
00627b30: mov dword ptr [ebp - 0xc8], 2
00627b3a: mov dword ptr [ebp - 0xc4], 0
00627b44: call 0x417430
00627b49: test al, al
00627b4b: jne 0x627b84
00627b4d: mov ecx, esi
00627b4f: mov dword ptr [esi + 0x238], 0
00627b59: call 0x6a8a20
00627b5e: push edi
00627b5f: lea ecx, [ebp - 0x11c]
00627b65: call 0x431310
00627b6a: push 0
00627b6c: push ecx
00627b6d: mov dword ptr [esp], 0x40600000
00627b74: lea eax, [ebp - 0x11c]
00627b7a: push 0x78
00627b7c: push eax
00627b7d: mov ecx, esi
00627b7f: call 0x6ae280
00627b84: cmp dword ptr [edi + 0xd88], 2
00627b8b: movss xmm1, dword ptr [edi + 0x388]
00627b93: jne 0x627be0
00627b95: push 0xc7b640
00627b9a: lea ecx, [edi + 0x334]
00627ba0: call 0xa10600
00627ba5: test al, al
00627ba7: je 0x627be0
00627ba9: cmp dword ptr [edi + 0xd50], 0
00627bb0: addss xmm1, xmm1
00627bb4: addss xmm1, dword ptr [0xbaa7b8]
00627bbc: movss dword ptr [ebp - 0xb8], xmm1
00627bc4: jne 0x627be0
00627bc6: push esi
00627bc7: mov ecx, edi
00627bc9: call 0x6a9320
00627bce: movss xmm1, dword ptr [ebp - 0xb8]
00627bd6: mov dword ptr [edi + 0xd50], 1
00627be0: cmp dword ptr [edi + 0x214], 0
00627be7: jg 0x627c2b
00627be9: mov eax, dword ptr [esi]
00627beb: lea ecx, [ebp - 0x11c]
00627bf1: push edi
00627bf2: mov esi, dword ptr [eax + 0x20]
00627bf5: call 0x431310
00627bfa: mulss xmm1, dword ptr [ebp - 0xec]
00627c02: lea eax, [ebp - 0x11c]
00627c08: push 0x1e
00627c0a: push eax
00627c0b: push dword ptr [ebp - 0xc4]
00627c11: push dword ptr [ebp - 0xc8]
00627c17: push ecx
00627c18: mov ecx, dword ptr [ebp - 0xb4]
00627c1e: movss dword ptr [esp], xmm1
00627c23: call esi
00627c25: mov esi, dword ptr [ebp - 0xb4]
00627c2b: movss xmm0, dword ptr [esi + 0x33c]
00627c33: lea eax, [ebp - 0xd0]
00627c39: movss xmm1, dword ptr [esi + 0x340]
00627c41: lea ecx, [ebp - 0xc8]
00627c47: subss xmm0, dword ptr [edi + 0x33c]
00627c4f: subss xmm1, dword ptr [edi + 0x340]
00627c57: push eax
00627c58: movss dword ptr [ebp - 0xc8], xmm0
00627c60: movss dword ptr [ebp - 0xc4], xmm1
00627c68: call 0xa10030
00627c6d: movss xmm0, dword ptr [ebp - 0xd0]
00627c75: lea eax, [ebp - 0xc8]
00627c7b: mulss xmm0, dword ptr [0xbaa81c]
00627c83: mov ecx, esi
00627c85: push 1
00627c87: push eax
00627c88: movss dword ptr [ebp - 0xc8], xmm0
00627c90: movss xmm0, dword ptr [ebp - 0xcc]
00627c98: mulss xmm0, dword ptr [0xbaa81c]
00627ca0: movss dword ptr [ebp - 0xc4], xmm0
00627ca8: call 0x4314b0
00627cad: movss xmm1, dword ptr [ebp - 0xd0]
00627cb5: lea eax, [ebp - 0xc8]
00627cbb: xorps xmm1, xmmword ptr [0xbacb70]
00627cc2: mov ecx, edi
00627cc4: mulss xmm1, dword ptr [0xbaa6fc]
00627ccc: push 1
00627cce: push eax
00627ccf: movss dword ptr [ebp - 0xc8], xmm1
00627cd7: movss xmm1, dword ptr [ebp - 0xcc]
00627cdf: xorps xmm1, xmmword ptr [0xbacb70]
00627ce6: mulss xmm1, dword ptr [0xbaa6fc]
00627cee: movss dword ptr [ebp - 0xc4], xmm1
00627cf6: call 0x4314b0
00627cfb: movss xmm0, dword ptr [esi + 0x388]
00627d03: comiss xmm0, dword ptr [0xba9fe4]
00627d0a: jbe 0x627d44
00627d0c: cmp dword ptr [edi + 0x214], 0
00627d13: jg 0x627d44
00627d15: mov eax, dword ptr [edi]
00627d17: lea ecx, [ebp - 0x11c]
00627d1d: push dword ptr [ebp - 0xb4]
00627d23: mov esi, dword ptr [eax + 0x20]
00627d26: call 0x431310
00627d2b: push 0x1e
00627d2d: lea eax, [ebp - 0x11c]
00627d33: push eax
00627d34: push 0
00627d36: push 0
00627d38: push ecx
00627d39: mov ecx, edi
00627d3b: mov dword ptr [esp], 0x40600000
00627d42: call esi
00627d44: mov al, 1
00627d46: mov ecx, dword ptr [ebp - 0xc]
00627d49: mov dword ptr fs:[0], ecx
00627d50: pop ecx
00627d51: pop edi
00627d52: pop esi
00627d53: mov ecx, dword ptr [ebp - 0x14]
00627d56: xor ecx, ebp
00627d58: call 0xaef12b
00627d5d: mov esp, ebp
00627d5f: pop ebp
00627d60: mov esp, ebx
00627d62: pop ebx
00627d63: ret 8
00627d66: cmp eax, 0xd8
00627d6b: je 0x627fcd
00627d71: cmp eax, 0xd9
00627d76: je 0x627fcd
00627d7c: cmp eax, 0xce
00627d81: je 0x627d8e
00627d83: cmp eax, 0xed
00627d88: jne 0x628173
00627d8e: mov ecx, dword ptr [0xc71678]
00627d94: mov ecx, dword ptr [ecx + 0x18300]
00627d9a: call 0x813ce0
00627d9f: cmp eax, 0xf
00627da2: jl 0x628173
00627da8: movss xmm0, dword ptr [edi + 0x388]
00627db0: comiss xmm0, dword ptr [0xba9fe4]
00627db7: jbe 0x627d44
00627db9: cmp dword ptr [edi + 0x214], 0
00627dc0: jg 0x627e64
00627dc6: mov ecx, dword ptr [edi + 0x410]
00627dcc: push 0
00627dce: push 0
00627dd0: push 0
00627dd2: call 0x7c3100
00627dd7: test al, al
00627dd9: jne 0x627e64
00627ddf: cmp byte ptr [edi + 0x3b0], al
00627de5: jne 0x627e64
00627deb: mov eax, dword ptr [edi]
00627ded: lea ecx, [ebp - 0x11c]
00627df3: push esi
00627df4: mov eax, dword ptr [eax + 0x20]
00627df7: mov dword ptr [ebp - 0xb8], eax
00627dfd: call 0x431310
00627e02: cmp dword ptr [edi + 0x2c], 0xce
00627e09: jne 0x627e41
00627e0b: mov eax, dword ptr [edi + 0x30]
00627e0e: movss xmm1, dword ptr [edi + 0xf30]
00627e16: cmp eax, 0x2c0
00627e1b: jne 0x627e27
00627e1d: mulss xmm1, dword ptr [0xbaa7a4]
00627e25: jmp 0x627e49
00627e27: cmp eax, 0x2c2
00627e2c: jne 0x627e38
00627e2e: mulss xmm1, dword ptr [0xbaa7e8]
00627e36: jmp 0x627e49
00627e38: movaps xmm0, xmm1
00627e3b: addss xmm1, xmm0
00627e3f: jmp 0x627e49
00627e41: movss xmm1, dword ptr [0xbaa454]
00627e49: push 0x1e
00627e4b: lea eax, [ebp - 0x11c]
00627e51: push eax
00627e52: push 0
00627e54: push 0
00627e56: push ecx
00627e57: mov ecx, edi
00627e59: movss dword ptr [esp], xmm1
00627e5e: call dword ptr [ebp - 0xb8]
00627e64: lea eax, [edi + 0xdac]
00627e6a: push esi
00627e6b: mov ecx, eax
00627e6d: mov dword ptr [ebp - 0xb8], eax
00627e73: call 0x431640
00627e78: test al, al
00627e7a: jne 0x627d44
00627e80: cmp dword ptr [edi + 0x2c], 0xce
00627e87: jne 0x627ea3
00627e89: mov eax, dword ptr [edi + 0x30]
00627e8c: cmp eax, 0x2be
00627e91: je 0x627ec1
00627e93: cmp eax, 0x82
00627e98: jne 0x627ea3
00627e9a: cmp dword ptr [edi + 0xd88], 1
00627ea1: je 0x627ec8
00627ea3: movss xmm2, dword ptr [0xbaa354]
00627eab: push ecx
00627eac: mov dword ptr [esp], 0x3f800000
00627eb3: push 0
00627eb5: push 0x14
00627eb7: push 0x2b
00627eb9: call 0x9568e0
00627ebe: mov eax, dword ptr [edi + 0x30]
00627ec1: cmp eax, 0x82
00627ec6: jne 0x627ed5
00627ec8: cmp dword ptr [edi + 0xd88], 0
00627ecf: jne 0x627f86
00627ed5: movss xmm0, dword ptr [esi + 0x36c]
00627edd: xorps xmm1, xmm1
00627ee0: comiss xmm0, xmm1
00627ee3: jbe 0x627f86
00627ee9: movss xmm0, dword ptr [esi + 0x37c]
00627ef1: comiss xmm0, xmm1
00627ef4: jbe 0x627f86
00627efa: mov eax, dword ptr [edi + 0x410]
00627f00: lea ecx, [ebp - 0xd0]
00627f06: movss xmm0, dword ptr [esi + 0x33c]
00627f0e: movss xmm1, dword ptr [esi + 0x340]
00627f16: subss xmm0, dword ptr [eax + 0x33c]
00627f1e: subss xmm1, dword ptr [eax + 0x340]
00627f26: lea eax, [ebp - 0xe0]
00627f2c: push eax
00627f2d: movss dword ptr [ebp - 0xd0], xmm0
00627f35: movss dword ptr [ebp - 0xcc], xmm1
00627f3d: call 0xa10030
00627f42: movss xmm1, dword ptr [edi + 0x37c]
00627f4a: mov ecx, esi
00627f4c: movss xmm2, dword ptr [esi + 0x37c]
00627f54: movaps xmm0, xmm1
00627f57: push 1
00627f59: mulss xmm0, dword ptr [eax]
00627f5d: mulss xmm1, dword ptr [eax + 4]
00627f62: lea eax, [ebp - 0xd0]
00627f68: push eax
00627f69: divss xmm0, xmm2
00627f6d: divss xmm1, xmm2
00627f71: movss dword ptr [ebp - 0xd0], xmm0
00627f79: movss dword ptr [ebp - 0xcc], xmm1
00627f81: call 0x4314b0
00627f86: mov eax, dword ptr [esi]
00627f88: lea ecx, [ebp - 0x11c]
00627f8e: push edi
00627f8f: mov esi, dword ptr [eax + 0x20]
00627f92: call 0x431310
00627f97: movss xmm0, dword ptr [edi + 0x388]
00627f9f: lea eax, [ebp - 0x11c]
00627fa5: mov edi, dword ptr [ebp - 0xb4]
00627fab: push 0x1e
00627fad: push eax
00627fae: push 0
00627fb0: push 0
00627fb2: push ecx
00627fb3: mov ecx, edi
00627fb5: movss dword ptr [esp], xmm0
00627fba: call esi
00627fbc: mov ecx, dword ptr [ebp - 0xb8]
00627fc2: push edi
00627fc3: call 0x431620
00627fc8: jmp 0x627d44
00627fcd: cmp dword ptr [edi + 0x214], 0
00627fd4: movss xmm0, dword ptr [edi + 0x388]
00627fdc: jg 0x628018
00627fde: mov eax, dword ptr [esi]
00627fe0: lea ecx, [ebp - 0x11c]
00627fe6: push edi
00627fe7: mov esi, dword ptr [eax + 0x20]
00627fea: call 0x431310
00627fef: mulss xmm0, dword ptr [ebp - 0xec]
00627ff7: lea eax, [ebp - 0x11c]
00627ffd: push 0x1e
00627fff: push eax
00628000: push 0
00628002: push 0
00628004: push ecx
00628005: mov ecx, dword ptr [ebp - 0xb4]
0062800b: movss dword ptr [esp], xmm0
00628010: call esi
00628012: mov esi, dword ptr [ebp - 0xb4]
00628018: movss xmm0, dword ptr [esi + 0x33c]
00628020: lea eax, [ebp - 0xc8]
00628026: movss xmm1, dword ptr [esi + 0x340]
0062802e: lea ecx, [ebp - 0xd0]
00628034: subss xmm0, dword ptr [edi + 0x33c]
0062803c: subss xmm1, dword ptr [edi + 0x340]
00628044: push eax
00628045: movss dword ptr [ebp - 0xd0], xmm0
0062804d: movss dword ptr [ebp - 0xcc], xmm1
00628055: call 0xa10030
0062805a: movss xmm0, dword ptr [ebp - 0xc8]
00628062: lea eax, [ebp - 0xd0]
00628068: mulss xmm0, dword ptr [0xbaa630]
00628070: mov ecx, esi
00628072: push 1
00628074: push eax
00628075: movss dword ptr [ebp - 0xd0], xmm0
0062807d: movss xmm0, dword ptr [ebp - 0xc4]
00628085: mulss xmm0, dword ptr [0xbaa630]
0062808d: movss dword ptr [ebp - 0xcc], xmm0
00628095: jmp 0x627cf6
0062809a: movss xmm0, dword ptr [esi + 0x388]
006280a2: comiss xmm0, dword ptr [0xba9fe4]
006280a9: jbe 0x628173
006280af: cmp dword ptr [edi + 0x214], 0
006280b6: jg 0x628173
006280bc: mov eax, dword ptr [edi]
006280be: lea ecx, [ebp - 0x11c]
006280c4: push dword ptr [ebp - 0xb4]
006280ca: mov esi, dword ptr [eax + 0x20]
006280cd: call 0x431310
006280d2: push 0xa
006280d4: lea eax, [ebp - 0x11c]
006280da: push eax
006280db: push 0
006280dd: push 0
006280df: push ecx
006280e0: mov ecx, edi
006280e2: mov dword ptr [esp], 0x3f800000
006280e9: call esi
006280eb: mov esi, dword ptr [ebp - 0xb4]
006280f1: lea eax, [ebp - 0xc8]
006280f7: movss xmm1, dword ptr [edi + 0x33c]
006280ff: lea ecx, [ebp - 0xd0]
00628105: movss xmm0, dword ptr [edi + 0x340]
0062810d: push eax
0062810e: subss xmm1, dword ptr [esi + 0x33c]
00628116: subss xmm0, dword ptr [esi + 0x340]
0062811e: movss dword ptr [ebp - 0xd0], xmm1
00628126: movss dword ptr [ebp - 0xcc], xmm0
0062812e: call 0xa10030
00628133: movss xmm1, dword ptr [ebp - 0xc8]
0062813b: lea eax, [ebp - 0xd0]
00628141: movss xmm0, dword ptr [ebp - 0xc4]
00628149: mov ecx, edi
0062814b: mulss xmm1, dword ptr [0xbaa6fc]
00628153: push 1
00628155: mulss xmm0, dword ptr [0xbaa6fc]
0062815d: push eax
0062815e: movss dword ptr [ebp - 0xd0], xmm1
00628166: movss dword ptr [ebp - 0xcc], xmm0
0062816e: call 0x4314b0
00628173: cmp dword ptr [edi + 0x2c], 0xcc
0062817a: jne 0x62867b
00628180: cmp dword ptr [edi + 0xd4c], 0xd
00628187: jl 0x62867b
0062818d: push 0
0062818f: push 0x100
00628194: mov ecx, edi
00628196: call 0x417430
0062819b: test al, al
0062819d: je 0x6283ea
006281a3: mov ecx, dword ptr [edi + 0xeec]
006281a9: test ecx, ecx
006281ab: je 0x62867b
006281b1: mov eax, dword ptr [0xc71678]
006281b6: mov eax, dword ptr [eax + 0x264f8]
006281bc: sub eax, dword ptr [ecx + 0x328]
006281c2: cmp eax, 0x1e
006281c5: jl 0x62867b
006281cb: mov eax, dword ptr [ebp - 0xbc]
006281d1: mov eax, dword ptr [eax]
006281d3: cmp eax, 2
006281d6: jne 0x62835a
006281dc: push 0xc34c50
006281e1: mov edx, 0xc34bc0
006281e6: lea ecx, [ebp - 0x148]
006281ec: call 0x435c20
006281f1: movups xmm0, xmmword ptr [esi + 0x428]
006281f8: add esp, 4
006281fb: lea edx, [ebp - 0xe8]
00628201: lea ecx, [ebp - 0x180]
00628207: movups xmmword ptr [ebp - 0xe8], xmm0
0062820e: push eax
0062820f: call 0x417170
00628214: add esp, 4
00628217: mov ecx, eax
00628219: call 0x592230
0062821e: test al, al
00628220: je 0x62867b
00628226: mov byte ptr [esi + 0x173], 1
0062822d: mov ecx, edi
0062822f: movss xmm0, dword ptr [0xc7b640]
00628237: movss dword ptr [ebp - 0xd0], xmm0
0062823f: movss xmm0, dword ptr [0xc7b644]
00628247: movss dword ptr [ebp - 0xcc], xmm0
0062824f: call 0x6444d0
00628254: test eax, eax
00628256: je 0x62829c
00628258: movss xmm0, dword ptr [eax + 0x33c]
00628260: lea ecx, [ebp - 0xc8]
00628266: movss xmm1, dword ptr [eax + 0x340]
0062826e: lea eax, [ebp - 0xe0]
00628274: subss xmm0, dword ptr [edi + 0x33c]
0062827c: subss xmm1, dword ptr [edi + 0x340]
00628284: push eax
00628285: movss dword ptr [ebp - 0xc8], xmm0
0062828d: movss dword ptr [ebp - 0xc4], xmm1
00628295: call 0xa10030
0062829a: jmp 0x6282d2
0062829c: movss xmm1, dword ptr [edi + 0x364]
006282a4: lea ecx, [edi + 0x360]
006282aa: movss xmm0, dword ptr [ecx]
006282ae: lea eax, [ebp - 0xe0]
006282b4: mulss xmm0, xmm0
006282b8: push eax
006282b9: mulss xmm1, xmm1
006282bd: addss xmm0, xmm1
006282c1: comiss xmm0, dword ptr [0xbaa008]
006282c8: ja 0x628295
006282ca: call 0x67f070
006282cf: add esp, 4
006282d2: movss xmm0, dword ptr [eax]
006282d6: movss xmm1, dword ptr [eax + 4]
006282db: mulss xmm0, dword ptr [0xbaa81c]
006282e3: mulss xmm1, dword ptr [0xbaa81c]
006282eb: movss dword ptr [ebp - 0xd0], xmm0
006282f3: movss dword ptr [ebp - 0xcc], xmm1
006282fb: call 0x6eef60
00628300: mov ecx, dword ptr [0xc71678]
00628306: push eax
00628307: push 0
00628309: push edi
0062830a: lea eax, [ebp - 0xd0]
00628310: push eax
00628311: lea eax, [edi + 0x33c]
00628317: push eax
00628318: push 4
0062831a: push 9
0062831c: call 0x428b20
00628321: mov esi, eax
00628323: push 1
00628325: push 0
00628327: push 0xff
0062832c: mov edx, dword ptr [esi]
0062832e: mov ecx, esi
00628330: push -1
00628332: push 0xc5c988
00628337: mov dword ptr [esi + 0x438], 1
00628341: mov dword ptr [esi + 0x43c], 0
0062834b: call dword ptr [edx + 0x3c]
0062834e: mov eax, dword ptr [esi]
00628350: mov ecx, esi
00628352: call dword ptr [eax + 0xc]
00628355: jmp 0x627d44
0062835a: cmp eax, 3
0062835d: jne 0x62867b
00628363: cmp dword ptr [esi + 0x2c], 0x2b
00628367: jne 0x62867b
0062836d: mov eax, dword ptr [esi]
0062836f: mov ecx, esi
00628371: call dword ptr [eax + 0x28]
00628374: call 0x6eef60
00628379: mov ecx, dword ptr [esi + 0x360]
0062837f: mov edx, dword ptr [esi + 0x364]
00628385: push eax
00628386: push 0
00628388: push 0
0062838a: lea eax, [ebp - 0xd0]
00628390: mov dword ptr [ebp - 0xd0], ecx
00628396: mov ecx, dword ptr [esi + 0x33c]
0062839c: push eax
0062839d: lea eax, [ebp - 0xc8]
006283a3: mov dword ptr [ebp - 0xcc], edx
006283a9: mov edx, dword ptr [esi + 0x340]
006283af: push eax
006283b0: push 0
006283b2: mov dword ptr [ebp - 0xc8], ecx
006283b8: mov ecx, dword ptr [0xc71678]
006283be: push 0x12
006283c0: mov dword ptr [ebp - 0xc4], edx
006283c6: call 0x428b20
006283cb: mov ecx, dword ptr [eax + 0x16c]
006283d1: mov edx, dword ptr [eax]
006283d3: and dword ptr [eax + 0x168], 0xfffffffb
006283da: mov dword ptr [eax + 0x16c], ecx
006283e0: mov ecx, eax
006283e2: call dword ptr [edx + 0xc]
006283e5: jmp 0x627d44
006283ea: mov eax, dword ptr [ebp - 0xbc]
006283f0: mov eax, dword ptr [eax]
006283f2: cmp eax, 9
006283f5: jne 0x6285e0
006283fb: mov eax, dword ptr [esi + 0x438]
00628401: and eax, 2
00628404: or eax, 0
00628407: jne 0x62867b
0062840d: mov byte ptr [esi + 0x173], 1
00628414: mov ecx, edi
00628416: movss xmm0, dword ptr [0xc7b640]
0062841e: movss dword ptr [ebp - 0xd0], xmm0
00628426: movss xmm0, dword ptr [0xc7b644]
0062842e: movss dword ptr [ebp - 0xcc], xmm0
00628436: call 0x6444d0
0062843b: mov dword ptr [ebp - 0x120], eax
00628441: test eax, eax
00628443: je 0x628489
00628445: movss xmm0, dword ptr [eax + 0x33c]
0062844d: lea ecx, [ebp - 0xc8]
00628453: movss xmm1, dword ptr [eax + 0x340]
0062845b: lea eax, [ebp - 0xe0]
00628461: subss xmm0, dword ptr [edi + 0x33c]
00628469: subss xmm1, dword ptr [edi + 0x340]
00628471: push eax
00628472: movss dword ptr [ebp - 0xc8], xmm0
0062847a: movss dword ptr [ebp - 0xc4], xmm1
00628482: call 0xa10030
00628487: jmp 0x6284e9
00628489: movss xmm1, dword ptr [edi + 0x360]
00628491: movss xmm0, dword ptr [edi + 0x364]
00628499: mulss xmm1, xmm1
0062849d: mulss xmm0, xmm0
006284a1: addss xmm1, xmm0
006284a5: comiss xmm1, dword ptr [0xbaa008]
006284ac: jbe 0x6284da
006284ae: mov eax, dword ptr [edi + 0x360]
006284b4: mov ecx, dword ptr [edi + 0x364]
006284ba: mov dword ptr [ebp - 0xc8], eax
006284c0: lea eax, [ebp - 0xe0]
006284c6: mov dword ptr [ebp - 0xc4], ecx
006284cc: lea ecx, [ebp - 0xc8]
006284d2: push eax
006284d3: call 0xa10030
006284d8: jmp 0x6284e9
006284da: lea eax, [ebp - 0xe0]
006284e0: push eax
006284e1: call 0x67f070
006284e6: add esp, 4
006284e9: movss xmm0, dword ptr [eax]
006284ed: mov ecx, edi
006284ef: movss xmm1, dword ptr [eax + 4]
006284f4: mulss xmm0, dword ptr [0xbaa81c]
006284fc: mulss xmm1, dword ptr [0xbaa81c]
00628504: movss dword ptr [ebp - 0xd0], xmm0
0062850c: movss dword ptr [ebp - 0xcc], xmm1
00628514: call 0x60dc40
00628519: mulss xmm0, dword ptr [0xbaa630]
00628521: mov ecx, edi
00628523: movss dword ptr [ebp - 0xb8], xmm0
0062852b: call 0x60dc40
00628530: mulss xmm0, dword ptr [0xbaa198]
00628538: addss xmm0, dword ptr [0xbaa3a4]
00628540: movss dword ptr [ebp - 0xac], xmm0
00628548: call 0x6eef60
0062854d: mov ecx, dword ptr [0xc71678]
00628553: push eax
00628554: push 0
00628556: push edi
00628557: lea eax, [ebp - 0xd0]
0062855d: push eax
0062855e: lea eax, [edi + 0x33c]
00628564: push eax
00628565: push 0
00628567: push 2
00628569: call 0x428b20
0062856e: movss xmm0, dword ptr [ebp - 0xb8]
00628576: mov esi, eax
00628578: push ecx
00628579: mov ecx, esi
0062857b: movss dword ptr [esp], xmm0
00628580: mov edx, dword ptr [esi]
00628582: call dword ptr [edx + 0x40]
00628585: movups xmm0, xmmword ptr [0xc34ba0]
0062858c: sub esp, 0x10
0062858f: mov ecx, esp
00628591: movups xmmword ptr [ecx], xmm0
00628594: mov ecx, esi
00628596: call 0x676150
0062859b: mov eax, dword ptr [esi]
0062859d: mov ecx, esi
0062859f: push 1
006285a1: push 0
006285a3: push 0xff
006285a8: push -1
006285aa: push 0xc5c988
006285af: call dword ptr [eax + 0x3c]
006285b2: movss xmm0, dword ptr [ebp - 0xac]
006285ba: push ecx
006285bb: mov ecx, esi
006285bd: movss dword ptr [esp], xmm0
006285c2: call 0x676120
006285c7: push dword ptr [ebp - 0x120]
006285cd: mov ecx, esi
006285cf: call 0x6a9320
006285d4: mov eax, dword ptr [esi]
006285d6: mov ecx, esi
006285d8: call dword ptr [eax + 0xc]
006285db: jmp 0x627d44
006285e0: cmp eax, 0xd
006285e3: je 0x628606
006285e5: cmp eax, 0x12
006285e8: je 0x628606
006285ea: cmp eax, 0xde
006285ef: je 0x628606
006285f1: cmp eax, 0x119
006285f6: je 0x628606
006285f8: cmp eax, 0x364
006285fd: je 0x628606
006285ff: cmp eax, 0x328
00628604: jne 0x62867b
00628606: cmp byte ptr [esi + 0x173], 0
0062860d: jne 0x62867b
0062860f: push 0
00628611: push 0x20000000
00628616: mov ecx, esi
00628618: call 0x417430
0062861d: test al, al
0062861f: jne 0x62867b
00628621: mov eax, dword ptr [esi]
00628623: mov ecx, esi
00628625: call dword ptr [eax + 0x28]
00628628: mov eax, dword ptr [esi + 0x33c]
0062862e: mov edx, dword ptr [esi + 0x340]
00628634: mov ecx, dword ptr [edi + 0x410]
0062863a: mov dword ptr [ebp - 0xd0], eax
00628640: lea eax, [ebp - 0xd0]
00628646: push 0
00628648: push eax
00628649: push 1
0062864b: mov dword ptr [ebp - 0xcc], edx
00628651: call 0x7599d0
00628656: movss xmm0, dword ptr [esi + 0x360]
0062865e: movss xmm1, dword ptr [esi + 0x364]
00628666: movss dword ptr [eax + 0x360], xmm0
0062866e: movss dword ptr [eax + 0x364], xmm1
00628676: jmp 0x627d44
0062867b: mov eax, dword ptr [ebp - 0xbc]
00628681: cmp dword ptr [eax], 1
00628684: jne 0x6286fb
00628686: push 0
00628688: push 9
0062868a: mov ecx, esi
0062868c: call 0x7706e0
00628691: test al, al
00628693: jne 0x6286a8
00628695: cmp dword ptr [esi + 0x2c], 0
00628699: jne 0x6286c8
0062869b: push 1
0062869d: mov ecx, esi
0062869f: call 0x7aa7c0
006286a4: test al, al
006286a6: je 0x6286c8
006286a8: mov eax, dword ptr [edi + 0x2c]
006286ab: cmp eax, 0x2b
006286ae: je 0x627d44
006286b4: cmp eax, 0x49
006286b7: je 0x627d44
006286bd: cmp eax, 0xe7
006286c2: je 0x627d44
006286c8: mov eax, dword ptr [ebp - 0xbc]
006286ce: cmp dword ptr [eax], 1
006286d1: jne 0x6286fb
006286d3: cmp dword ptr [esi + 0x2c], 0
006286d7: jne 0x6286fb
006286d9: push 0xc
006286db: mov ecx, esi
006286dd: call 0x7aa7c0
006286e2: test al, al
006286e4: je 0x6286fb
006286e6: mov eax, dword ptr [edi + 0x2c]
006286e9: cmp eax, 0x49
006286ec: je 0x627d44
006286f2: cmp eax, 0x71
006286f5: je 0x627d44
006286fb: cmp dword ptr [edi + 0x2c], 0xe7
00628702: jne 0x628d40
00628708: cmp dword ptr [edi + 0xd88], -1
0062870f: jne 0x628d40
00628715: mov ecx, esi
00628717: call 0x6ac530
0062871c: test al, al
0062871e: je 0x628d40
00628724: push esi
00628725: mov ecx, edi
00628727: call 0x6a8fa0
0062872c: test al, al
0062872e: jne 0x628d40
00628734: push 0
00628736: mov ecx, esi
00628738: call 0x6ac560
0062873d: test al, al
0062873f: jne 0x628760
00628741: mov eax, dword ptr [ebp - 0xbc]
00628747: mov eax, dword ptr [eax]
00628749: cmp eax, 0x21
0062874c: je 0x628760
0062874e: cmp eax, 0x124
00628753: je 0x628760
00628755: cmp eax, 0xf5
0062875a: jne 0x628d40
00628760: lea ecx, [edi + 0xdac]
00628766: push esi
00628767: call 0x431640
0062876c: test al, al
0062876e: jne 0x628d40
00628774: push esi
00628775: lea ecx, [edi + 0xdac]
0062877b: call 0x431620
00628780: mov ecx, edi
00628782: call 0x6470c0
00628787: push 0
00628789: push 0xc5da00
0062878e: push 0xc5d608
00628793: push 0
00628795: push dword ptr [edi + 0xee0]
0062879b: mov esi, eax
0062879d: mov dword ptr [ebp - 0xf4], esi
006287a3: call 0xaf08b1
006287a8: movups xmm0, xmmword ptr [esi + 8]
006287ac: add esp, 0x14
006287af: cmp dword ptr [edi + 0xee8], 0
006287b6: movss xmm1, dword ptr [0xbaa454]
006287be: movups xmmword ptr [ebp - 0xe8], xmm0
006287c5: mov ecx, dword ptr [esi + 0x18]
006287c8: movaps xmm0, xmm1
006287cb: mov dword ptr [ebp - 0xb8], eax
006287d1: mov dword ptr [ebp - 0xc0], ecx
006287d7: movss dword ptr [ebp - 0xb0], xmm0
006287df: je 0x628822
006287e1: mov ecx, edi
006287e3: call 0x64b8f0
006287e8: cmp eax, 4
006287eb: ja 0x628822
006287ed: jmp dword ptr [eax*4 + 0x62a868]
006287f4: movss xmm0, dword ptr [0xbaa2d0]
006287fc: jmp 0x62881a
006287fe: movss xmm0, dword ptr [0xbaa380]
00628806: jmp 0x62881a
00628808: movss xmm0, dword ptr [0xbaa528]
00628810: jmp 0x62881a
00628812: movss xmm0, dword ptr [0xbaa630]
0062881a: movss dword ptr [ebp - 0xb0], xmm0
00628822: mov esi, dword ptr [esi + 0x68]
00628825: xor al, al
00628827: mov byte ptr [ebp - 0x125], al
0062882d: xor ecx, ecx
0062882f: mov eax, dword ptr [ebp - 0xf4]
00628835: mov dword ptr [ebp - 0x120], ecx
0062883b: cmp esi, dword ptr [eax + 0x6c]
0062883e: je 0x62892d
00628844: mov edx, dword ptr [ebp - 0xf4]
0062884a: mov eax, 1
0062884f: mov dword ptr [ebp - 0xac], eax
00628855: test ecx, eax
00628857: jne 0x62890a
0062885d: movss xmm0, dword ptr [esi]
00628861: comiss xmm0, dword ptr [0xba9fe4]
00628868: jbe 0x628902
0062886e: call 0x6eef60
00628873: mov ecx, dword ptr [ebp - 0x120]
00628879: mov edx, dword ptr [ebp - 0xf4]
0062887f: movd xmm0, eax
00628883: cvtdq2pd xmm0, xmm0
00628887: shr eax, 0x1f
0062888a: addsd xmm0, qword ptr [eax*8 + 0xbacb00]
00628893: cvtpd2ps xmm1, xmm0
00628897: movss xmm0, dword ptr [esi]
0062889b: mulss xmm1, dword ptr [0xba9ff4]
006288a3: comiss xmm0, xmm1
006288a6: movss xmm0, dword ptr [ebp - 0xb0]
006288ae: jbe 0x6288fa
006288b0: mov eax, dword ptr [esi + 8]
006288b3: or dword ptr [ebp - 0xe8], eax
006288b9: mov eax, dword ptr [esi + 0xc]
006288bc: or dword ptr [ebp - 0xe4], eax
006288c2: mov eax, dword ptr [esi + 0x10]
006288c5: or dword ptr [ebp - 0xe0], eax
006288cb: mov eax, dword ptr [esi + 0x14]
006288ce: or dword ptr [ebp - 0xdc], eax
006288d4: mov eax, dword ptr [esi + 0x18]
006288d7: or dword ptr [ebp - 0xc0], eax
006288dd: mulss xmm0, dword ptr [esi + 4]
006288e2: or ecx, dword ptr [esi + 0x1c]
006288e5: mov dword ptr [ebp - 0x120], ecx
006288eb: mov byte ptr [ebp - 0x125], 1
006288f2: movss dword ptr [ebp - 0xb0], xmm0
006288fa: mov eax, dword ptr [ebp - 0xac]
00628900: jmp 0x62890a
00628902: movss xmm0, dword ptr [ebp - 0xb0]
0062890a: add esi, 0x68
0062890d: rol eax, 1
0062890f: mov dword ptr [ebp - 0xac], eax
00628915: cmp esi, dword ptr [edx + 0x6c]
00628918: jne 0x628855
0062891e: cmp byte ptr [ebp - 0x125], 0
00628925: jne 0x62893a
00628927: mov eax, dword ptr [ebp - 0xf4]
0062892d: mulss xmm0, dword ptr [eax + 4]
00628932: movss dword ptr [ebp - 0xb0], xmm0
0062893a: mov ecx, edi
0062893c: call 0x60dc40
00628941: test byte ptr [ebp - 0xc0], 2
00628948: movaps xmm1, xmm0
0062894b: mulss xmm1, dword ptr [0xbaa1d4]
00628953: addss xmm1, dword ptr [0xbaa380]
0062895b: mulss xmm1, dword ptr [ebp - 0xb0]
00628963: movss dword ptr [ebp - 0xb0], xmm1
0062896b: je 0x628b30
00628971: call 0x6eef60
00628976: xor edx, edx
00628978: mov ecx, 0x16
0062897d: div ecx
0062897f: cmp edx, 0x15
00628982: ja 0x628b28
00628988: jmp dword ptr [edx*4 + 0x62a87c]
0062898f: push 4
00628991: lea ecx, [ebp - 0xe8]
00628997: call 0x60cc30
0062899c: jmp 0x628b28
006289a1: push 3
006289a3: lea ecx, [ebp - 0xe8]
006289a9: call 0x60cc30
006289ae: jmp 0x628b28
006289b3: push 0x22
006289b5: lea ecx, [ebp - 0xe8]
006289bb: call 0x60cc30
006289c0: jmp 0x628b28
006289c5: push 0x14
006289c7: lea ecx, [ebp - 0xe8]
006289cd: call 0x60cc30
006289d2: jmp 0x628b28
006289d7: push 0x16
006289d9: lea ecx, [ebp - 0xe8]
006289df: call 0x60cc30
006289e4: jmp 0x628b28
006289e9: push 0xd
006289eb: lea ecx, [ebp - 0xe8]
006289f1: call 0x60cc30
006289f6: jmp 0x628b28
006289fb: push 0x42
006289fd: lea ecx, [ebp - 0xe8]
00628a03: call 0x60cc30
00628a08: jmp 0x628b28
00628a0d: push 0x40
00628a0f: lea ecx, [ebp - 0xe8]
00628a15: call 0x60cc30
00628a1a: jmp 0x628b28
00628a1f: push 5
00628a21: lea ecx, [ebp - 0xe8]
00628a27: call 0x60cc30
00628a2c: jmp 0x628b28
00628a31: push 0xe
00628a33: lea ecx, [ebp - 0xe8]
00628a39: call 0x60cc30
00628a3e: jmp 0x628b28
00628a43: push 0x2b
00628a45: lea ecx, [ebp - 0xe8]
00628a4b: call 0x60cc30
00628a50: jmp 0x628b28
00628a55: push 0x37
00628a57: lea ecx, [ebp - 0xe8]
00628a5d: call 0x60cc30
00628a62: jmp 0x628b28
00628a67: push 0x27
00628a69: lea ecx, [ebp - 0xe8]
00628a6f: call 0x60cc30
00628a74: jmp 0x628b28
00628a79: push 2
00628a7b: lea ecx, [ebp - 0xe8]
00628a81: call 0x60cc30
00628a86: jmp 0x628b28
00628a8b: push 0x33
00628a8d: lea ecx, [ebp - 0xe8]
00628a93: call 0x60cc30
00628a98: jmp 0x628b28
00628a9d: push 0x49
00628a9f: lea ecx, [ebp - 0xe8]
00628aa5: call 0x60cc30
00628aaa: jmp 0x628b28
00628aaf: push 0x35
00628ab1: lea ecx, [ebp - 0xe8]
00628ab7: call 0x60cc30
00628abc: jmp 0x628b28
00628abe: or dword ptr [ebp - 0xc0], 1
00628ac5: jmp 0x628b28
00628ac7: or dword ptr [ebp - 0xc0], 0x400
00628ad1: jmp 0x628b28
00628ad3: or dword ptr [ebp - 0xc0], 0x800
00628add: jmp 0x628b28
00628adf: call 0x6eef60
00628ae4: and eax, 3
00628ae7: jmp dword ptr [eax*4 + 0x62a8d4]
00628aee: or dword ptr [ebp - 0xc0], 0x2000
00628af8: jmp 0x628b28
00628afa: or dword ptr [ebp - 0xc0], 0x4000
00628b04: jmp 0x628b28
00628b06: or dword ptr [ebp - 0xc0], 0x8000
00628b10: jmp 0x628b28
00628b12: or dword ptr [ebp - 0xc0], 0x10000
00628b1c: jmp 0x628b28
00628b1e: or dword ptr [ebp - 0xc0], 0x20000
00628b28: movss xmm1, dword ptr [ebp - 0xb0]
00628b30: mov eax, dword ptr [edi + 0x410]
00628b36: lea edx, [ebp - 0xd0]
00628b3c: push edi
00628b3d: sub esp, 0x14
00628b40: mulss xmm1, dword ptr [eax + 0x157c]
00628b48: mov eax, dword ptr [ebp - 0xb8]
00628b4e: movzx eax, byte ptr [eax + 0x50]
00628b52: movd xmm0, eax
00628b56: mov eax, esp
00628b58: cvtdq2ps xmm0, xmm0
00628b5b: push ecx
00628b5c: mulss xmm0, dword ptr [0xbaa1d4]
00628b64: addss xmm1, xmm0
00628b68: xorps xmm0, xmm0
00628b6b: movlpd qword ptr [ebp - 0xd0], xmm0
00628b73: movups xmm0, xmmword ptr [ebp - 0xe8]
00628b7a: movss dword ptr [ebp - 0xb0], xmm1
00628b82: movups xmmword ptr [eax], xmm0
00628b85: call 0x67d1f0
00628b8a: mov eax, dword ptr [ebp - 0xb4]
00628b90: lea ecx, [ebp - 0x11c]
00628b96: add esp, 0x1c
00628b99: mov eax, dword ptr [eax]
00628b9b: push edi
00628b9c: mov esi, dword ptr [eax + 0x20]
00628b9f: call 0x431310
00628ba4: movss xmm0, dword ptr [ebp - 0xb0]
00628bac: lea eax, [ebp - 0x11c]
00628bb2: push 0x1e
00628bb4: push eax
00628bb5: push dword ptr [ebp - 0xcc]
00628bbb: push dword ptr [ebp - 0xd0]
00628bc1: push ecx
00628bc2: mov ecx, dword ptr [ebp - 0xb4]
00628bc8: movss dword ptr [esp], xmm0
00628bcd: call esi
00628bcf: movss xmm0, dword ptr [ebp - 0xb0]
00628bd7: lea ecx, [edi + 0x33c]
00628bdd: mov esi, dword ptr [ebp - 0xb4]
00628be3: mov edx, ecx
00628be5: push ecx
00628be6: movss dword ptr [esp], xmm0
00628beb: mov ecx, esi
00628bed: movups xmm0, xmmword ptr [ebp - 0xe8]
00628bf4: push edi
00628bf5: sub esp, 0x10
00628bf8: mov eax, esp
00628bfa: movups xmmword ptr [eax], xmm0
00628bfd: call 0x67af60
00628c02: add esp, 0x18
00628c05: lea eax, [ebp - 0xc0]
00628c0b: mov ecx, edi
00628c0d: push esi
00628c0e: push eax
00628c0f: lea eax, [ebp - 0xe8]
00628c15: push eax
00628c16: call 0x649290
00628c1b: cmp dword ptr [edi + 0xd4c], -1
00628c22: jne 0x628c52
00628c24: push 0xc34b50
00628c29: lea edx, [ebp - 0xe8]
00628c2f: lea ecx, [ebp - 0x148]
00628c35: call 0x417170
00628c3a: add esp, 4
00628c3d: mov ecx, eax
00628c3f: call 0x592230
00628c44: test al, al
00628c46: je 0x628c52
00628c48: mov dword ptr [edi + 0xd4c], 0xfffffffe
00628c52: mov ecx, dword ptr [edi + 0x410]
00628c58: cmp dword ptr [ecx + 0x13c0], 0x22
00628c5f: jne 0x628cbb
00628c61: push 0
00628c63: push 0x26b
00628c68: call 0x7706e0
00628c6d: test al, al
00628c6f: je 0x628cbb
00628c71: push 0
00628c73: mov ecx, esi
00628c75: call 0x6ac560
00628c7a: test al, al
00628c7c: je 0x628cbb
00628c7e: lea ecx, [edi + 0x334]
00628c84: push 0xc7b640
00628c89: call 0xa10600
00628c8e: test al, al
00628c90: jne 0x628c9b
00628c92: cmp dword ptr [edi + 0x3c4], 0
00628c99: jne 0x628cbb
00628c9b: push esi
00628c9c: mov ecx, edi
00628c9e: call 0x6a9320
00628ca3: mov eax, dword ptr [edi + 0x33c]
00628ca9: mov dword ptr [edi + 0x334], eax
00628caf: mov eax, dword ptr [edi + 0x340]
00628cb5: mov dword ptr [edi + 0x338], eax
00628cbb: push 0
00628cbd: push 0x4000000
00628cc2: mov ecx, esi
00628cc4: call 0x417430
00628cc9: test al, al
00628ccb: jne 0x628d40
00628ccd: lea eax, [ebp - 0xd0]
00628cd3: lea ecx, [edi + 0x360]
00628cd9: push eax
00628cda: call 0xa10030
00628cdf: push edi
00628ce0: mov ecx, esi
00628ce2: call 0x6b2210
00628ce7: comiss xmm0, dword ptr [0xba9fe4]
00628cee: movss xmm1, dword ptr [ebp - 0xd0]
00628cf6: movss xmm2, dword ptr [ebp - 0xcc]
00628cfe: jbe 0x628d08
00628d00: divss xmm1, xmm0
00628d04: divss xmm2, xmm0
00628d08: movss xmm0, dword ptr [edi + 0x37c]
00628d10: lea eax, [ebp - 0xd0]
00628d16: mulss xmm0, dword ptr [0xbaa5b8]
00628d1e: mov ecx, esi
00628d20: push 0
00628d22: push eax
00628d23: mulss xmm1, xmm0
00628d27: mulss xmm2, xmm0
00628d2b: movss dword ptr [ebp - 0xd0], xmm1
00628d33: movss dword ptr [ebp - 0xcc], xmm2
00628d3b: call 0x4314b0
00628d40: movss xmm0, dword ptr [edi + 0x388]
00628d48: ucomiss xmm0, dword ptr [0xba9fe4]
00628d4f: movss dword ptr [ebp - 0xb0], xmm0
00628d57: lahf 
00628d58: test ah, 0x44
00628d5b: jp 0x628db3
00628d5d: mov ecx, dword ptr [edi + 0x410]
00628d63: push 0xb3
00628d68: call 0x7cb6e0
00628d6d: cmp eax, 2
00628d70: jne 0x628d7c
00628d72: movss xmm0, dword ptr [0xbaa630]
00628d7a: jmp 0x628d86
00628d7c: jle 0x628d8e
00628d7e: movss xmm0, dword ptr [0xbaa784]
00628d86: movss dword ptr [ebp - 0xb0], xmm0
00628d8e: mov ecx, dword ptr [edi + 0x410]
00628d94: push 0x94
00628d99: call 0x7cb6e0
00628d9e: cmp eax, 1
00628da1: jle 0x628db3
00628da3: movss xmm0, dword ptr [0xbaa75c]
00628dab: movss dword ptr [ebp - 0xb0], xmm0
00628db3: cmp byte ptr [ebx + 0xc], 0
00628db7: je 0x62a55e
00628dbd: push 0
00628dbf: mov ecx, esi
00628dc1: call 0x6ac560
00628dc6: test al, al
00628dc8: je 0x62a0c5
00628dce: movss xmm0, dword ptr [ebp - 0xb0]
00628dd6: comiss xmm0, dword ptr [0xba9fe4]
00628ddd: ja 0x628df0
00628ddf: mov eax, dword ptr [edi + 0x2c]
00628de2: cmp eax, 0x21
00628de5: je 0x628df0
00628de7: cmp eax, 0x7e
00628dea: jne 0x62a0c5
00628df0: lea ecx, [edi + 0xdac]
00628df6: push esi
00628df7: call 0x431640
00628dfc: test al, al
00628dfe: jne 0x62a0c5
00628e04: cmp dword ptr [edi + 0x2c], 0x10
00628e08: jne 0x628e1e
00628e0a: mov eax, dword ptr [edi + 0x188]
00628e10: cmp eax, 3
00628e13: je 0x628e1e
00628e15: cmp eax, 4
00628e18: jne 0x62a0c5
00628e1e: push esi
00628e1f: lea ecx, [edi + 0xdac]
00628e25: call 0x431620
00628e2a: mov eax, dword ptr [edi + 0x2c]
00628e2d: cmp eax, 0x21
00628e30: je 0x628f34
00628e36: cmp eax, 0x3c
00628e39: je 0x628f34
00628e3f: cmp eax, 0xf
00628e42: je 0x628f34
00628e48: cmp eax, 0xe
00628e4b: je 0x628f34
00628e51: cmp eax, 0x4f
00628e54: je 0x628f34
00628e5a: cmp eax, 0x4d
00628e5d: je 0x628f34
00628e63: cmp eax, 3
00628e66: je 0x628f34
00628e6c: cmp eax, 0x68
00628e6f: je 0x628f34
00628e75: cmp eax, 0x2c
00628e78: jb 0x628e83
00628e7a: cmp eax, 0x2f
00628e7d: jbe 0x628f34
00628e83: cmp eax, 0x20
00628e86: je 0x628f34
00628e8c: cmp eax, 0x53
00628e8f: je 0x628f34
00628e95: cmp eax, 0x79
00628e98: je 0x628f34
00628e9e: cmp eax, 0x7e
00628ea1: je 0x628f34
00628ea7: cmp eax, 0x82
00628eac: jne 0x628ebc
00628eae: cmp dword ptr [edi + 0xd4c], -1
00628eb5: je 0x628f34
00628eb7: jmp 0x629096
00628ebc: cmp eax, 0x57
00628ebf: jne 0x628ecf
00628ec1: cmp dword ptr [edi + 0xd4c], 0
00628ec8: jg 0x628f34
00628eca: jmp 0x6290bc
00628ecf: cmp eax, 0xe2
00628ed4: je 0x628f34
00628ed6: cmp eax, 0xe0
00628edb: je 0x628f34
00628edd: cmp eax, 0xd2
00628ee2: je 0x628f34
00628ee4: cmp eax, 0xda
00628ee9: je 0x628f34
00628eeb: cmp eax, 0xce
00628ef0: je 0x628f34
00628ef2: cmp eax, 0xed
00628ef7: je 0x628f34
00628ef9: cmp eax, 0xe5
00628efe: je 0x628f34
00628f00: cmp eax, 0xcc
00628f05: je 0x628f34
00628f07: cmp eax, 0xe8
00628f0c: jne 0x628f1c
00628f0e: cmp dword ptr [edi + 0xd4c], -1
00628f15: je 0x628f34
00628f17: jmp 0x6290bc
00628f1c: cmp eax, 0xdf
00628f21: jne 0x6290a8
00628f27: cmp dword ptr [edi + 0xd4c], -1
00628f2e: jne 0x6290bc
00628f34: mov ecx, dword ptr [ebp - 0xbc]
00628f3a: mov ecx, dword ptr [ecx]
00628f3c: cmp ecx, 0xd
00628f3f: je 0x628f54
00628f41: cmp ecx, 0xe
00628f44: jne 0x629041
00628f4a: cmp dword ptr [esi + 0x2c], 2
00628f4e: je 0x62908f
00628f54: mov eax, dword ptr [esi]
00628f56: lea ecx, [ebp - 0x1d0]
00628f5c: push edi
00628f5d: mov esi, dword ptr [eax + 0x24]
00628f60: call 0x431310
00628f65: mov ecx, dword ptr [ebp - 0xb4]
00628f6b: lea eax, [ebp - 0x1d0]
00628f71: push eax
00628f72: call esi
00628f74: mov ecx, dword ptr [edi + 0x2c]
00628f77: mov esi, dword ptr [ebp - 0xb4]
00628f7d: cmp ecx, 0x2b
00628f80: jne 0x629b54
00628f86: call 0x6eef60
00628f8b: push eax
00628f8c: push 0
00628f8e: push 0
00628f90: push 0xc7b640
00628f95: lea ecx, [edi + 0x33c]
00628f9b: push ecx
00628f9c: mov ecx, dword ptr [0xc71678]
00628fa2: push 3
00628fa4: push 0x3e8
00628fa9: call 0x428b20
00628fae: mov eax, dword ptr [edi]
00628fb0: mov ecx, edi
00628fb2: call dword ptr [eax + 0x28]
00628fb5: mov eax, dword ptr [edi + 0x30]
00628fb8: mov edx, 1
00628fbd: mov dword ptr [ebp - 0xf0], edx
00628fc3: cmp eax, edx
00628fc5: jne 0x629c6a
00628fcb: mov ecx, dword ptr [edi + 0x410]
00628fd1: lea eax, [ebp - 0xd8]
00628fd7: push 0
00628fd9: push eax
00628fda: lea esi, [edi + 0xf0]
00628fe0: call 0x780560
00628fe5: push 0
00628fe7: push 0
00628fe9: push 4
00628feb: push 1
00628fed: mov ecx, eax
00628fef: push ecx
00628ff0: mov dword ptr [esp], 0x3f19999a
00628ff7: push edi
00628ff8: movups xmm0, xmmword ptr [ecx]
00628ffb: push esi
00628ffc: sub esp, 0x10
00628fff: lea esi, [edi + 0x33c]
00629005: mov eax, esp
00629007: push ecx
00629008: mov ecx, dword ptr [0xc71678]
0062900e: movups xmmword ptr [eax], xmm0
00629011: movss xmm0, dword ptr [ebp - 0xec]
00629019: subss xmm0, dword ptr [0xbaa454]
00629021: mulss xmm0, dword ptr [0xbaa8a0]
00629029: addss xmm0, dword ptr [0xbaa950]
00629031: movss dword ptr [esp], xmm0
00629036: push esi
00629037: call 0x700060
0062903c: jmp 0x629d3c
00629041: cmp ecx, 0x12
00629044: je 0x628f54
0062904a: cmp ecx, 0x50
0062904d: je 0x628f54
00629053: cmp ecx, 0xde
00629059: je 0x628f54
0062905f: cmp ecx, 0x100
00629065: je 0x628f54
0062906b: cmp ecx, 0x128
00629071: je 0x628f54
00629077: cmp ecx, 0x119
0062907d: je 0x628f54
00629083: cmp ecx, 0x364
00629089: je 0x628f54
0062908f: cmp eax, 0x82
00629094: jne 0x6290a8
00629096: cmp dword ptr [edi + 0xd4c], -1
0062909d: mov ecx, 0x82
006290a2: jne 0x628f7d
006290a8: mov ecx, eax
006290aa: cmp eax, 0x21
006290ad: je 0x629a76
006290b3: cmp eax, 0x75
006290b6: je 0x629a76
006290bc: push 0
006290be: push 0xc5d6ac
006290c3: push 0xc5d5dc
006290c8: push 0
006290ca: push esi
006290cb: call 0xaf08b1
006290d0: add esp, 0x14
006290d3: test eax, eax
006290d5: je 0x6290f2
006290d7: push dword ptr [edi + 0x364]
006290dd: mov ecx, eax
006290df: push dword ptr [edi + 0x360]
006290e5: call 0x6d4a00
006290ea: test al, al
006290ec: jne 0x6290f2
006290ee: xor cl, cl
006290f0: jmp 0x6290f4
006290f2: mov cl, 1
006290f4: mov eax, dword ptr [edi + 0x2c]
006290f7: cmp eax, 0x2b
006290fa: je 0x629101
006290fc: cmp eax, 0x49
006290ff: jne 0x629109
00629101: test cl, cl
00629103: je 0x629a15
00629109: mov eax, dword ptr [esi]
0062910b: lea ecx, [ebp - 0x11c]
00629111: push edi
00629112: mov esi, dword ptr [eax + 0x20]
00629115: call 0x431310
0062911a: movss xmm0, dword ptr [ebp - 0xb0]
00629122: lea eax, [ebp - 0x11c]
00629128: mulss xmm0, dword ptr [ebp - 0xec]
00629130: push 0x1e
00629132: push eax
00629133: push 0
00629135: push 0
00629137: push ecx
00629138: mov ecx, dword ptr [ebp - 0xb4]
0062913e: movss dword ptr [ebp - 0xc0], xmm0
00629146: movss dword ptr [esp], xmm0
0062914b: call esi
0062914d: mov eax, dword ptr [edi + 0x2c]
00629150: cmp eax, 0xef
00629155: jne 0x62921e
0062915b: movss xmm0, dword ptr [ebp - 0xec]
00629163: comiss xmm0, dword ptr [0xba9fe4]
0062916a: jbe 0x62921e
00629170: push 0
00629172: lea ecx, [edi + 0xdac]
00629178: call 0x4e47c0
0062917d: push dword ptr [ebp - 0xb4]
00629183: lea ecx, [edi + 0xdac]
00629189: call 0x431620
0062918e: mov eax, dword ptr [0xc71678]
00629193: mov ecx, 0x78
00629198: mov esi, 0xf
0062919d: push edi
0062919e: cmp dword ptr [eax + 0x26614], 2
006291a5: cmovge esi, ecx
006291a8: lea ecx, [ebp - 0x1a8]
006291ae: call 0x431310
006291b3: movss xmm2, dword ptr [0xbaa454]
006291bb: movss xmm3, dword ptr [0xbaa4cc]
006291c3: movaps xmm1, xmm2
006291c6: push 0
006291c8: sub esp, 0x2c
006291cb: mov ecx, esp
006291cd: push 0x28
006291cf: push 0x28
006291d1: push 0x28
006291d3: push ecx
006291d4: mov dword ptr [esp], 0x3f800000
006291db: call 0x435ad0
006291e0: push ecx
006291e1: mov dword ptr [esp], 0x3f666666
006291e8: lea eax, [ebp - 0x1a8]
006291ee: push esi
006291ef: mov esi, dword ptr [ebp - 0xb4]
006291f5: mov ecx, esi
006291f7: push eax
006291f8: call 0x6ad750
006291fd: push edi
006291fe: lea ecx, [ebp - 0x1a8]
00629204: call 0x431310
00629209: push 8
0062920b: lea eax, [ebp - 0x1a8]
00629211: mov ecx, esi
00629213: push eax
00629214: call 0x6b79d0
00629219: mov eax, dword ptr [edi + 0x2c]
0062921c: jmp 0x629224
0062921e: mov esi, dword ptr [ebp - 0xb4]
00629224: cmp eax, 0x38
00629227: jne 0x629332
0062922d: mov eax, dword ptr [0xc71678]
00629232: movss xmm1, dword ptr [ebp - 0xc0]
0062923a: cmp dword ptr [eax + 0x26614], 2
00629241: jl 0x62982c
00629247: movaps xmm0, xmm1
0062924a: addss xmm0, dword ptr [0xbaa2d0]
00629252: cvttss2si eax, xmm0
00629256: add dword ptr [edi + 0xd8c], eax
0062925c: cmp dword ptr [edi + 0xd8c], 0x32
00629263: jle 0x62982c
00629269: nop dword ptr [eax]
00629270: mov eax, dword ptr [edi + 0x410]
00629276: mov dword ptr [ebp - 0xb8], eax
0062927c: test eax, eax
0062927e: je 0x62931b
00629284: cmp byte ptr [eax + 0x173], 0
0062928b: jne 0x62931b
00629291: push 0
00629293: push 0
00629295: push 1
00629297: mov ecx, eax
00629299: call 0x758a70
0062929e: call 0x6eef60
006292a3: mov edx, dword ptr [ebp - 0xb8]
006292a9: push 0
006292ab: push eax
006292ac: push 0
006292ae: mov ecx, dword ptr [edx + 0x33c]
006292b4: lea eax, [ebp - 0x178]
006292ba: mov edx, dword ptr [edx + 0x340]
006292c0: push 0
006292c2: push 0xc7b640
006292c7: push eax
006292c8: push 0x31
006292ca: mov dword ptr [ebp - 0x178], ecx
006292d0: mov ecx, dword ptr [0xc71678]
006292d6: push 0x3e8
006292db: mov dword ptr [ebp - 0x174], edx
006292e1: call 0x6fe410
006292e6: push 0
006292e8: push 0xc5d5ac
006292ed: push 0xc5d5dc
006292f2: push 0
006292f4: push eax
006292f5: call 0xaf08b1
006292fa: add esp, 0x14
006292fd: mov dword ptr [eax + 0xdc], 0
00629307: mov dword ptr [eax + 0xe0], 0xc1c00000
00629311: mov dword ptr [eax + 0x358], 0x3f800000
0062931b: add dword ptr [edi + 0xd8c], -0x32
00629322: cmp dword ptr [edi + 0xd8c], 0x32
00629329: jg 0x629270
0062932f: mov eax, dword ptr [edi + 0x2c]
00629332: cmp eax, 0x57
00629335: jne 0x629824
0062933b: movss xmm0, dword ptr [ebp - 0xec]
00629343: comiss xmm0, dword ptr [0xba9fe4]
0062934a: jbe 0x629824
00629350: push 0
00629352: lea ecx, [edi + 0xdac]
00629358: call 0x4e47c0
0062935d: push esi
0062935e: lea ecx, [edi + 0xdac]
00629364: call 0x431620
00629369: movss xmm1, dword ptr [esi + 0x340]
00629371: subss xmm1, dword ptr [edi + 0x340]
00629379: movss xmm0, dword ptr [edi + 0x370]
00629381: addss xmm0, dword ptr [esi + 0x370]
00629389: movss xmm2, dword ptr [esi + 0x33c]
00629391: subss xmm2, dword ptr [edi + 0x33c]
00629399: movss dword ptr [ebp - 0x120], xmm1
006293a1: movss dword ptr [ebp - 0xdc], xmm1
006293a9: movss dword ptr [ebp - 0x134], xmm0
006293b1: movaps xmm0, xmm1
006293b4: mulss xmm0, xmm1
006293b8: movaps xmm1, xmm2
006293bb: movss dword ptr [ebp - 0xf4], xmm2
006293c3: mulss xmm1, xmm2
006293c7: movss dword ptr [ebp - 0xe0], xmm2
006293cf: addss xmm0, xmm1
006293d3: call 0x435a50
006293d8: comiss xmm0, dword ptr [0xbaa010]
006293df: movss dword ptr [ebp - 0xb8], xmm0
006293e7: jbe 0x629824
006293ed: movss xmm1, dword ptr [edi + 0x364]
006293f5: lea eax, [edi + 0x360]
006293fb: subss xmm1, dword ptr [esi + 0x364]
00629403: movss xmm2, dword ptr [eax]
00629407: subss xmm2, dword ptr [esi + 0x360]
0062940f: mov dword ptr [ebp - 0xcc], eax
00629415: movaps xmm0, xmm1
00629418: movss dword ptr [ebp - 0x12c], xmm1
00629420: mulss xmm0, xmm1
00629424: movss dword ptr [ebp - 0x13c], xmm1
0062942c: movaps xmm1, xmm2
0062942f: mulss xmm1, xmm2
00629433: movss dword ptr [ebp - 0xc4], xmm2
0062943b: movss dword ptr [ebp - 0x140], xmm2
00629443: addss xmm0, xmm1
00629447: call 0x435a50
0062944c: movss xmm2, dword ptr [ebp - 0x120]
00629454: movaps xmm6, xmm0
00629457: movss xmm0, dword ptr [ebp - 0x134]
0062945f: mulss xmm0, dword ptr [0xbaa2d0]
00629467: movss dword ptr [ebp - 0xac], xmm6
0062946f: comiss xmm6, xmm0
00629472: movss xmm0, dword ptr [ebp - 0xf4]
0062947a: jbe 0x629558
00629480: movss xmm3, dword ptr [ebp - 0xc4]
00629488: movaps xmm1, xmm2
0062948b: mulss xmm1, dword ptr [ebp - 0x12c]
00629493: mulss xmm3, xmm0
00629497: addss xmm1, xmm3
0062949b: xorps xmm3, xmm3
0062949e: comiss xmm3, xmm1
006294a1: jbe 0x629558
006294a7: lea eax, [ebp - 0xc8]
006294ad: push eax
006294ae: lea ecx, [ebp - 0x140]
006294b4: call 0xa10030
006294b9: mov esi, eax
006294bb: lea ecx, [ebp - 0xe0]
006294c1: lea eax, [ebp - 0x140]
006294c7: push eax
006294c8: call 0xa10030
006294cd: movss xmm1, dword ptr [esi + 4]
006294d2: movss xmm0, dword ptr [esi]
006294d6: movss xmm2, dword ptr [ebp - 0xf4]
006294de: mulss xmm0, dword ptr [eax]
006294e2: mulss xmm1, dword ptr [eax + 4]
006294e7: movss xmm3, dword ptr [ebp - 0x120]
006294ef: addss xmm1, xmm0
006294f3: movaps xmm0, xmm1
006294f6: mulss xmm1, xmm3
006294fa: mulss xmm0, xmm2
006294fe: addss xmm1, xmm1
00629502: addss xmm0, xmm0
00629506: addss xmm3, xmm1
0062950a: addss xmm2, xmm0
0062950e: movaps xmm0, xmm3
00629511: movss dword ptr [ebp - 0x120], xmm3
00629519: mulss xmm0, xmm3
0062951d: movaps xmm1, xmm2
00629520: movss dword ptr [ebp - 0xf4], xmm2
00629528: mulss xmm1, xmm2
0062952c: addss xmm0, xmm1
00629530: call 0x435a50
00629535: movss xmm2, dword ptr [ebp - 0x120]
0062953d: movaps xmm1, xmm0
00629540: movss xmm0, dword ptr [ebp - 0xf4]
00629548: movss xmm6, dword ptr [ebp - 0xac]
00629550: mov esi, dword ptr [ebp - 0xb4]
00629556: jmp 0x629560
00629558: movss xmm1, dword ptr [ebp - 0xb8]
00629560: cmp dword ptr [edi + 0xd4c], 0
00629567: movaps xmm3, xmm6
0062956a: divss xmm0, xmm1
0062956e: movss xmm7, dword ptr [edi + 0x37c]
00629576: mulss xmm3, xmm0
0062957a: movss xmm0, dword ptr [esi + 0x37c]
00629582: addss xmm0, xmm7
00629586: movss xmm5, dword ptr [edi + 0x360]
0062958e: divss xmm2, xmm1
00629592: movaps xmm1, xmm3
00629595: movss dword ptr [ebp - 0x134], xmm3
0062959d: divss xmm7, xmm0
006295a1: movss xmm0, dword ptr [0xbaa454]
006295a9: subss xmm0, xmm7
006295ad: mulss xmm6, xmm2
006295b1: movss dword ptr [ebp - 0xb8], xmm7
006295b9: movaps xmm2, xmm6
006295bc: movss dword ptr [ebp - 0xac], xmm6
006295c4: mulss xmm1, xmm0
006295c8: mulss xmm2, xmm0
006295cc: subss xmm5, xmm1
006295d0: movss xmm1, dword ptr [edi + 0x364]
006295d8: movaps xmm4, xmm1
006295db: subss xmm4, xmm2
006295df: movss dword ptr [ebp - 0xc4], xmm5
006295e7: movss dword ptr [ebp - 0x124], xmm5
006295ef: movss dword ptr [ebp - 0x12c], xmm4
006295f7: movss dword ptr [ebp - 0x120], xmm4
006295ff: jle 0x6296ce
00629605: push 0xc7b640
0062960a: lea ecx, [ebp - 0x124]
00629610: call 0xa10630
00629615: test al, al
00629617: je 0x6296ce
0062961d: mov eax, dword ptr [ebp - 0xcc]
00629623: mulss xmm1, xmm1
00629627: movss xmm0, dword ptr [eax]
0062962b: mulss xmm0, xmm0
0062962f: addss xmm0, xmm1
00629633: call 0x435a50
00629638: mulss xmm0, dword ptr [0xbaa418]
00629640: lea eax, [ebp - 0xe0]
00629646: push ecx
00629647: lea ecx, [ebp - 0x124]
0062964d: movss dword ptr [esp], xmm0
00629652: push eax
00629653: call 0xa10100
00629658: movd xmm3, dword ptr [edi + 0xd4c]
00629660: cvtdq2ps xmm3, xmm3
00629663: movss xmm5, dword ptr [ebp - 0xc4]
0062966b: divss xmm3, dword ptr [0xbaa9d0]
00629673: movss xmm4, dword ptr [ebp - 0x12c]
0062967b: maxss xmm3, dword ptr [0xbaa198]
00629683: movss xmm0, dword ptr [ebp - 0xe0]
0062968b: movss xmm2, dword ptr [ebp - 0xdc]
00629693: subss xmm0, xmm5
00629697: movss xmm6, dword ptr [ebp - 0xac]
0062969f: subss xmm2, xmm4
006296a3: movss xmm7, dword ptr [ebp - 0xb8]
006296ab: minss xmm3, dword ptr [0xbaa454]
006296b3: movaps xmm1, xmm3
006296b6: mulss xmm2, xmm3
006296ba: movss xmm3, dword ptr [ebp - 0x134]
006296c2: mulss xmm1, xmm0
006296c6: addss xmm4, xmm2
006296ca: addss xmm5, xmm1
006296ce: lea edx, [edi + 0x360]
006296d4: mulss xmm3, xmm7
006296d8: lea eax, [ebp - 0xe0]
006296de: mov ecx, esi
006296e0: movss dword ptr [edx], xmm5
006296e4: mulss xmm6, xmm7
006296e8: push 1
006296ea: movss dword ptr [edx + 4], xmm4
006296ef: push eax
006296f0: movss dword ptr [ebp - 0xe0], xmm3
006296f8: movss dword ptr [ebp - 0xdc], xmm6
00629700: call 0x431450
00629705: push 0xc7b640
0062970a: mov ecx, edx
0062970c: call 0xa10630
00629711: test al, al
00629713: je 0x629824
00629719: push 0
0062971b: push 0x100
00629720: mov ecx, edi
00629722: call 0x417430
00629727: test al, al
00629729: jne 0x629824
0062972f: movss xmm2, dword ptr [edi + 0x360]
00629737: movss xmm1, dword ptr [edi + 0x364]
0062973f: movaps xmm0, xmm2
00629742: mulss xmm0, xmm2
00629746: mulss xmm1, xmm1
0062974a: movss dword ptr [ebp - 0xcc], xmm2
00629752: addss xmm0, xmm1
00629756: call 0x435a50
0062975b: movss xmm1, dword ptr [ebp - 0xcc]
00629763: lea eax, [edi + 0x360]
00629769: divss xmm1, xmm0
0062976d: push ecx
0062976e: mov dword ptr [esp], 0x41700000
00629775: push eax
00629776: push 0xb
00629778: push 0
0062977a: push ecx
0062977b: mov ecx, edi
0062977d: mov dword ptr [esp], 0x44480000
00629784: movss dword ptr [ebp - 0xc4], xmm0
0062978c: movss dword ptr [eax], xmm1
00629790: movss xmm1, dword ptr [eax + 4]
00629795: divss xmm1, xmm0
00629799: movss dword ptr [eax + 4], xmm1
0062979e: call 0x615030
006297a3: mov eax, dword ptr [edi + 0x3c4]
006297a9: test eax, eax
006297ab: je 0x629801
006297ad: movss xmm0, dword ptr [eax + 0x33c]
006297b5: lea ecx, [ebp - 0xe0]
006297bb: movss xmm1, dword ptr [eax + 0x340]
006297c3: lea eax, [ebp - 0x140]
006297c9: subss xmm0, dword ptr [edi + 0x33c]
006297d1: subss xmm1, dword ptr [edi + 0x340]
006297d9: push eax
006297da: movss dword ptr [ebp - 0xe0], xmm0
006297e2: movss dword ptr [ebp - 0xdc], xmm1
006297ea: call 0xa10030
006297ef: lea edx, [edi + 0x360]
006297f5: mov ecx, dword ptr [eax]
006297f7: mov dword ptr [edx], ecx
006297f9: mov eax, dword ptr [eax + 4]
006297fc: mov dword ptr [edx + 4], eax
006297ff: jmp 0x629807
00629801: lea edx, [edi + 0x360]
00629807: movss xmm1, dword ptr [ebp - 0xc4]
0062980f: movaps xmm0, xmm1
00629812: mulss xmm1, dword ptr [edx + 4]
00629817: mulss xmm0, dword ptr [edx]
0062981b: movss dword ptr [edx + 4], xmm1
00629820: movss dword ptr [edx], xmm0
00629824: movss xmm1, dword ptr [ebp - 0xc0]
0062982c: mov eax, dword ptr [edi + 0x2c]
0062982f: cmp eax, 0x6a
00629832: jne 0x629843
00629834: cvttss2si eax, xmm1
00629838: add dword ptr [edi + 0xd88], eax
0062983e: jmp 0x629a15
00629843: cmp eax, 0x79
00629846: jne 0x629876
00629848: mov eax, dword ptr [edi + 0xd88]
0062984e: inc eax
0062984f: mov dword ptr [edi + 0xd88], eax
00629855: cmp eax, 0x1e
00629858: jl 0x629a15
0062985e: mov eax, dword ptr [edi + 0x410]
00629864: lea ecx, [ebp - 0x1f8]
0062986a: dec word ptr [eax + 0x1384]
00629871: jmp 0x629a06
00629876: cmp eax, 0x80
0062987b: jne 0x629925
00629881: mov eax, dword ptr [edi + 0x410]
00629887: lea ecx, [ebp - 0xe0]
0062988d: movss xmm0, dword ptr [esi + 0x33c]
00629895: movss xmm1, dword ptr [esi + 0x340]
0062989d: subss xmm0, dword ptr [eax + 0x33c]
006298a5: subss xmm1, dword ptr [eax + 0x340]
006298ad: lea eax, [ebp - 0xc8]
006298b3: push eax
006298b4: movss dword ptr [ebp - 0xe0], xmm0
006298bc: movss dword ptr [ebp - 0xdc], xmm1
006298c4: call 0xa10030
006298c9: push 0
006298cb: mov ecx, esi
006298cd: movss xmm1, dword ptr [eax]
006298d1: movss xmm0, dword ptr [eax + 4]
006298d6: lea eax, [ebp - 0xe0]
006298dc: mulss xmm1, dword ptr [0xbaa81c]
006298e4: push eax
006298e5: mulss xmm0, dword ptr [0xbaa81c]
006298ed: movss dword ptr [ebp - 0xe0], xmm1
006298f5: movss dword ptr [ebp - 0xdc], xmm0
006298fd: call 0x4314b0
00629902: mov eax, dword ptr [edi + 0xd88]
00629908: add eax, 3
0062990b: mov dword ptr [edi + 0xd88], eax
00629911: cmp eax, 6
00629914: jl 0x629a15
0062991a: lea ecx, [ebp - 0x220]
00629920: jmp 0x629a06
00629925: cmp eax, 0xea
0062992a: jne 0x629a15
00629930: mov eax, dword ptr [edi + 0x410]
00629936: lea ecx, [ebp - 0xe0]
0062993c: movss xmm0, dword ptr [esi + 0x33c]
00629944: movss xmm1, dword ptr [esi + 0x340]
0062994c: subss xmm0, dword ptr [eax + 0x33c]
00629954: subss xmm1, dword ptr [eax + 0x340]
0062995c: lea eax, [ebp - 0xd0]
00629962: push eax
00629963: movss dword ptr [ebp - 0xe0], xmm0
0062996b: movss dword ptr [ebp - 0xdc], xmm1
00629973: call 0xa10030
00629978: push 0
0062997a: mov ecx, esi
0062997c: movss xmm1, dword ptr [eax]
00629980: movss xmm0, dword ptr [eax + 4]
00629985: lea eax, [ebp - 0xd0]
0062998b: mulss xmm1, dword ptr [0xbaa81c]
00629993: push eax
00629994: mulss xmm0, dword ptr [0xbaa81c]
0062999c: movss dword ptr [ebp - 0xd0], xmm1
006299a4: movss dword ptr [ebp - 0xcc], xmm0
006299ac: call 0x4314b0
006299b1: movss xmm2, dword ptr [ebp - 0xd0]
006299b9: lea eax, [ebp - 0xe0]
006299bf: movss xmm1, dword ptr [ebp - 0xcc]
006299c7: mov ecx, edi
006299c9: xorps xmm2, xmmword ptr [0xbacb70]
006299d0: xorps xmm1, xmmword ptr [0xbacb70]
006299d7: push 0
006299d9: push eax
006299da: movss dword ptr [ebp - 0xe0], xmm2
006299e2: movss dword ptr [ebp - 0xdc], xmm1
006299ea: call 0x4314b0
006299ef: mov eax, dword ptr [edi + 0xd88]
006299f5: add eax, 3
006299f8: mov dword ptr [edi + 0xd88], eax
006299fe: cmp eax, 6
00629a01: jl 0x629a15
00629a03: lea ecx, [ebp - 0x3c]
00629a06: mov eax, dword ptr [edi]
00629a08: mov edx, dword ptr [eax + 0x24]
00629a0b: call 0x435c70
00629a10: push eax
00629a11: mov ecx, edi
00629a13: call edx
00629a15: mov ecx, dword ptr [edi + 0x2c]
00629a18: cmp ecx, 0x2a
00629a1b: jne 0x629a76
00629a1d: mov eax, dword ptr [0xc71678]
00629a22: mov eax, dword ptr [eax + 0x26584]
00629a28: test eax, eax
00629a2a: je 0x629aae
00629a30: push eax
00629a31: call 0x9569a0
00629a36: cmp byte ptr [eax + 0x6c], 0
00629a3a: jne 0x629aae
00629a3c: mov ecx, dword ptr [edi + 0x410]
00629a42: test ecx, ecx
00629a44: je 0x629aae
00629a46: cmp dword ptr [ecx + 0x2c], 0
00629a4a: jne 0x629aae
00629a4c: mov eax, dword ptr [ecx + 0x33c]
00629a52: mov edx, dword ptr [ecx + 0x340]
00629a58: mov dword ptr [ebp - 0xe0], eax
00629a5e: lea eax, [ebp - 0xe0]
00629a64: push esi
00629a65: push eax
00629a66: push 1
00629a68: mov dword ptr [ebp - 0xdc], edx
00629a6e: call 0x7599d0
00629a73: mov ecx, dword ptr [edi + 0x2c]
00629a76: cmp ecx, 0x3f
00629a79: jne 0x629aae
00629a7b: call 0x6eef60
00629a80: xor edx, edx
00629a82: mov ecx, 0xa
00629a87: div ecx
00629a89: test edx, edx
00629a8b: jne 0x629aae
00629a8d: push edi
00629a8e: lea ecx, [ebp - 0x1a8]
00629a94: call 0x431310
00629a99: push 0
00629a9b: push 0xffffff6a
00629aa0: lea eax, [ebp - 0x1a8]
00629aa6: mov ecx, esi
00629aa8: push eax
00629aa9: call 0x6ae0a0
00629aae: mov ecx, dword ptr [edi + 0x2c]
00629ab1: cmp ecx, 0x75
00629ab4: jne 0x629b3e
00629aba: push edi
00629abb: lea ecx, [ebp - 0x1a8]
00629ac1: call 0x431310
00629ac6: push ecx
00629ac7: push 0x96
00629acc: lea eax, [ebp - 0x1a8]
00629ad2: mov ecx, esi
00629ad4: push eax
00629ad5: call 0x6ae420
00629ada: mov eax, dword ptr [esi]
00629adc: lea ecx, [ebp - 0x1a8]
00629ae2: push edi
00629ae3: mov esi, dword ptr [eax + 0x20]
00629ae6: call 0x431310
00629aeb: push 0
00629aed: push 1
00629aef: push ecx
00629af0: mov ecx, dword ptr [edi + 0x410]
00629af6: lea eax, [ebp - 0xa8]
00629afc: mov dword ptr [esp], 0x3f800000
00629b03: push 1
00629b05: push eax
00629b06: call 0x7bf6c0
00629b0b: movss xmm0, dword ptr [ebp - 0xec]
00629b13: push 0x1e
00629b15: mulss xmm0, dword ptr [eax + 0x48]
00629b1a: lea eax, [ebp - 0x1a8]
00629b20: push eax
00629b21: push 0
00629b23: push 0
00629b25: mulss xmm0, dword ptr [0xbaa198]
00629b2d: push ecx
00629b2e: mov ecx, dword ptr [ebp - 0xb4]
00629b34: movss dword ptr [esp], xmm0
00629b39: call esi
00629b3b: mov ecx, dword ptr [edi + 0x2c]
00629b3e: cmp ecx, 0x82
00629b44: jne 0x628f77
00629b4a: mov dword ptr [edi + 0xd4c], 0xfffffffe
00629b54: lea esi, [edi + 0x33c]
00629b5a: cmp ecx, 0x49
00629b5d: jne 0x629bb4
00629b5f: call 0x6eef60
00629b64: mov ecx, dword ptr [0xc71678]
00629b6a: push eax
00629b6b: push 0
00629b6d: push 0
00629b6f: push 0xc7b640
00629b74: push esi
00629b75: push 0x26
00629b77: push 0x3e8
00629b7c: call 0x428b20
00629b81: mov eax, dword ptr [edi]
00629b83: mov ecx, edi
00629b85: call dword ptr [eax + 0x28]
00629b88: movss xmm2, dword ptr [0xbaa454]
00629b90: mov edx, 1
00629b95: push ecx
00629b96: mov dword ptr [esp], 0x3f800000
00629b9d: push 0
00629b9f: push 0xf
00629ba1: push 0x3f7
00629ba6: mov dword ptr [ebp - 0xf0], edx
00629bac: call 0x9568e0
00629bb1: mov ecx, dword ptr [edi + 0x2c]
00629bb4: mov esi, dword ptr [ebp - 0xb4]
00629bba: cmp ecx, 0x5d
00629bbd: jne 0x629c52
00629bc3: cmp dword ptr [edi + 0x30], 0
00629bc7: jne 0x62a0c5
00629bcd: push 0
00629bcf: mov ecx, esi
00629bd1: call 0x6b5b90
00629bd6: test al, al
00629bd8: mov eax, dword ptr [ebp - 0xbc]
00629bde: je 0x62a0cb
00629be4: cmp dword ptr [eax], 1
00629be7: je 0x62a0cb
00629bed: call 0x6eef60
00629bf2: mov ecx, dword ptr [0xc71678]
00629bf8: push eax
00629bf9: push 0
00629bfb: push 0
00629bfd: push 0xc7b640
00629c02: lea eax, [edi + 0x33c]
00629c08: push eax
00629c09: push 0xf
00629c0b: push 0x3e8
00629c10: call 0x428b20
00629c15: movss xmm2, dword ptr [0xbaa454]
00629c1d: push ecx
00629c1e: mov dword ptr [esp], 0x3f800000
00629c25: push 0
00629c27: push 2
00629c29: push 0x253
00629c2e: mov byte ptr [edi + 0x171], 0
00629c35: call 0x6b6470
00629c3a: mov ecx, dword ptr [0xc71678]
00629c40: push 0
00629c42: push esi
00629c43: mov dword ptr [edi + 0x30], 1
00629c4a: call 0x7050c0
00629c4f: mov ecx, dword ptr [edi + 0x2c]
00629c52: cmp ecx, 0x3a
00629c55: jne 0x629d62
00629c5b: cmp dword ptr [edi + 0x30], 0
00629c5f: je 0x629d75
00629c65: jmp 0x62a0c5
00629c6a: cmp eax, 2
00629c6d: jne 0x629c9a
00629c6f: push edi
00629c70: lea ecx, [ebp - 0x170]
00629c76: call 0x431310
00629c7b: push 0
00629c7d: push ecx
00629c7e: mov dword ptr [esp], 0
00629c85: lea eax, [ebp - 0x170]
00629c8b: push 0x28
00629c8d: push eax
00629c8e: mov ecx, esi
00629c90: call 0x6ad500
00629c95: jmp 0x629d36
00629c9a: cmp eax, 3
00629c9d: jne 0x629cf5
00629c9f: push edi
00629ca0: lea ecx, [ebp - 0x170]
00629ca6: call 0x431310
00629cab: movss xmm2, dword ptr [0xbaa454]
00629cb3: movss xmm3, dword ptr [0xbaa4cc]
00629cbb: movaps xmm1, xmm2
00629cbe: push 0
00629cc0: sub esp, 0x2c
00629cc3: mov ecx, esp
00629cc5: push 0x28
00629cc7: push 0x28
00629cc9: push 0x28
00629ccb: push ecx
00629ccc: mov dword ptr [esp], 0x3f800000
00629cd3: call 0x435ad0
00629cd8: push ecx
00629cd9: mov dword ptr [esp], 0x3f666666
00629ce0: lea eax, [ebp - 0x170]
00629ce6: push 0x12c
00629ceb: push eax
00629cec: mov ecx, esi
00629cee: call 0x6ad750
00629cf3: jmp 0x629d36
00629cf5: cmp eax, 4
00629cf8: jne 0x629d36
00629cfa: mov eax, dword ptr [esi]
00629cfc: lea ecx, [ebp - 0x170]
00629d02: push edi
00629d03: mov esi, dword ptr [eax + 0x20]
00629d06: call 0x431310
00629d0b: movss xmm0, dword ptr [ebp - 0xb0]
00629d13: lea eax, [ebp - 0x170]
00629d19: mulss xmm0, dword ptr [ebp - 0xec]
00629d21: push 0x1e
00629d23: push eax
00629d24: push 0
00629d26: push 0
00629d28: push ecx
00629d29: mov ecx, dword ptr [ebp - 0xb4]
00629d2f: movss dword ptr [esp], xmm0
00629d34: call esi
00629d36: lea esi, [edi + 0x33c]
00629d3c: movss xmm2, dword ptr [0xbaa454]
00629d44: push ecx
00629d45: mov dword ptr [esp], 0x3f800000
00629d4c: push 0
00629d4e: push 0xf
00629d50: push 0x3f7
00629d55: call 0x9568e0
00629d5a: mov ecx, dword ptr [edi + 0x2c]
00629d5d: jmp 0x629b5a
00629d62: cmp ecx, 0x3b
00629d65: jne 0x629edd
00629d6b: cmp dword ptr [edi + 0x30], 0
00629d6f: jne 0x62a0c5
00629d75: mov ecx, dword ptr [0xc71678]
00629d7b: mov ecx, dword ptr [ecx + 0x18300]
00629d81: call 0x813ce0
00629d86: cmp eax, 0x14
00629d89: jle 0x62a0c5
00629d8f: movss xmm0, dword ptr [ebp - 0xec]
00629d97: subss xmm0, dword ptr [0xbaa454]
00629d9f: mov ecx, dword ptr [edi + 0x410]
00629da5: movups xmm1, xmmword ptr [0xc79100]
00629dac: mulss xmm0, dword ptr [0xbaa8a0]
00629db4: addss xmm0, dword ptr [0xbaa9d0]
00629dbc: movss dword ptr [ebp - 0xb8], xmm0
00629dc4: test ecx, ecx
00629dc6: je 0x629e2b
00629dc8: push 0
00629dca: lea eax, [ebp - 0xe8]
00629dd0: push eax
00629dd1: call 0x780560
00629dd6: mov ecx, dword ptr [edi + 0x410]
00629ddc: sub esp, 0x10
00629ddf: movups xmm0, xmmword ptr [eax]
00629de2: mov eax, esp
00629de4: movups xmmword ptr [ebp - 0xe8], xmm0
00629deb: mov dword ptr [eax], 0
00629df1: mov dword ptr [eax + 4], 0
00629df8: mov dword ptr [eax + 8], 0
00629dff: mov dword ptr [eax + 0xc], 0
00629e06: call 0x780ec0
00629e0b: comiss xmm0, dword ptr [0xbaa528]
00629e12: movups xmm1, xmmword ptr [ebp - 0xe8]
00629e19: movss xmm0, dword ptr [ebp - 0xb8]
00629e21: jb 0x629e2b
00629e23: addss xmm0, dword ptr [0xbaa924]
00629e2b: push 0
00629e2d: push 0
00629e2f: push 0x40000004
00629e34: push 1
00629e36: push ecx
00629e37: mov dword ptr [esp], 0x3f800000
00629e3e: lea eax, [edi + 0xf0]
00629e44: push edi
00629e45: push eax
00629e46: sub esp, 0x10
00629e49: mov eax, esp
00629e4b: push ecx
00629e4c: mov ecx, dword ptr [0xc71678]
00629e52: movups xmmword ptr [eax], xmm1
00629e55: lea eax, [edi + 0x33c]
00629e5b: movss dword ptr [esp], xmm0
00629e60: push eax
00629e61: call 0x700060
00629e66: mov eax, dword ptr [edi + 0x2c]
00629e69: mov dword ptr [edi + 0x30], 1
00629e70: cmp eax, 0x3a
00629e73: jne 0x629e84
00629e75: mov dword ptr [edi + 0xda8], 0x12c
00629e7f: jmp 0x62a0ba
00629e84: mov dl, 1
00629e86: mov dword ptr [ebp - 0xf0], edx
00629e8c: cmp eax, 0x3b
00629e8f: jne 0x62a0c5
00629e95: push edi
00629e96: lea ecx, [ebp - 0x170]
00629e9c: call 0x431310
00629ea1: movss xmm0, dword ptr [ebp - 0xec]
00629ea9: mulss xmm0, dword ptr [0xbaa9a0]
00629eb1: push 0
00629eb3: push ecx
00629eb4: mov dword ptr [esp], 0
00629ebb: mov ecx, esi
00629ebd: cvttss2si eax, xmm0
00629ec1: push eax
00629ec2: lea eax, [ebp - 0x170]
00629ec8: push eax
00629ec9: call 0x6ad500
00629ece: mov dword ptr [edi + 0xd88], 0
00629ed8: jmp 0x62a0c5
00629edd: cmp ecx, 0x19
00629ee0: jne 0x62a0c5
00629ee6: cmp dword ptr [edi + 0x30], 0
00629eea: jne 0x62a0c5
00629ef0: movss xmm2, dword ptr [0xbaa454]
00629ef8: push ecx
00629ef9: mov dword ptr [esp], 0x3f800000
00629f00: push 0
00629f02: push 2
00629f04: push 0x35
00629f06: mov dword ptr [edi + 0x15c], 0
00629f10: call 0x9568e0
00629f15: movss xmm2, dword ptr [0xbaa454]
00629f1d: push ecx
00629f1e: mov dword ptr [esp], 0x3f800000
00629f25: push 0
00629f27: push 2
00629f29: push 0x33
00629f2b: call 0x9568e0
00629f30: call 0x6eef60
00629f35: mov ecx, dword ptr [0xc71678]
00629f3b: lea esi, [edi + 0x33c]
00629f41: push eax
00629f42: push 0
00629f44: push edi
00629f45: push 0xc7b640
00629f4a: push esi
00629f4b: push 0xd
00629f4d: push 0x3e8
00629f52: call 0x428b20
00629f57: mov ecx, eax
00629f59: mov edx, dword ptr [eax]
00629f5b: call dword ptr [edx + 0xc]
00629f5e: call 0x6eef60
00629f63: mov ecx, dword ptr [0xc71678]
00629f69: push eax
00629f6a: push 0
00629f6c: push edi
00629f6d: push 0xc7b640
00629f72: push esi
00629f73: push 0x25
00629f75: push 0x3e8
00629f7a: call 0x428b20
00629f7f: mov ecx, eax
00629f81: mov edx, dword ptr [eax]
00629f83: call dword ptr [edx + 0xc]
00629f86: call 0x6eef60
00629f8b: movss xmm1, dword ptr [edi + 0x360]
00629f93: movss xmm0, dword ptr [edi + 0x364]
00629f9b: mulss xmm1, dword ptr [0xbaa198]
00629fa3: mov ecx, dword ptr [0xc71678]
00629fa9: mulss xmm0, dword ptr [0xbaa198]
00629fb1: push eax
00629fb2: push 0
00629fb4: push edi
00629fb5: lea eax, [ebp - 0xe0]
00629fbb: movss dword ptr [ebp - 0xe0], xmm1
00629fc3: push eax
00629fc4: push esi
00629fc5: push 0xc
00629fc7: push 0x3e8
00629fcc: movss dword ptr [ebp - 0xdc], xmm0
00629fd4: call 0x428b20
00629fd9: mov ecx, eax
00629fdb: mov edx, dword ptr [eax]
00629fdd: call dword ptr [edx + 0xc]
00629fe0: mov ecx, dword ptr [edi + 0x410]
00629fe6: push 0
00629fe8: push 0xf7
00629fed: call 0x7706e0
00629ff2: test al, al
00629ff4: je 0x62a094
00629ffa: call 0x6eef60
00629fff: mov ecx, dword ptr [0xc71678]
0062a005: push eax
0062a006: push 0
0062a008: push dword ptr [edi + 0x410]
0062a00e: push 0xc7b640
0062a013: push esi
0062a014: push 0xa
0062a016: push 0x3e8
0062a01b: call 0x428b20
0062a020: movss xmm0, dword ptr [0xbaa454]
0062a028: mov esi, eax
0062a02a: sub esp, 0xc
0062a02d: movaps xmm3, xmm0
0062a030: movaps xmm2, xmm0
0062a033: movaps xmm1, xmm0
0062a036: mov ecx, dword ptr [esi]
0062a038: mov dword ptr [esp + 8], 0
0062a040: mov dword ptr [esp + 4], 0x3e4ccccd
0062a048: mov dword ptr [esp], 0
0062a04f: mov edx, dword ptr [ecx + 0x3c]
0062a052: lea ecx, [ebp - 0x40]
0062a055: call 0x42cfd0
0062a05a: push 1
0062a05c: push 0
0062a05e: push 0xff
0062a063: push -1
0062a065: push eax
0062a066: mov ecx, esi
0062a068: call edx
0062a06a: mov eax, dword ptr [esi]
0062a06c: push ecx
0062a06d: mov ecx, esi
0062a06f: mov dword ptr [esp], 0x40c00000
0062a076: call dword ptr [eax + 0x40]
0062a079: mov eax, dword ptr [esi]
0062a07b: mov ecx, esi
0062a07d: mov dword ptr [esi + 0x45c], 0x122
0062a087: mov dword ptr [esi + 0x460], 0x122
0062a091: call dword ptr [eax + 0xc]
0062a094: push 0
0062a096: lea ecx, [edi + 0x48]
0062a099: mov dword ptr [edi + 0x30], 1
0062a0a0: push 0xb6287c
0062a0a5: mov dword ptr [edi + 0xd88], 0
0062a0af: call 0x40a380
0062a0b4: mov esi, dword ptr [ebp - 0xb4]
0062a0ba: mov edx, 1
0062a0bf: mov dword ptr [ebp - 0xf0], edx
0062a0c5: mov eax, dword ptr [ebp - 0xbc]
0062a0cb: mov eax, dword ptr [eax]
0062a0cd: cmp eax, 9
0062a0d0: je 0x62a13f
0062a0d2: cmp eax, 2
0062a0d5: jne 0x62a55e
0062a0db: mov ecx, edi
0062a0dd: call 0x60d8e0
0062a0e2: test al, al
0062a0e4: je 0x62a5bd
0062a0ea: mov eax, dword ptr [edi + 0x2c]
0062a0ed: cmp eax, 0x33
0062a0f0: jne 0x62a156
0062a0f2: cmp dword ptr [edi + 0xd4c], 0
0062a0f9: jg 0x62a1a8
0062a0ff: mov eax, dword ptr [0xc71678]
0062a104: mov edx, 4
0062a109: mov ecx, 0x19
0062a10e: cmp dword ptr [eax + 0x26614], 2
0062a115: cmovl ecx, edx
0062a118: call 0x67f010
0062a11d: test eax, eax
0062a11f: jne 0x62a1a8
0062a125: push eax
0062a126: lea ecx, [edi + 0x48]
0062a129: push 0xb1d3b0
0062a12e: call 0x40a380
0062a133: mov dword ptr [edi + 0xd4c], 0x96
0062a13d: jmp 0x62a1a8
0062a13f: mov eax, dword ptr [esi + 0x438]
0062a145: and eax, 0x80000000
0062a14a: or eax, 0
0062a14d: je 0x62a0db
0062a14f: mov dl, 1
0062a151: jmp 0x62a564
0062a156: cmp eax, 0x5f
0062a159: jne 0x62a1a8
0062a15b: call 0x6eef60
0062a160: xor edx, edx
0062a162: mov ecx, 5
0062a167: div ecx
0062a169: test edx, edx
0062a16b: jne 0x62a1a8
0062a16d: cmp dword ptr [edi + 0xd4c], edx
0062a173: jg 0x62a1a8
0062a175: push edx
0062a176: lea ecx, [edi + 0x48]
0062a179: push 0xb1d3b0
0062a17e: call 0x40a380
0062a183: movss xmm2, dword ptr [0xbaa454]
0062a18b: push ecx
0062a18c: mov dword ptr [esp], 0x3f800000
0062a193: push 0
0062a195: push 2
0062a197: push 0x25
0062a199: mov dword ptr [edi + 0xd4c], 0xd2
0062a1a3: call 0x9568e0
0062a1a8: cmp dword ptr [edi + 0x2c], 0x53
0062a1ac: jne 0x62a281
0062a1b2: mov eax, dword ptr [edi + 0xd7c]
0062a1b8: mov edx, dword ptr [0xc71678]
0062a1be: inc eax
0062a1bf: mov dword ptr [edi + 0xd7c], eax
0062a1c5: cmp dword ptr [edx + 0x26614], 2
0062a1cc: jge 0x62a281
0062a1d2: cmp eax, 0xa
0062a1d5: jne 0x62a281
0062a1db: movss xmm0, dword ptr [edi + 0x33c]
0062a1e3: mov ecx, dword ptr [edi + 0x410]
0062a1e9: movss dword ptr [ebp - 0xd0], xmm0
0062a1f1: movss xmm0, dword ptr [edi + 0x340]
0062a1f9: movss dword ptr [ebp - 0xcc], xmm0
0062a201: test ecx, ecx
0062a203: je 0x62a25d
0062a205: mov eax, dword ptr [ecx + 0x33c]
0062a20b: mov ecx, dword ptr [ecx + 0x340]
0062a211: push 0
0062a213: push 0
0062a215: push 0
0062a217: push ecx
0062a218: mov dword ptr [ebp - 0xe0], eax
0062a21e: lea eax, [ebp - 0xe0]
0062a224: mov dword ptr [esp], 0x42200000
0062a22b: push eax
0062a22c: lea eax, [ebp - 0x140]
0062a232: mov dword ptr [ebp - 0xdc], ecx
0062a238: mov ecx, dword ptr [edx + 0x18300]
0062a23e: push eax
0062a23f: call 0x813520
0062a244: movss xmm0, dword ptr [eax]
0062a248: movss dword ptr [ebp - 0xd0], xmm0
0062a250: movss xmm0, dword ptr [eax + 4]
0062a255: movss dword ptr [ebp - 0xcc], xmm0
0062a25d: call 0x6eef60
0062a262: mov ecx, dword ptr [0xc71678]
0062a268: push eax
0062a269: push 4
0062a26b: push edi
0062a26c: push 0xc7b640
0062a271: lea eax, [ebp - 0xd0]
0062a277: push eax
0062a278: push 0xa
0062a27a: push 5
0062a27c: call 0x428b20
0062a281: mov eax, dword ptr [edi + 0x2c]
0062a284: cmp eax, 0x79
0062a287: jne 0x62a2ac
0062a289: mov eax, dword ptr [edi + 0xd88]
0062a28f: add eax, 0xa
0062a292: mov dword ptr [edi + 0xd88], eax
0062a298: cmp eax, 0x1e
0062a29b: jl 0x62a2e7
0062a29d: mov eax, dword ptr [edi + 0x410]
0062a2a3: dec word ptr [eax + 0x1384]
0062a2aa: jmp 0x62a2d5
0062a2ac: cmp eax, 0x80
0062a2b1: je 0x62a2d5
0062a2b3: cmp eax, 0xe5
0062a2b8: je 0x62a2d5
0062a2ba: cmp eax, 0xea
0062a2bf: jne 0x62a2e7
0062a2c1: mov eax, dword ptr [edi + 0xd88]
0062a2c7: add eax, 3
0062a2ca: mov dword ptr [edi + 0xd88], eax
0062a2d0: cmp eax, 6
0062a2d3: jl 0x62a2e7
0062a2d5: mov eax, dword ptr [edi]
0062a2d7: lea ecx, [ebp - 0x3c]
0062a2da: mov edx, dword ptr [eax + 0x24]
0062a2dd: call 0x435c70
0062a2e2: push eax
0062a2e3: mov ecx, edi
0062a2e5: call edx
0062a2e7: mov eax, dword ptr [edi + 0x2c]
0062a2ea: cmp eax, 0xe4
0062a2ef: je 0x62a33a
0062a2f1: cmp eax, 0xee
0062a2f6: je 0x62a33a
0062a2f8: cmp eax, 0xc9
0062a2fd: je 0x62a30d
0062a2ff: cmp eax, 0xd8
0062a304: je 0x62a30d
0062a306: cmp eax, 0xd9
0062a30b: jne 0x62a369
0062a30d: mov eax, dword ptr [edi]
0062a30f: lea ecx, [ebp - 0x170]
0062a315: push dword ptr [ebp - 0xb4]
0062a31b: mov esi, dword ptr [eax + 0x20]
0062a31e: call 0x431310
0062a323: push 1
0062a325: lea eax, [ebp - 0x170]
0062a32b: push eax
0062a32c: push 0
0062a32e: push 0
0062a330: push ecx
0062a331: mov dword ptr [esp], 0x40600000
0062a338: jmp 0x62a365
0062a33a: mov eax, dword ptr [edi]
0062a33c: lea ecx, [ebp - 0x170]
0062a342: push dword ptr [ebp - 0xb4]
0062a348: mov esi, dword ptr [eax + 0x20]
0062a34b: call 0x431310
0062a350: push 1
0062a352: lea eax, [ebp - 0x170]
0062a358: push eax
0062a359: push 0
0062a35b: push 0
0062a35d: push ecx
0062a35e: mov dword ptr [esp], 0x3f800000
0062a365: mov ecx, edi
0062a367: call esi
0062a369: cmp dword ptr [edi + 0x2c], 0xe7
0062a370: jne 0x62a5ae
0062a376: push 0xc34c60
0062a37b: mov ecx, edi
0062a37d: call 0x6470c0
0062a382: lea ecx, [ebp - 0xe8]
0062a388: lea edx, [eax + 8]
0062a38b: call 0x417170
0062a390: add esp, 4
0062a393: mov ecx, eax
0062a395: call 0x592230
0062a39a: test al, al
0062a39c: je 0x62a5ae
0062a3a2: push 0
0062a3a4: push 0xc5da00
0062a3a9: push 0xc5d608
0062a3ae: push 0
0062a3b0: push dword ptr [edi + 0xee0]
0062a3b6: call 0xaf08b1
0062a3bb: add esp, 0x14
0062a3be: mov dword ptr [ebp - 0xac], eax
0062a3c4: test eax, eax
0062a3c6: je 0x62a55e
0062a3cc: lea esi, [eax + 0x1c]
0062a3cf: mov eax, dword ptr [ebp - 0xb4]
0062a3d5: mov ecx, esi
0062a3d7: mov eax, dword ptr [eax + 0x20]
0062a3da: mov dword ptr [ebp - 0xb8], eax
0062a3e0: lea eax, [ebp - 0xb8]
0062a3e6: push eax
0062a3e7: lea eax, [ebp - 0xcc]
0062a3ed: push eax
0062a3ee: call 0x5cba80
0062a3f3: mov eax, dword ptr [eax]
0062a3f5: cmp eax, dword ptr [esi]
0062a3f7: jne 0x62a55e
0062a3fd: mov ecx, edi
0062a3ff: call 0x6470c0
0062a404: mov dword ptr [ebp - 0xc4], eax
0062a40a: mov esi, dword ptr [eax + 0x68]
0062a40d: cmp esi, dword ptr [eax + 0x6c]
0062a410: je 0x62a4b2
0062a416: nop word ptr [eax + eax]
0062a420: mov eax, dword ptr [esi + 0x14]
0062a423: and eax, dword ptr [0xc34c6c]
0062a429: mov ecx, dword ptr [esi + 8]
0062a42c: mov edx, dword ptr [esi + 0x10]
0062a42f: and ecx, dword ptr [0xc34c60]
0062a435: and edx, dword ptr [0xc34c68]
0062a43b: mov dword ptr [ebp - 0xcc], eax
0062a441: mov eax, dword ptr [esi + 0xc]
0062a444: and eax, dword ptr [0xc34c64]
0062a44a: or ecx, eax
0062a44c: jne 0x62a456
0062a44e: or edx, dword ptr [ebp - 0xcc]
0062a454: je 0x62a495
0062a456: movss xmm0, dword ptr [esi]
0062a45a: comiss xmm0, dword ptr [0xba9fe4]
0062a461: jbe 0x62a495
0062a463: call 0x6eef60
0062a468: movd xmm0, eax
0062a46c: cvtdq2pd xmm0, xmm0
0062a470: shr eax, 0x1f
0062a473: addsd xmm0, qword ptr [eax*8 + 0xbacb00]
0062a47c: cvtpd2ps xmm1, xmm0
0062a480: movss xmm0, dword ptr [esi]
0062a484: mulss xmm1, dword ptr [0xba9ff4]
0062a48c: comiss xmm0, xmm1
0062a48f: ja 0x62a5ae
0062a495: mov eax, dword ptr [ebp - 0xc4]
0062a49b: add esi, 0x68
0062a49e: cmp esi, dword ptr [eax + 0x6c]
0062a4a1: jne 0x62a420
0062a4a7: mov eax, dword ptr [ebp - 0xb4]
0062a4ad: mov esi, dword ptr [eax + 0x20]
0062a4b0: jmp 0x62a4b8
0062a4b2: mov esi, dword ptr [ebp - 0xb8]
0062a4b8: mov ecx, dword ptr [ebp - 0xac]
0062a4be: lea eax, [ebp - 0xb8]
0062a4c4: push eax
0062a4c5: lea eax, [ebp - 0x144]
0062a4cb: mov dword ptr [ebp - 0xb8], esi
0062a4d1: push eax
0062a4d2: lea ecx, [ecx + 0x1c]
0062a4d5: call 0x416440
0062a4da: mov eax, dword ptr [ebp - 0x13c]
0062a4e0: cmp byte ptr [eax + 0xd], 0
0062a4e4: jne 0x62a4eb
0062a4e6: cmp esi, dword ptr [eax + 0x10]
0062a4e9: jae 0x62a55a
0062a4eb: mov eax, dword ptr [ebp - 0xac]
0062a4f1: add eax, 0x1c
0062a4f4: cmp dword ptr [eax + 4], 0xaaaaaaa
0062a4fb: je 0x62a81b
0062a501: mov esi, dword ptr [eax]
0062a503: mov dword ptr [ebp - 0xe0], eax
0062a509: mov dword ptr [ebp - 4], 0
0062a510: push 0x18
0062a512: mov dword ptr [ebp - 0xdc], 0
0062a51c: call 0xa0f4c0
0062a521: mov ecx, dword ptr [ebp - 0xb8]
0062a527: add esp, 4
0062a52a: mov dword ptr [eax + 0x10], ecx
0062a52d: mov ecx, dword ptr [ebp - 0xac]
0062a533: push eax
0062a534: push dword ptr [ebp - 0x140]
0062a53a: mov byte ptr [eax + 0x14], 0
0062a53e: push dword ptr [ebp - 0x144]
0062a544: mov dword ptr [eax], esi
0062a546: lea ecx, [ecx + 0x1c]
0062a549: mov dword ptr [eax + 4], esi
0062a54c: mov dword ptr [eax + 8], esi
0062a54f: mov word ptr [eax + 0xc], 0
0062a555: call 0x415bd0
0062a55a: mov byte ptr [eax + 0x14], 1
0062a55e: mov edx, dword ptr [ebp - 0xf0]
0062a564: mov eax, dword ptr [edi + 0x2c]
0062a567: cmp eax, 0x3e
0062a56a: je 0x62a58f
0062a56c: cmp eax, 0x43
0062a56f: je 0x62a58f
0062a571: cmp eax, 0xe4
0062a576: je 0x62a58f
0062a578: cmp eax, 0xee
0062a57d: je 0x62a58f
0062a57f: cmp eax, 0xd4
0062a584: jne 0x62a5a7
0062a586: cmp dword ptr [edi + 0xd88], 1
0062a58d: jne 0x62a5a7
0062a58f: mov eax, dword ptr [ebp - 0xbc]
0062a595: mov ecx, dword ptr [eax]
0062a597: cmp ecx, 1
0062a59a: je 0x62a5a7
0062a59c: xor eax, eax
0062a59e: movzx edx, dl
0062a5a1: cmp ecx, 4
0062a5a4: cmovne edx, eax
0062a5a7: mov al, dl
0062a5a9: jmp 0x627d46
0062a5ae: mov eax, dword ptr [ebp - 0xb4]
0062a5b4: mov byte ptr [eax + 0x173], 1
0062a5bb: jmp 0x62a55e
0062a5bd: cmp dword ptr [edi + 0x2c], 0x7e
0062a5c1: jne 0x62a14f
0062a5c7: push 0
0062a5c9: lea ecx, [edi + 0x48]
0062a5cc: call 0x40b220
0062a5d1: mov ecx, dword ptr [edi + 0xd70]
0062a5d7: mov edx, eax
0062a5d9: xor eax, eax
0062a5db: test ecx, ecx
0062a5dd: cmovle ecx, eax
0062a5e0: mov eax, 0xa
0062a5e5: cmp ecx, 0xa
0062a5e8: cmovl eax, ecx
0062a5eb: lea eax, [eax + eax*4]
0062a5ee: movss xmm0, dword ptr [eax*4 + 0xc34140]
0062a5f7: mulss xmm0, dword ptr [0xbaaa78]
0062a5ff: divss xmm0, dword ptr [0xbaa708]
0062a607: addss xmm0, dword ptr [edx + 0x3c]
0062a60c: mulss xmm0, dword ptr [0xbaa088]
0062a614: movss dword ptr [ebp - 0xcc], xmm0
0062a61c: call 0x41d540
0062a621: movss dword ptr [ebp - 0xc4], xmm0
0062a629: movss xmm0, dword ptr [ebp - 0xcc]
0062a631: call 0x41d520
0062a636: movss xmm4, dword ptr [ebp - 0xc4]
0062a63e: movaps xmm1, xmm0
0062a641: movss xmm2, dword ptr [esi + 0x360]
0062a649: movaps xmm3, xmm4
0062a64c: movss xmm5, dword ptr [esi + 0x364]
0062a654: xorps xmm7, xmm7
0062a657: mulss xmm3, xmm2
0062a65b: mulss xmm0, xmm5
0062a65f: addss xmm3, xmm0
0062a663: comiss xmm7, xmm3
0062a666: jbe 0x62a55e
0062a66c: mov eax, dword ptr [edi + 0x410]
0062a672: movaps xmm0, xmm4
0062a675: addss xmm0, xmm4
0062a679: movaps xmm6, xmm2
0062a67c: movss xmm2, dword ptr [eax + 0x360]
0062a684: mulss xmm4, xmm2
0062a688: mulss xmm0, xmm3
0062a68c: subss xmm6, xmm0
0062a690: movaps xmm0, xmm1
0062a693: addss xmm0, xmm1
0062a697: movss dword ptr [ebp - 0x130], xmm6
0062a69f: mulss xmm0, xmm3
0062a6a3: movss xmm3, dword ptr [eax + 0x364]
0062a6ab: mulss xmm1, xmm3
0062a6af: subss xmm5, xmm0
0062a6b3: addss xmm1, xmm4
0062a6b7: movss dword ptr [ebp - 0x12c], xmm5
0062a6bf: comiss xmm1, xmm7
0062a6c2: jbe 0x62a78e
0062a6c8: movaps xmm0, xmm2
0062a6cb: mulss xmm2, xmm2
0062a6cf: mulss xmm0, xmm1
0062a6d3: addss xmm0, xmm6
0062a6d7: movss dword ptr [ebp - 0xc4], xmm0
0062a6df: movss dword ptr [ebp - 0x130], xmm0
0062a6e7: movaps xmm0, xmm3
0062a6ea: mulss xmm0, xmm1
0062a6ee: mulss xmm3, xmm3
0062a6f2: addss xmm0, xmm5
0062a6f6: addss xmm2, xmm3
0062a6fa: movss dword ptr [ebp - 0xcc], xmm0
0062a702: movss dword ptr [ebp - 0x12c], xmm0
0062a70a: movaps xmm0, xmm2
0062a70d: call 0x435a50
0062a712: movss xmm1, dword ptr [esi + 0x364]
0062a71a: movss dword ptr [ebp - 0xac], xmm0
0062a722: movss xmm0, dword ptr [esi + 0x360]
0062a72a: mulss xmm0, xmm0
0062a72e: mulss xmm1, xmm1
0062a732: addss xmm0, xmm1
0062a736: call 0x435a50
0062a73b: movss xmm1, dword ptr [ebp - 0xac]
0062a743: maxss xmm1, xmm0
0062a747: movss xmm0, dword ptr [ebp - 0xcc]
0062a74f: mulss xmm0, xmm0
0062a753: movss dword ptr [ebp - 0xac], xmm1
0062a75b: movss xmm1, dword ptr [ebp - 0xc4]
0062a763: mulss xmm1, xmm1
0062a767: addss xmm0, xmm1
0062a76b: call 0x435a50
0062a770: movss xmm1, dword ptr [ebp - 0xac]
0062a778: comiss xmm0, xmm1
0062a77b: jbe 0x62a78e
0062a77d: push ecx
0062a77e: lea ecx, [ebp - 0x130]
0062a784: movss dword ptr [esp], xmm1
0062a789: call 0xa100b0
0062a78e: push 0
0062a790: push 0xc5d70c
0062a795: push 0xc5d5dc
0062a79a: push 0
0062a79c: push esi
0062a79d: call 0xaf08b1
0062a7a2: add esp, 0x14
0062a7a5: mov dword ptr [ebp - 0xcc], eax
0062a7ab: push 0
0062a7ad: push 0xc5d900
0062a7b2: push 0xc5d5dc
0062a7b7: push 0
0062a7b9: push esi
0062a7ba: call 0xaf08b1
0062a7bf: mov ecx, dword ptr [ebp - 0xcc]
0062a7c5: add esp, 0x14
0062a7c8: test ecx, ecx
0062a7ca: je 0x62a802
0062a7cc: lea eax, [ebp - 0x130]
0062a7d2: push eax
0062a7d3: push ecx
0062a7d4: call 0x652fa0
0062a7d9: mov ecx, dword ptr [edi + 0x410]
0062a7df: call 0x7cf8f0
0062a7e4: push ecx
0062a7e5: mov dword ptr [esp], 0x3f800000
0062a7ec: movaps xmm2, xmm0
0062a7ef: push 0
0062a7f1: push 2
0062a7f3: push 0x38b
0062a7f8: call 0x9568e0
0062a7fd: jmp 0x62a55e
0062a802: test eax, eax
0062a804: je 0x62a55e
0062a80a: lea ecx, [ebp - 0x130]
0062a810: push ecx
0062a811: push edi
0062a812: mov ecx, eax
0062a814: call 0x67a080
0062a819: jmp 0x62a7d9
0062a81b: call 0x4170d0
0062a820: xor byte ptr [edi + 0x62], ah
0062a823: add byte ptr [ebp + 0x68], ch
0062a826: bound eax, qword ptr [eax]
0062a828: pop ecx
0062a829: imul esp, dword ptr [edx], 0x626a3d
0062a830: imul esp, dword ptr es:[edx], 0x28
0062a835: insb byte ptr es:[edi], dx
0062a836: bound eax, qword ptr [eax]
