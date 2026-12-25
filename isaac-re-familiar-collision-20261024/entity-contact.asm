006b1260: push ebp
006b1261: mov ebp, esp
006b1263: and esp, 0xfffffff8
006b1266: movss xmm2, dword ptr [0xbaab20]
006b126e: sub esp, 0xf8
006b1274: movss xmm4, dword ptr [0xbaa2d0]
006b127c: movss xmm5, dword ptr [0xbaaa7c]
006b1284: movss xmm6, dword ptr [0xbaa950]
006b128c: movss xmm3, dword ptr [0xbaa324]
006b1294: push esi
006b1295: mov esi, dword ptr [0xc71678]
006b129b: push edi
006b129c: mov edi, ecx
006b129e: test byte ptr [esi + 0x26544], 1
006b12a5: je 0x6b14c6
006b12ab: mov eax, dword ptr [edi + 0x28]
006b12ae: cmp eax, 7
006b12b1: je 0x6b14c6
006b12b7: movss xmm0, dword ptr [0xc78edc]
006b12bf: cmp eax, 0x3e8
006b12c4: movss xmm1, dword ptr [0xc78dc4]
006b12cc: subss xmm0, xmm5
006b12d0: subss xmm1, xmm2
006b12d4: mov ecx, 0xffff0000
006b12d9: movss xmm2, dword ptr [0xbf941c]
006b12e1: mov esi, 0xffffa500
006b12e6: mulss xmm2, dword ptr [0xbf93e8]
006b12ee: cmovne esi, ecx
006b12f1: sub esp, 8
006b12f4: mulss xmm0, xmm4
006b12f8: mulss xmm1, xmm4
006b12fc: movss dword ptr [esp + 0x24], xmm0
006b1302: movss xmm0, dword ptr [edi + 0x33c]
006b130a: subss xmm0, xmm6
006b130e: movss dword ptr [esp + 0x18], xmm2
006b1314: mulss xmm0, xmm3
006b1318: addss xmm0, xmm1
006b131c: mulss xmm0, xmm2
006b1320: addss xmm0, xmm4
006b1324: movss dword ptr [esp + 0x14], xmm0
006b132a: fld dword ptr [esp + 0x14]
006b132e: fstp qword ptr [esp]
006b1331: call 0xaf0917
006b1336: fstp dword ptr [esp + 0x14]
006b133a: movss xmm0, dword ptr [esp + 0x14]
006b1340: divss xmm0, dword ptr [esp + 0x18]
006b1346: movss dword ptr [esp + 0x1c], xmm0
006b134c: movss xmm0, dword ptr [edi + 0x340]
006b1354: subss xmm0, dword ptr [0xbaaa30]
006b135c: mulss xmm0, dword ptr [0xbaa324]
006b1364: addss xmm0, dword ptr [esp + 0x24]
006b136a: mulss xmm0, dword ptr [esp + 0x18]
006b1370: addss xmm0, dword ptr [0xbaa2d0]
006b1378: movss dword ptr [esp + 0x14], xmm0
006b137e: fld dword ptr [esp + 0x14]
006b1382: fstp qword ptr [esp]
006b1385: call 0xaf0917
006b138a: mov eax, dword ptr [0xc71678]
006b138f: lea ecx, [esp + 0x74]
006b1393: fstp dword ptr [esp + 0x14]
006b1397: movss xmm2, dword ptr [esp + 0x14]
006b139d: add esp, 8
006b13a0: divss xmm2, dword ptr [esp + 0x10]
006b13a6: mov eax, dword ptr [eax + 0x18300]
006b13ac: push esi
006b13ad: movss xmm3, dword ptr [esp + 0x18]
006b13b3: addss xmm3, dword ptr [eax + 0x1204]
006b13bb: addss xmm2, dword ptr [eax + 0x1208]
006b13c3: movss dword ptr [esp + 0x18], xmm3
006b13c9: movss dword ptr [esp + 0x10], xmm2
006b13cf: call 0xa0f550
006b13d4: movaps xmm1, xmm3
006b13d7: movaps xmm0, xmm2
006b13da: addss xmm1, dword ptr [0xbaa630]
006b13e2: xorps xmm4, xmm4
006b13e5: mov eax, ecx
006b13e7: addss xmm0, xmm4
006b13eb: push ecx
006b13ec: mov dword ptr [esp], 0x3f800000
006b13f3: push eax
006b13f4: movss dword ptr [esp + 0x2c], xmm1
006b13fa: movaps xmm1, xmm3
006b13fd: subss xmm1, dword ptr [0xbaa630]
006b1405: movss dword ptr [esp + 0x30], xmm0
006b140b: movaps xmm0, xmm2
006b140e: push eax
006b140f: subss xmm0, xmm4
006b1413: lea eax, [esp + 0x30]
006b1417: push eax
006b1418: lea eax, [esp + 0x44]
006b141c: movss dword ptr [esp + 0x44], xmm1
006b1422: push eax
006b1423: movss dword ptr [esp + 0x4c], xmm0
006b1429: call 0xa1d710
006b142e: push esi
006b142f: lea ecx, [esp + 0x70]
006b1433: call 0xa0f550
006b1438: movss xmm3, dword ptr [esp + 0x14]
006b143e: movaps xmm1, xmm3
006b1441: movss xmm2, dword ptr [esp + 0xc]
006b1447: mov eax, ecx
006b1449: push ecx
006b144a: mov dword ptr [esp], 0x3f800000
006b1451: xorps xmm4, xmm4
006b1454: push eax
006b1455: push eax
006b1456: movaps xmm0, xmm2
006b1459: addss xmm1, xmm4
006b145d: addss xmm0, dword ptr [0xbaa630]
006b1465: subss xmm2, dword ptr [0xbaa630]
006b146d: subss xmm3, xmm4
006b1471: lea eax, [esp + 0x30]
006b1475: push eax
006b1476: lea eax, [esp + 0x44]
006b147a: movss dword ptr [esp + 0x34], xmm1
006b1480: push eax
006b1481: movss dword ptr [esp + 0x3c], xmm0
006b1487: movss dword ptr [esp + 0x48], xmm3
006b148d: movss dword ptr [esp + 0x4c], xmm2
006b1493: call 0xa1d710
006b1498: movss xmm3, dword ptr [0xbaa324]
006b14a0: movss xmm4, dword ptr [0xbaa2d0]
006b14a8: movss xmm2, dword ptr [0xbaab20]
006b14b0: movss xmm5, dword ptr [0xbaaa7c]
006b14b8: movss xmm6, dword ptr [0xbaa950]
006b14c0: mov esi, dword ptr [0xc71678]
006b14c6: mov eax, dword ptr [esi + 0x26544]
006b14cc: shr eax, 0xc
006b14cf: test al, 1
006b14d1: je 0x6b1747
006b14d7: movss xmm0, dword ptr [0xc78edc]
006b14df: sub esp, 8
006b14e2: movss xmm1, dword ptr [0xc78dc4]
006b14ea: subss xmm0, xmm5
006b14ee: subss xmm1, xmm2
006b14f2: movss xmm2, dword ptr [0xbf941c]
006b14fa: mulss xmm2, dword ptr [0xbf93e8]
006b1502: mulss xmm0, xmm4
006b1506: mulss xmm1, xmm4
006b150a: movss dword ptr [esp + 0x24], xmm0
006b1510: movss xmm0, dword ptr [edi + 0x33c]
006b1518: subss xmm0, xmm6
006b151c: movss dword ptr [esp + 0x18], xmm2
006b1522: mulss xmm0, xmm3
006b1526: addss xmm0, xmm1
006b152a: mulss xmm0, xmm2
006b152e: addss xmm0, xmm4
006b1532: movss dword ptr [esp + 0x14], xmm0
006b1538: fld dword ptr [esp + 0x14]
006b153c: fstp qword ptr [esp]
006b153f: call 0xaf0917
006b1544: fstp dword ptr [esp + 0x14]
006b1548: movss xmm0, dword ptr [esp + 0x14]
006b154e: divss xmm0, dword ptr [esp + 0x18]
006b1554: movss dword ptr [esp + 0x20], xmm0
006b155a: movss xmm0, dword ptr [edi + 0x340]
006b1562: subss xmm0, dword ptr [0xbaaa30]
006b156a: mulss xmm0, dword ptr [0xbaa324]
006b1572: addss xmm0, dword ptr [esp + 0x24]
006b1578: mulss xmm0, dword ptr [esp + 0x18]
006b157e: addss xmm0, dword ptr [0xbaa2d0]
006b1586: movss dword ptr [esp + 0x14], xmm0
006b158c: fld dword ptr [esp + 0x14]
006b1590: fstp qword ptr [esp]
006b1593: call 0xaf0917
006b1598: fstp dword ptr [esp + 0x14]
006b159c: movss xmm4, dword ptr [esp + 0x14]
006b15a2: add esp, 8
006b15a5: cmp dword ptr [edi + 0x184], 0
006b15ac: divss xmm4, dword ptr [esp + 0x10]
006b15b2: mov eax, dword ptr [esi + 0x18300]
006b15b8: movss xmm3, dword ptr [esp + 0x18]
006b15be: addss xmm3, dword ptr [eax + 0x1204]
006b15c6: addss xmm4, dword ptr [eax + 0x1208]
006b15ce: movss dword ptr [esp + 0x18], xmm3
006b15d4: movss dword ptr [esp + 0x14], xmm4
006b15da: je 0x6b1747
006b15e0: mov ecx, dword ptr fs:[0x2c]
006b15e7: mov eax, dword ptr [0xc80cb8]
006b15ec: mov ecx, dword ptr [ecx]
006b15ee: cmp eax, dword ptr [ecx + 0xc]
006b15f4: jg 0x6b1ee5
006b15fa: jmp 0x6b1608
006b15fc: movss xmm4, dword ptr [esp + 0x14]
006b1602: movss xmm3, dword ptr [esp + 0x18]
006b1608: mov eax, dword ptr [edi + 0x184]
006b160e: test eax, eax
006b1610: jle 0x6b1623
006b1612: cmp eax, 8
006b1615: jae 0x6b1623
006b1617: lea eax, [eax + eax*4]
006b161a: lea edx, [eax*4 + 0xc80cc0]
006b1621: jmp 0x6b1628
006b1623: mov edx, 0xc80cc0
006b1628: mov eax, dword ptr [edi + 0x17c]
006b162e: xor esi, esi
006b1630: mov ecx, dword ptr [edi + 0x178]
006b1636: sub eax, ecx
006b1638: sar eax, 3
006b163b: mov dword ptr [esp + 0x10], edx
006b163f: test eax, eax
006b1641: je 0x6b1741
006b1647: mov dword ptr [esp + 0x24], 0x3f800000
006b164f: mov dword ptr [esp + 0x28], 0x3f800000
006b1657: nop word ptr [eax + eax]
006b1660: movss xmm0, dword ptr [ecx + esi*8]
006b1665: lea eax, [esp + 0x24]
006b1669: movss xmm2, dword ptr [ecx + esi*8 + 4]
006b166f: movaps xmm1, xmm3
006b1672: mulss xmm0, dword ptr [0xbaa324]
006b167a: lea ecx, [esp + 0x90]
006b1681: push edx
006b1682: mulss xmm2, dword ptr [0xbaa324]
006b168a: push eax
006b168b: addss xmm1, xmm0
006b168f: lea eax, [esp + 0x3c]
006b1693: addss xmm2, xmm4
006b1697: push eax
006b1698: movss dword ptr [esp + 0x40], xmm1
006b169e: movss dword ptr [esp + 0x44], xmm2
006b16a4: call 0xa10e70
006b16a9: movss xmm0, dword ptr [esp + 0xbc]
006b16b2: xorps xmm1, xmm1
006b16b5: addss xmm0, dword ptr [esp + 0xd0]
006b16be: addss xmm0, dword ptr [esp + 0xe4]
006b16c7: addss xmm0, dword ptr [esp + 0xf8]
006b16d0: mulss xmm0, dword ptr [0xbaa1d4]
006b16d8: ucomiss xmm0, xmm1
006b16db: lahf 
006b16dc: test ah, 0x44
006b16df: jnp 0x6b1723
006b16e1: push 0xb81e50
006b16e6: call 0xa140c0
006b16eb: lea ecx, [esp + 0x6c]
006b16ef: call 0xa11080
006b16f4: push 0
006b16f6: call 0xa13750
006b16fb: push ecx
006b16fc: push 1
