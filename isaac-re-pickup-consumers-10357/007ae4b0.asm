007ae4b0  53  PUSH EBX
007ae4b1  8bdc  MOV EBX,ESP
007ae4b3  83ec08  SUB ESP,0x8
007ae4b6  83e4f8  AND ESP,0xfffffff8
007ae4b9  83c404  ADD ESP,0x4
007ae4bc  55  PUSH EBP
007ae4bd  8b6b04  MOV EBP,dword ptr [EBX + 0x4]
007ae4c0  896c2404  MOV dword ptr [ESP + 0x4],EBP
007ae4c4  8bec  MOV EBP,ESP
007ae4c6  6aff  PUSH -0x1
007ae4c8  68fdfbaf00  PUSH 0xaffbfd
007ae4cd  64a100000000  MOV EAX,FS:[0x0]
007ae4d3  50  PUSH EAX
007ae4d4  53  PUSH EBX
007ae4d5  83ec40  SUB ESP,0x40
007ae4d8  a1b493bf00  MOV EAX,[0x00bf93b4]
007ae4dd  33c5  XOR EAX,EBP
007ae4df  8945ec  MOV dword ptr [EBP + -0x14],EAX
007ae4e2  56  PUSH ESI
007ae4e3  57  PUSH EDI
007ae4e4  50  PUSH EAX
007ae4e5  8d45f4  LEA EAX,[EBP + -0xc]
007ae4e8  64a300000000  MOV FS:[0x0],EAX
007ae4ee  8bf9  MOV EDI,ECX
007ae4f0  897dc0  MOV dword ptr [EBP + -0x40],EDI
007ae4f3  83bfc826000000  CMP dword ptr [EDI + 0x26c8],0x0
007ae4fa  8b7308  MOV ESI,dword ptr [EBX + 0x8]
007ae4fd  8975b8  MOV dword ptr [EBP + -0x48],ESI
007ae500  0f85d4160000  JNZ 0x007afbda
007ae506  6a01  PUSH 0x1
007ae508  ffb624050000  PUSH dword ptr [ESI + 0x524]
007ae50e  e83d7fffff  CALL 0x007a6450
007ae513  a19c16c700  MOV EAX,[0x00c7169c]
007ae518  8b887ca60200  MOV ECX,dword ptr [EAX + 0x2a67c]
007ae51e  2b8878a60200  SUB ECX,dword ptr [EAX + 0x2a678]
007ae524  b83f06e763  MOV EAX,0x63e7063f
007ae529  f7e9  IMUL ECX
007ae52b  8b8fc0130000  MOV ECX,dword ptr [EDI + 0x13c0]
007ae531  c1fa07  SAR EDX,0x7
007ae534  8bc2  MOV EAX,EDX
007ae536  c1e81f  SHR EAX,0x1f
007ae539  03c2  ADD EAX,EDX
007ae53b  3bc8  CMP ECX,EAX
007ae53d  7c0c  JL 0x007ae54b
007ae53f  c787c013000000000000  MOV dword ptr [EDI + 0x13c0],0x0
007ae549  33c9  XOR ECX,ECX
007ae54b  a17816c700  MOV EAX,[0x00c71678]
007ae550  80b8eb69020000  CMP byte ptr [EAX + 0x269eb],0x0
007ae557  744f  JZ 0x007ae5a8
007ae559  3b0e  CMP ECX,dword ptr [ESI]
007ae55b  7429  JZ 0x007ae586
007ae55d  8bcf  MOV ECX,EDI
007ae55f  e8bc500100  CALL 0x007c3620
007ae564  8bcf  MOV ECX,EDI
007ae566  e875efffff  CALL 0x007ad4e0
007ae56b  8b06  MOV EAX,dword ptr [ESI]
007ae56d  8bcf  MOV ECX,EDI
007ae56f  8987c0130000  MOV dword ptr [EDI + 0x13c0],EAX
007ae575  e836060100  CALL 0x007bebb0
007ae57a  8b07  MOV EAX,dword ptr [EDI]
007ae57c  8bcf  MOV ECX,EDI
007ae57e  ff5060  CALL dword ptr [EAX + 0x60]
007ae581  a17816c700  MOV EAX,[0x00c71678]
007ae586  80b8eb69020000  CMP byte ptr [EAX + 0x269eb],0x0
007ae58d  7419  JZ 0x007ae5a8
007ae58f  80bfa920000000  CMP byte ptr [EDI + 0x20a9],0x0
007ae596  7410  JZ 0x007ae5a8
007ae598  80be9005000000  CMP byte ptr [ESI + 0x590],0x0
007ae59f  7507  JNZ 0x007ae5a8
007ae5a1  8bcf  MOV ECX,EDI
007ae5a3  e808ae0200  CALL 0x007d93b0
007ae5a8  8b8fc0130000  MOV ECX,dword ptr [EDI + 0x13c0]
007ae5ae  85c9  TEST ECX,ECX
007ae5b0  7845  JS 0x007ae5f7
007ae5b2  a19c16c700  MOV EAX,[0x00c7169c]
007ae5b7  8b887ca60200  MOV ECX,dword ptr [EAX + 0x2a67c]
007ae5bd  2b8878a60200  SUB ECX,dword ptr [EAX + 0x2a678]
007ae5c3  b83f06e763  MOV EAX,0x63e7063f
007ae5c8  f7e9  IMUL ECX
007ae5ca  8b8fc0130000  MOV ECX,dword ptr [EDI + 0x13c0]
007ae5d0  c1fa07  SAR EDX,0x7
007ae5d3  8bc2  MOV EAX,EDX
007ae5d5  c1e81f  SHR EAX,0x1f
007ae5d8  03c2  ADD EAX,EDX
007ae5da  3bc8  CMP ECX,EAX
007ae5dc  7d19  JGE 0x007ae5f7
007ae5de  8b159c16c700  MOV EDX,dword ptr [0x00c7169c]
007ae5e4  69c148010000  IMUL EAX,ECX,0x148
007ae5ea  038278a60200  ADD EAX,dword ptr [EDX + 0x2a678]
007ae5f0  8945cc  MOV dword ptr [EBP + -0x34],EAX
007ae5f3  751c  JNZ 0x007ae611
007ae5f5  eb07  JMP 0x007ae5fe
007ae5f7  c745cc00000000  MOV dword ptr [EBP + -0x34],0x0
007ae5fe  51  PUSH ECX
007ae5ff  6864acb600  PUSH 0xb6ac64
007ae604  6a10  PUSH 0x10
007ae606  e8b52c2600  CALL 0x00a112c0
007ae60b  8b45cc  MOV EAX,dword ptr [EBP + -0x34]
007ae60e  83c40c  ADD ESP,0xc
007ae611  51  PUSH ECX
007ae612  8d4dd4  LEA ECX,[EBP + -0x2c]
007ae615  51  PUSH ECX
007ae616  8bc8  MOV ECX,EAX
007ae618  e8c367eeff  CALL 0x00694de0
007ae61d  8d8fc4130000  LEA ECX,[EDI + 0x13c4]
007ae623  8945cc  MOV dword ptr [EBP + -0x34],EAX
007ae626  3bc8  CMP ECX,EAX
007ae628  7430  JZ 0x007ae65a
007ae62a  e811eac5ff  CALL 0x0040d040
007ae62f  8b45cc  MOV EAX,dword ptr [EBP + -0x34]
007ae632  0f1000  MOVUPS XMM0,xmmword ptr [EAX]
007ae635  0f1187c4130000  MOVUPS xmmword ptr [EDI + 0x13c4],XMM0
007ae63c  f30f7e4010  MOVQ XMM0,qword ptr [EAX + 0x10]
007ae641  660fd687d4130000  MOVQ qword ptr [EDI + 0x13d4],XMM0
007ae649  c7401000000000  MOV dword ptr [EAX + 0x10],0x0
007ae650  c740140f000000  MOV dword ptr [EAX + 0x14],0xf
007ae657  c60000  MOV byte ptr [EAX],0x0
007ae65a  8b55e8  MOV EDX,dword ptr [EBP + -0x18]
007ae65d  83fa10  CMP EDX,0x10
007ae660  722e  JC 0x007ae690
007ae662  8b4dd4  MOV ECX,dword ptr [EBP + -0x2c]
007ae665  42  INC EDX
007ae666  8bc1  MOV EAX,ECX
007ae668  81fa00100000  CMP EDX,0x1000
007ae66e  7216  JC 0x007ae686
007ae670  8b49fc  MOV ECX,dword ptr [ECX + -0x4]
007ae673  83c223  ADD EDX,0x23
007ae676  2bc1  SUB EAX,ECX
007ae678  83c0fc  ADD EAX,-0x4
007ae67b  83f81f  CMP EAX,0x1f
007ae67e  7606  JBE 0x007ae686
007ae680  ff159488b100  CALL dword ptr [0x00b18894]
007ae686  52  PUSH EDX
007ae687  51  PUSH ECX
007ae688  e8cf0a3400  CALL 0x00aef15c
007ae68d  83c408  ADD ESP,0x8
007ae690  a19c16c700  MOV EAX,[0x00c7169c]
007ae695  8b8e6c010000  MOV ECX,dword ptr [ESI + 0x16c]
007ae69b  2b8e68010000  SUB ECX,dword ptr [ESI + 0x168]
007ae6a1  c745e400000000  MOV dword ptr [EBP + -0x1c],0x0
007ae6a8  c745e80f000000  MOV dword ptr [EBP + -0x18],0xf
007ae6af  c645d400  MOV byte ptr [EBP + -0x2c],0x0
007ae6b3  8b9008a40200  MOV EDX,dword ptr [EAX + 0x2a408]
007ae6b9  2b9004a40200  SUB EDX,dword ptr [EAX + 0x2a404]
007ae6bf  c1f902  SAR ECX,0x2
007ae6c2  c1fa02  SAR EDX,0x2
007ae6c5  3bca  CMP ECX,EDX
007ae6c7  0f42d1  CMOVC EDX,ECX
007ae6ca  33c0  XOR EAX,EAX
007ae6cc  8955d0  MOV dword ptr [EBP + -0x30],EDX
007ae6cf  8945cc  MOV dword ptr [EBP + -0x34],EAX
007ae6d2  85d2  TEST EDX,EDX
007ae6d4  742f  JZ 0x007ae705
007ae6d6  66660f1f840000000000  NOP dword ptr [EAX + EAX*0x1]
007ae6e0  8d148500000000  LEA EDX,[EAX*0x4 + 0x0]
007ae6e7  8b8668010000  MOV EAX,dword ptr [ESI + 0x168]
007ae6ed  8b0c10  MOV ECX,dword ptr [EAX + EDX*0x1]
007ae6f0  8b87c8160000  MOV EAX,dword ptr [EDI + 0x16c8]
007ae6f6  890c10  MOV dword ptr [EAX + EDX*0x1],ECX
007ae6f9  8b45cc  MOV EAX,dword ptr [EBP + -0x34]
007ae6fc  40  INC EAX
007ae6fd  8945cc  MOV dword ptr [EBP + -0x34],EAX
007ae700  3b45d0  CMP EAX,dword ptr [EBP + -0x30]
007ae703  72db  JC 0x007ae6e0
007ae705  8b868c010000  MOV EAX,dword ptr [ESI + 0x18c]
007ae70b  8d97c0160000  LEA EDX,[EDI + 0x16c0]
007ae711  8902  MOV dword ptr [EDX],EAX
007ae713  8b8690010000  MOV EAX,dword ptr [ESI + 0x190]
007ae719  8bf7  MOV ESI,EDI
007ae71b  33ff  XOR EDI,EDI
007ae71d  897dcc  MOV dword ptr [EBP + -0x34],EDI
007ae720  8986c4160000  MOV dword ptr [ESI + 0x16c4],EAX
007ae726  66660f1f840000000000  NOP dword ptr [EAX + EAX*0x1]
007ae730  a19c16c700  MOV EAX,[0x00c7169c]
007ae735  8b8814a40200  MOV ECX,dword ptr [EAX + 0x2a414]
007ae73b  2b8810a40200  SUB ECX,dword ptr [EAX + 0x2a410]
007ae741  8b02  MOV EAX,dword ptr [EDX]
007ae743  c1f902  SAR ECX,0x2
007ae746  25ff7f0000  AND EAX,0x7fff
007ae74b  3bc1  CMP EAX,ECX
007ae74d  7c23  JL 0x007ae772
007ae74f  83ff01  CMP EDI,0x1
007ae752  7314  JNC 0x007ae768
007ae754  b901000000  MOV ECX,0x1
007ae759  8d7204  LEA ESI,[EDX + 0x4]
007ae75c  2bcf  SUB ECX,EDI
007ae75e  8bfa  MOV EDI,EDX
007ae760  f3a5  MOVSD.REP ES:EDI,ESI
007ae762  8b75c0  MOV ESI,dword ptr [EBP + -0x40]
007ae765  8b7dcc  MOV EDI,dword ptr [EBP + -0x34]
007ae768  c786c416000000000000  MOV dword ptr [ESI + 0x16c4],0x0
007ae772  47  INC EDI
007ae773  83c204  ADD EDX,0x4
007ae776  897dcc  MOV dword ptr [EBP + -0x34],EDI
007ae779  83ff02  CMP EDI,0x2
007ae77c  72b2  JC 0x007ae730
007ae77e  8b7db8  MOV EDI,dword ptr [EBP + -0x48]
007ae781  8d9654170000  LEA EDX,[ESI + 0x1754]
007ae787  8b0a  MOV ECX,dword ptr [EDX]
007ae789  894a04  MOV dword ptr [EDX + 0x4],ECX
007ae78c  8955d0  MOV dword ptr [EBP + -0x30],EDX
007ae78f  8b8778010000  MOV EAX,dword ptr [EDI + 0x178]
007ae795  2b8774010000  SUB EAX,dword ptr [EDI + 0x174]
007ae79b  c1f802  SAR EAX,0x2
007ae79e  8945cc  MOV dword ptr [EBP + -0x34],EAX
007ae7a1  8b4208  MOV EAX,dword ptr [EDX + 0x8]
007ae7a4  2bc1  SUB EAX,ECX
007ae7a6  8b4dcc  MOV ECX,dword ptr [EBP + -0x34]
007ae7a9  c1f802  SAR EAX,0x2
007ae7ac  3bc8  CMP ECX,EAX
007ae7ae  7614  JBE 0x007ae7c4
007ae7b0  81f9ffffff3f  CMP ECX,0x3fffffff
007ae7b6  0f873e140000  JA 0x007afbfa
007ae7bc  51  PUSH ECX
007ae7bd  8bca  MOV ECX,EDX
007ae7bf  e8bce0c7ff  CALL 0x0042c880
007ae7c4  8b8778010000  MOV EAX,dword ptr [EDI + 0x178]
007ae7ca  33c9  XOR ECX,ECX
007ae7cc  8b9774010000  MOV EDX,dword ptr [EDI + 0x174]
007ae7d2  2bc2  SUB EAX,EDX
007ae7d4  c1f802  SAR EAX,0x2
007ae7d7  894dcc  MOV dword ptr [EBP + -0x34],ECX
007ae7da  85c0  TEST EAX,EAX
007ae7dc  745d  JZ 0x007ae83b
007ae7de  8b75d0  MOV ESI,dword ptr [EBP + -0x30]
007ae7e1  a19c16c700  MOV EAX,[0x00c7169c]
007ae7e6  8d148a  LEA EDX,[EDX + ECX*0x4]
007ae7e9  8955d0  MOV dword ptr [EBP + -0x30],EDX
007ae7ec  8b12  MOV EDX,dword ptr [EDX]
007ae7ee  8b8808a40200  MOV ECX,dword ptr [EAX + 0x2a408]
007ae7f4  2b8804a40200  SUB ECX,dword ptr [EAX + 0x2a404]
007ae7fa  c1f902  SAR ECX,0x2
007ae7fd  3bd1  CMP EDX,ECX
007ae7ff  7d1b  JGE 0x007ae81c
007ae801  8b4604  MOV EAX,dword ptr [ESI + 0x4]
007ae804  3b4608  CMP EAX,dword ptr [ESI + 0x8]
007ae807  7408  JZ 0x007ae811
007ae809  8910  MOV dword ptr [EAX],EDX
007ae80b  83460404  ADD dword ptr [ESI + 0x4],0x4
007ae80f  eb0b  JMP 0x007ae81c
007ae811  ff75d0  PUSH dword ptr [EBP + -0x30]
007ae814  8bce  MOV ECX,ESI
007ae816  50  PUSH EAX
007ae817  e804e1c7ff  CALL 0x0042c920
007ae81c  8b8778010000  MOV EAX,dword ptr [EDI + 0x178]
007ae822  8b4dcc  MOV ECX,dword ptr [EBP + -0x34]
007ae825  8b9774010000  MOV EDX,dword ptr [EDI + 0x174]
007ae82b  41  INC ECX
007ae82c  2bc2  SUB EAX,EDX
007ae82e  894dcc  MOV dword ptr [EBP + -0x34],ECX
007ae831  c1f802  SAR EAX,0x2
007ae834  3bc8  CMP ECX,EAX
007ae836  72a9  JC 0x007ae7e1
007ae838  8b75c0  MOV ESI,dword ptr [EBP + -0x40]
007ae83b  8b8e60170000  MOV ECX,dword ptr [ESI + 0x1760]
007ae841  8d9660170000  LEA EDX,[ESI + 0x1760]
007ae847  894a04  MOV dword ptr [EDX + 0x4],ECX
007ae84a  8b8784010000  MOV EAX,dword ptr [EDI + 0x184]
007ae850  2b8780010000  SUB EAX,dword ptr [EDI + 0x180]
007ae856  c1f803  SAR EAX,0x3
007ae859  8945cc  MOV dword ptr [EBP + -0x34],EAX
007ae85c  8b4208  MOV EAX,dword ptr [EDX + 0x8]
007ae85f  2bc1  SUB EAX,ECX
007ae861  8955d0  MOV dword ptr [EBP + -0x30],EDX
007ae864  8b4dcc  MOV ECX,dword ptr [EBP + -0x34]
007ae867  c1f803  SAR EAX,0x3
007ae86a  3bc8  CMP ECX,EAX
007ae86c  7614  JBE 0x007ae882
007ae86e  81f9ffffff1f  CMP ECX,0x1fffffff
007ae874  0f8785130000  JA 0x007afbff
007ae87a  51  PUSH ECX
007ae87b  8bca  MOV ECX,EDX
007ae87d  e87e40faff  CALL 0x00752900
007ae882  8b8f84010000  MOV ECX,dword ptr [EDI + 0x184]
007ae888  33d2  XOR EDX,EDX
007ae88a  8b8780010000  MOV EAX,dword ptr [EDI + 0x180]
007ae890  2bc8  SUB ECX,EAX
007ae892  c1f903  SAR ECX,0x3
007ae895  8955c8  MOV dword ptr [EBP + -0x38],EDX
007ae898  8945bc  MOV dword ptr [EBP + -0x44],EAX
007ae89b  85c9  TEST ECX,ECX
007ae89d  7471  JZ 0x007ae910
007ae89f  8b75d0  MOV ESI,dword ptr [EBP + -0x30]
007ae8a2  a19c16c700  MOV EAX,[0x00c7169c]
007ae8a7  8b7dbc  MOV EDI,dword ptr [EBP + -0x44]
007ae8aa  8b8808a40200  MOV ECX,dword ptr [EAX + 0x2a408]
007ae8b0  2b8804a40200  SUB ECX,dword ptr [EAX + 0x2a404]
007ae8b6  8d04d7  LEA EAX,[EDI + EDX*0x8]
007ae8b9  8b7db8  MOV EDI,dword ptr [EBP + -0x48]
007ae8bc  c1f902  SAR ECX,0x2
007ae8bf  3908  CMP dword ptr [EAX],ECX
007ae8c1  7d2e  JGE 0x007ae8f1
007ae8c3  8b5604  MOV EDX,dword ptr [ESI + 0x4]
007ae8c6  3b5608  CMP EDX,dword ptr [ESI + 0x8]
007ae8c9  741a  JZ 0x007ae8e5
007ae8cb  8b7dbc  MOV EDI,dword ptr [EBP + -0x44]
007ae8ce  8b4dc8  MOV ECX,dword ptr [EBP + -0x38]
007ae8d1  8b00  MOV EAX,dword ptr [EAX]
007ae8d3  8b4ccf04  MOV ECX,dword ptr [EDI + ECX*0x8 + 0x4]
007ae8d7  8b7db8  MOV EDI,dword ptr [EBP + -0x48]
007ae8da  8902  MOV dword ptr [EDX],EAX
007ae8dc  894a04  MOV dword ptr [EDX + 0x4],ECX
007ae8df  83460408  ADD dword ptr [ESI + 0x4],0x8
007ae8e3  eb09  JMP 0x007ae8ee
007ae8e5  50  PUSH EAX
007ae8e6  52  PUSH EDX
007ae8e7  8bce  MOV ECX,ESI
007ae8e9  e822dce1ff  CALL 0x005cc510
007ae8ee  8b55c8  MOV EDX,dword ptr [EBP + -0x38]
007ae8f1  8b8f80010000  MOV ECX,dword ptr [EDI + 0x180]
007ae8f7  42  INC EDX
007ae8f8  8b8784010000  MOV EAX,dword ptr [EDI + 0x184]
007ae8fe  2bc1  SUB EAX,ECX
007ae900  8955c8  MOV dword ptr [EBP + -0x38],EDX
007ae903  c1f803  SAR EAX,0x3
007ae906  894dbc  MOV dword ptr [EBP + -0x44],ECX
007ae909  3bd0  CMP EDX,EAX
007ae90b  7295  JC 0x007ae8a2
007ae90d  8b75c0  MOV ESI,dword ptr [EBP + -0x40]
007ae910  8b8fe4010000  MOV ECX,dword ptr [EDI + 0x1e4]
007ae916  8d867c1d0000  LEA EAX,[ESI + 0x1d7c]
007ae91c  2b8fe0010000  SUB ECX,dword ptr [EDI + 0x1e0]
007ae922  8945d0  MOV dword ptr [EBP + -0x30],EAX
007ae925  b889888888  MOV EAX,0x88888889
007ae92a  f7e9  IMUL ECX
007ae92c  03d1  ADD EDX,ECX
007ae92e  8d8e7c1d0000  LEA ECX,[ESI + 0x1d7c]
007ae934  c1fa06  SAR EDX,0x6
007ae937  8bc2  MOV EAX,EDX
007ae939  c1e81f  SHR EAX,0x1f
007ae93c  03c2  ADD EAX,EDX
007ae93e  50  PUSH EAX
007ae93f  e86ce00200  CALL 0x007dc9b0
007ae944  8b87e0010000  MOV EAX,dword ptr [EDI + 0x1e0]
007ae94a  33c9  XOR ECX,ECX
007ae94c  894dc8  MOV dword ptr [EBP + -0x38],ECX
007ae94f  8b8fe4010000  MOV ECX,dword ptr [EDI + 0x1e4]
007ae955  2bc8  SUB ECX,EAX
007ae957  8945bc  MOV dword ptr [EBP + -0x44],EAX
007ae95a  b889888888  MOV EAX,0x88888889
007ae95f  f7e9  IMUL ECX
007ae961  03d1  ADD EDX,ECX
007ae963  c1fa06  SAR EDX,0x6
007ae966  8bc2  MOV EAX,EDX
007ae968  c1e81f  SHR EAX,0x1f
007ae96b  03c2  ADD EAX,EDX
007ae96d  0f847b010000  JZ 0x007aeaee
007ae973  33f6  XOR ESI,ESI
007ae975  8975cc  MOV dword ptr [EBP + -0x34],ESI
007ae978  8b4dbc  MOV ECX,dword ptr [EBP + -0x44]
007ae97b  8b45d0  MOV EAX,dword ptr [EBP + -0x30]
007ae97e  8b10  MOV EDX,dword ptr [EAX]
007ae980  8b040e  MOV EAX,dword ptr [ESI + ECX*0x1]
007ae983  03d6  ADD EDX,ESI
007ae985  8955c4  MOV dword ptr [EBP + -0x3c],EDX
007ae988  8b7dc4  MOV EDI,dword ptr [EBP + -0x3c]
007ae98b  8902  MOV dword ptr [EDX],EAX
007ae98d  8b440e04  MOV EAX,dword ptr [ESI + ECX*0x1 + 0x4]
007ae991  894204  MOV dword ptr [EDX + 0x4],EAX
007ae994  8b440e08  MOV EAX,dword ptr [ESI + ECX*0x1 + 0x8]
007ae998  894208  MOV dword ptr [EDX + 0x8],EAX
007ae99b  8b440e0c  MOV EAX,dword ptr [ESI + ECX*0x1 + 0xc]
007ae99f  89420c  MOV dword ptr [EDX + 0xc],EAX
007ae9a2  8b440e10  MOV EAX,dword ptr [ESI + ECX*0x1 + 0x10]
007ae9a6  894210  MOV dword ptr [EDX + 0x10],EAX
007ae9a9  8b440e14  MOV EAX,dword ptr [ESI + ECX*0x1 + 0x14]
007ae9ad  894214  MOV dword ptr [EDX + 0x14],EAX
007ae9b0  8b440e18  MOV EAX,dword ptr [ESI + ECX*0x1 + 0x18]
007ae9b4  894218  MOV dword ptr [EDX + 0x18],EAX
007ae9b7  8a440e22  MOV AL,byte ptr [ESI + ECX*0x1 + 0x22]
007ae9bb  884222  MOV byte ptr [EDX + 0x22],AL
007ae9be  8b440e24  MOV EAX,dword ptr [ESI + ECX*0x1 + 0x24]
007ae9c2  894224  MOV dword ptr [EDX + 0x24],EAX
007ae9c5  8b440e1c  MOV EAX,dword ptr [ESI + ECX*0x1 + 0x1c]
007ae9c9  89421c  MOV dword ptr [EDX + 0x1c],EAX
007ae9cc  668b440e20  MOV AX,word ptr [ESI + ECX*0x1 + 0x20]
007ae9d1  66894220  MOV word ptr [EDX + 0x20],AX
007ae9d5  8b440e28  MOV EAX,dword ptr [ESI + ECX*0x1 + 0x28]
007ae9d9  894228  MOV dword ptr [EDX + 0x28],EAX
007ae9dc  8b440e2c  MOV EAX,dword ptr [ESI + ECX*0x1 + 0x2c]
007ae9e0  89422c  MOV dword ptr [EDX + 0x2c],EAX
007ae9e3  8b440e30  MOV EAX,dword ptr [ESI + ECX*0x1 + 0x30]
007ae9e7  894230  MOV dword ptr [EDX + 0x30],EAX
007ae9ea  8b440e34  MOV EAX,dword ptr [ESI + ECX*0x1 + 0x34]
007ae9ee  894234  MOV dword ptr [EDX + 0x34],EAX
007ae9f1  8b440e38  MOV EAX,dword ptr [ESI + ECX*0x1 + 0x38]
007ae9f5  894238  MOV dword ptr [EDX + 0x38],EAX
007ae9f8  8b440e3c  MOV EAX,dword ptr [ESI + ECX*0x1 + 0x3c]
007ae9fc  89423c  MOV dword ptr [EDX + 0x3c],EAX
007ae9ff  8b440e40  MOV EAX,dword ptr [ESI + ECX*0x1 + 0x40]
007aea03  894240  MOV dword ptr [EDX + 0x40],EAX
007aea06  8b440e3c  MOV EAX,dword ptr [ESI + ECX*0x1 + 0x3c]
007aea0a  99  CDQ
007aea0b  894748  MOV dword ptr [EDI + 0x48],EAX
007aea0e  8bc7  MOV EAX,EDI
007aea10  89504c  MOV dword ptr [EAX + 0x4c],EDX
007aea13  8bd7  MOV EDX,EDI
007aea15  8a440e23  MOV AL,byte ptr [ESI + ECX*0x1 + 0x23]
007aea19  884223  MOV byte ptr [EDX + 0x23],AL
007aea1c  8b440e50  MOV EAX,dword ptr [ESI + ECX*0x1 + 0x50]
007aea20  894250  MOV dword ptr [EDX + 0x50],EAX
007aea23  8b440e54  MOV EAX,dword ptr [ESI + ECX*0x1 + 0x54]
007aea27  894254  MOV dword ptr [EDX + 0x54],EAX
007aea2a  8a440e60  MOV AL,byte ptr [ESI + ECX*0x1 + 0x60]
007aea2e  884260  MOV byte ptr [EDX + 0x60],AL
007aea31  8b440e58  MOV EAX,dword ptr [ESI + ECX*0x1 + 0x58]
007aea35  894258  MOV dword ptr [EDX + 0x58],EAX
007aea38  8b440e5c  MOV EAX,dword ptr [ESI + ECX*0x1 + 0x5c]
007aea3c  89425c  MOV dword ptr [EDX + 0x5c],EAX
007aea3f  8d4164  LEA EAX,[ECX + 0x64]
007aea42  03c6  ADD EAX,ESI
007aea44  8d4db0  LEA ECX,[EBP + -0x50]
007aea47  50  PUSH EAX
007aea48  e80388d2ff  CALL 0x004d7250
007aea4d  8bf0  MOV ESI,EAX
007aea4f  8bc7  MOV EAX,EDI
007aea51  8b4868  MOV ECX,dword ptr [EAX + 0x68]
007aea54  8b5604  MOV EDX,dword ptr [ESI + 0x4]
007aea57  894e04  MOV dword ptr [ESI + 0x4],ECX
007aea5a  895068  MOV dword ptr [EAX + 0x68],EDX
007aea5d  8b4064  MOV EAX,dword ptr [EAX + 0x64]
007aea60  8b0e  MOV ECX,dword ptr [ESI]
007aea62  8906  MOV dword ptr [ESI],EAX
007aea64  8bc7  MOV EAX,EDI
007aea66  894864  MOV dword ptr [EAX + 0x64],ECX
007aea69  8b7db8  MOV EDI,dword ptr [EBP + -0x48]
007aea6c  c745fc00000000  MOV dword ptr [EBP + -0x4],0x0
007aea73  8b4db4  MOV ECX,dword ptr [EBP + -0x4c]
007aea76  85c9  TEST ECX,ECX
007aea78  741d  JZ 0x007aea97
007aea7a  8b01  MOV EAX,dword ptr [ECX]
007aea7c  8b400c  MOV EAX,dword ptr [EAX + 0xc]
007aea7f  ffd0  CALL EAX
007aea81  84c0  TEST AL,AL
007aea83  7412  JZ 0x007aea97
007aea85  a150e8c700  MOV EAX,[0x00c7e850]
007aea8a  85c0  TEST EAX,EAX
007aea8c  7409  JZ 0x007aea97
007aea8e  8d4db0  LEA ECX,[EBP + -0x50]
007aea91  51  PUSH ECX
007aea92  ffd0  CALL EAX
007aea94  83c404  ADD ESP,0x4
007aea97  8b45bc  MOV EAX,dword ptr [EBP + -0x44]
007aea9a  8b4dc4  MOV ECX,dword ptr [EBP + -0x3c]
007aea9d  83c06c  ADD EAX,0x6c
007aeaa0  8b75cc  MOV ESI,dword ptr [EBP + -0x34]
007aeaa3  03c6  ADD EAX,ESI
007aeaa5  50  PUSH EAX
007aeaa6  c745fcffffffff  MOV dword ptr [EBP + -0x4],0xffffffff
007aeaad  8d496c  LEA ECX,[ECX + 0x6c]
007aeab0  e8eb89d2ff  CALL 0x004d74a0
007aeab5  8b87e0010000  MOV EAX,dword ptr [EDI + 0x1e0]
007aeabb  83c678  ADD ESI,0x78
007aeabe  8b8fe4010000  MOV ECX,dword ptr [EDI + 0x1e4]
007aeac4  ff45c8  INC dword ptr [EBP + -0x38]
007aeac7  2bc8  SUB ECX,EAX
007aeac9  8945bc  MOV dword ptr [EBP + -0x44],EAX
007aeacc  b889888888  MOV EAX,0x88888889
007aead1  f7e9  IMUL ECX
007aead3  8975cc  MOV dword ptr [EBP + -0x34],ESI
007aead6  03d1  ADD EDX,ECX
007aead8  c1fa06  SAR EDX,0x6
007aeadb  8bc2  MOV EAX,EDX
007aeadd  c1e81f  SHR EAX,0x1f
007aeae0  03c2  ADD EAX,EDX
007aeae2  3945c8  CMP dword ptr [EBP + -0x38],EAX
007aeae5  0f828dfeffff  JC 0x007ae978
007aeaeb  8b75c0  MOV ESI,dword ptr [EBP + -0x40]
007aeaee  8d8edc170000  LEA ECX,[ESI + 0x17dc]
007aeaf4  be10000000  MOV ESI,0x10
007aeaf9  8d9724010000  LEA EDX,[EDI + 0x124]
007aeaff  90  NOP
007aeb00  8b02  MOV EAX,dword ptr [EDX]
007aeb02  8d5204  LEA EDX,[EDX + 0x4]
007aeb05  8901  MOV dword ptr [ECX],EAX
007aeb07  8d4904  LEA ECX,[ECX + 0x4]
007aeb0a  83ee01  SUB ESI,0x1
007aeb0d  75f1  JNZ 0x007aeb00
007aeb0f  8b75c0  MOV ESI,dword ptr [EBP + -0x40]
007aeb12  8bce  MOV ECX,ESI
007aeb14  8b8764010000  MOV EAX,dword ptr [EDI + 0x164]
007aeb1a  89861c180000  MOV dword ptr [ESI + 0x181c],EAX
007aeb20  e8bbf4faff  CALL 0x0075dfe0
007aeb25  33c9  XOR ECX,ECX
007aeb27  894dc8  MOV dword ptr [EBP + -0x38],ECX
007aeb2a  398fd0010000  CMP dword ptr [EDI + 0x1d0],ECX
007aeb30  0f8638010000  JBE 0x007aec6e
007aeb36  8b159c16c700  MOV EDX,dword ptr [0x00c7169c]
007aeb3c  0f1f4000  NOP dword ptr [EAX]
007aeb40  8b87d4010000  MOV EAX,dword ptr [EDI + 0x1d4]
007aeb46  8b44c804  MOV EAX,dword ptr [EAX + ECX*0x8 + 0x4]
007aeb4a  8945c4  MOV dword ptr [EBP + -0x3c],EAX
007aeb4d  8b8208a40200  MOV EAX,dword ptr [EDX + 0x2a408]
007aeb53  2b8204a40200  SUB EAX,dword ptr [EDX + 0x2a404]
007aeb59  c1f802  SAR EAX,0x2
007aeb5c  3945c4  CMP dword ptr [EBP + -0x3c],EAX
007aeb5f  0f83f3000000  JNC 0x007aec58
007aeb65  8bb7d4010000  MOV ESI,dword ptr [EDI + 0x1d4]
007aeb6b  8b34ce  MOV ESI,dword ptr [ESI + ECX*0x8]
007aeb6e  83fe04  CMP ESI,0x4
007aeb71  0f87e1000000  JA 0x007aec58
007aeb77  8bb7d4010000  MOV ESI,dword ptr [EDI + 0x1d4]
007aeb7d  8b3cce  MOV EDI,dword ptr [ESI + ECX*0x8]
007aeb80  ff24bd04fc7a00  JMP dword ptr [EDI*0x4 + 0x7afc04]
007aec58  8b7db8  MOV EDI,dword ptr [EBP + -0x48]
007aec5b  41  INC ECX
007aec5c  8b75c0  MOV ESI,dword ptr [EBP + -0x40]
007aec5f  894dc8  MOV dword ptr [EBP + -0x38],ECX
007aec62  3b8fd0010000  CMP ECX,dword ptr [EDI + 0x1d0]
007aec68  0f82d2feffff  JC 0x007aeb40
007aec6e  8b87c8010000  MOV EAX,dword ptr [EDI + 0x1c8]
007aec74  2b87c4010000  SUB EAX,dword ptr [EDI + 0x1c4]
007aec7a  8b8ed8160000  MOV ECX,dword ptr [ESI + 0x16d8]
007aec80  2b8ed4160000  SUB ECX,dword ptr [ESI + 0x16d4]
007aec86  c1f802  SAR EAX,0x2
007aec89  c1f902  SAR ECX,0x2
007aec8c  3bc1  CMP EAX,ECX
007aec8e  0f42c8  CMOVC ECX,EAX
007aec91  33c0  XOR EAX,EAX
007aec93  894dd0  MOV dword ptr [EBP + -0x30],ECX
007aec96  8945cc  MOV dword ptr [EBP + -0x34],EAX
007aec99  85c9  TEST ECX,ECX
007aec9b  7428  JZ 0x007aecc5
007aec9d  0f1f00  NOP dword ptr [EAX]
007aeca0  8d148500000000  LEA EDX,[EAX*0x4 + 0x0]
007aeca7  8b87c4010000  MOV EAX,dword ptr [EDI + 0x1c4]
007aecad  8b0c10  MOV ECX,dword ptr [EAX + EDX*0x1]
007aecb0  8b86d4160000  MOV EAX,dword ptr [ESI + 0x16d4]
007aecb6  890c10  MOV dword ptr [EAX + EDX*0x1],ECX
007aecb9  8b45cc  MOV EAX,dword ptr [EBP + -0x34]
007aecbc  40  INC EAX
007aecbd  8945cc  MOV dword ptr [EBP + -0x34],EAX
007aecc0  3b45d0  CMP EAX,dword ptr [EBP + -0x30]
007aecc3  72db  JC 0x007aeca0
007aecc5  8b159c16c700  MOV EDX,dword ptr [0x00c7169c]
007aeccb  8b8f98010000  MOV ECX,dword ptr [EDI + 0x198]
007aecd1  2b8f94010000  SUB ECX,dword ptr [EDI + 0x194]
007aecd7  f30f7e056cf6b100  MOVQ XMM0,qword ptr [0x00b1f66c]
007aecdf  8b8208a40200  MOV EAX,dword ptr [EDX + 0x2a408]
007aece5  2b8204a40200  SUB EAX,dword ptr [EDX + 0x2a404]
007aeceb  c1f802  SAR EAX,0x2
007aecee  c1f902  SAR ECX,0x2
007aecf1  3bc1  CMP EAX,ECX
007aecf3  0f42c8  CMOVC ECX,EAX
007aecf6  894dd0  MOV dword ptr [EBP + -0x30],ECX
007aecf9  85c9  TEST ECX,ECX
007aecfb  7448  JZ 0x007aed45
007aecfd  33c0  XOR EAX,EAX
007aecff  33d2  XOR EDX,EDX
007aed01  8945cc  MOV dword ptr [EBP + -0x34],EAX
007aed04  0f1f4000  NOP dword ptr [EAX]
007aed08  0f1f840000000000  NOP dword ptr [EAX + EAX*0x1]
007aed10  8b8e70170000  MOV ECX,dword ptr [ESI + 0x1770]
007aed16  03c8  ADD ECX,EAX
007aed18  8b8794010000  MOV EAX,dword ptr [EDI + 0x194]
007aed1e  8b0490  MOV EAX,dword ptr [EAX + EDX*0x4]
007aed21  42  INC EDX
007aed22  8901  MOV dword ptr [ECX],EAX
007aed24  a174f6b100  MOV EAX,[0x00b1f674]
007aed29  660fd64104  MOVQ qword ptr [ECX + 0x4],XMM0
007aed2e  89410c  MOV dword ptr [ECX + 0xc],EAX
007aed31  8b45cc  MOV EAX,dword ptr [EBP + -0x34]
007aed34  83c010  ADD EAX,0x10
007aed37  8945cc  MOV dword ptr [EBP + -0x34],EAX
007aed3a  3b55d0  CMP EDX,dword ptr [EBP + -0x30]
007aed3d  72d1  JC 0x007aed10
007aed3f  8b159c16c700  MOV EDX,dword ptr [0x00c7169c]
007aed45  8b8214a40200  MOV EAX,dword ptr [EDX + 0x2a414]
007aed4b  2b8210a40200  SUB EAX,dword ptr [EDX + 0x2a410]
007aed51  8b8fa4010000  MOV ECX,dword ptr [EDI + 0x1a4]
007aed57  2b8fa0010000  SUB ECX,dword ptr [EDI + 0x1a0]
007aed5d  c1f802  SAR EAX,0x2
007aed60  c1f902  SAR ECX,0x2
007aed63  3bc1  CMP EAX,ECX
007aed65  0f42c8  CMOVC ECX,EAX
007aed68  894dd0  MOV dword ptr [EBP + -0x30],ECX
007aed6b  85c9  TEST ECX,ECX
007aed6d  7446  JZ 0x007aedb5
007aed6f  33c0  XOR EAX,EAX
007aed71  33d2  XOR EDX,EDX
007aed73  8945cc  MOV dword ptr [EBP + -0x34],EAX
007aed76  66660f1f840000000000  NOP dword ptr [EAX + EAX*0x1]
007aed80  8b8e7c170000  MOV ECX,dword ptr [ESI + 0x177c]
007aed86  03c8  ADD ECX,EAX
007aed88  8b87a0010000  MOV EAX,dword ptr [EDI + 0x1a0]
007aed8e  8b0490  MOV EAX,dword ptr [EAX + EDX*0x4]
007aed91  42  INC EDX
007aed92  8901  MOV dword ptr [ECX],EAX
007aed94  a174f6b100  MOV EAX,[0x00b1f674]
007aed99  660fd64104  MOVQ qword ptr [ECX + 0x4],XMM0
007aed9e  89410c  MOV dword ptr [ECX + 0xc],EAX
007aeda1  8b45cc  MOV EAX,dword ptr [EBP + -0x34]
007aeda4  83c010  ADD EAX,0x10
007aeda7  8945cc  MOV dword ptr [EBP + -0x34],EAX
007aedaa  3b55d0  CMP EDX,dword ptr [EBP + -0x30]
007aedad  72d1  JC 0x007aed80
007aedaf  8b159c16c700  MOV EDX,dword ptr [0x00c7169c]
007aedb5  8b8238a40200  MOV EAX,dword ptr [EDX + 0x2a438]
007aedbb  2b8234a40200  SUB EAX,dword ptr [EDX + 0x2a434]
007aedc1  8b8fb0010000  MOV ECX,dword ptr [EDI + 0x1b0]
007aedc7  2b8fac010000  SUB ECX,dword ptr [EDI + 0x1ac]
007aedcd  c1f802  SAR EAX,0x2
007aedd0  c1f902  SAR ECX,0x2
007aedd3  3bc1  CMP EAX,ECX
007aedd5  0f42c8  CMOVC ECX,EAX
007aedd8  894dd0  MOV dword ptr [EBP + -0x30],ECX
007aeddb  85c9  TEST ECX,ECX
007aeddd  7446  JZ 0x007aee25
007aeddf  33c0  XOR EAX,EAX
007aede1  33d2  XOR EDX,EDX
007aede3  8945cc  MOV dword ptr [EBP + -0x34],EAX
007aede6  66660f1f840000000000  NOP dword ptr [EAX + EAX*0x1]
007aedf0  8b8e88170000  MOV ECX,dword ptr [ESI + 0x1788]
007aedf6  03c8  ADD ECX,EAX
007aedf8  8b87ac010000  MOV EAX,dword ptr [EDI + 0x1ac]
007aedfe  8b0490  MOV EAX,dword ptr [EAX + EDX*0x4]
007aee01  42  INC EDX
007aee02  8901  MOV dword ptr [ECX],EAX
007aee04  a174f6b100  MOV EAX,[0x00b1f674]
007aee09  660fd64104  MOVQ qword ptr [ECX + 0x4],XMM0
007aee0e  89410c  MOV dword ptr [ECX + 0xc],EAX
007aee11  8b45cc  MOV EAX,dword ptr [EBP + -0x34]
007aee14  83c010  ADD EAX,0x10
007aee17  8945cc  MOV dword ptr [EBP + -0x34],EAX
007aee1a  3b55d0  CMP EDX,dword ptr [EBP + -0x30]
007aee1d  72d1  JC 0x007aedf0
007aee1f  8b159c16c700  MOV EDX,dword ptr [0x00c7169c]
007aee25  8b822ca40200  MOV EAX,dword ptr [EDX + 0x2a42c]
007aee2b  2b8228a40200  SUB EAX,dword ptr [EDX + 0x2a428]
007aee31  8b8fbc010000  MOV ECX,dword ptr [EDI + 0x1bc]
007aee37  2b8fb8010000  SUB ECX,dword ptr [EDI + 0x1b8]
007aee3d  c1f802  SAR EAX,0x2
007aee40  c1f902  SAR ECX,0x2
007aee43  3bc1  CMP EAX,ECX
007aee45  0f42c8  CMOVC ECX,EAX
007aee48  33d2  XOR EDX,EDX
007aee4a  894dd0  MOV dword ptr [EBP + -0x30],ECX
007aee4d  85c9  TEST ECX,ECX
007aee4f  743e  JZ 0x007aee8f
007aee51  33c0  XOR EAX,EAX
007aee53  8945cc  MOV dword ptr [EBP + -0x34],EAX
007aee56  66660f1f840000000000  NOP dword ptr [EAX + EAX*0x1]
007aee60  8b8e94170000  MOV ECX,dword ptr [ESI + 0x1794]
007aee66  03c8  ADD ECX,EAX
007aee68  8b87b8010000  MOV EAX,dword ptr [EDI + 0x1b8]
007aee6e  8b0490  MOV EAX,dword ptr [EAX + EDX*0x4]
007aee71  42  INC EDX
007aee72  8901  MOV dword ptr [ECX],EAX
007aee74  a174f6b100  MOV EAX,[0x00b1f674]
007aee79  660fd64104  MOVQ qword ptr [ECX + 0x4],XMM0
007aee7e  89410c  MOV dword ptr [ECX + 0xc],EAX
007aee81  8b45cc  MOV EAX,dword ptr [EBP + -0x34]
007aee84  83c010  ADD EAX,0x10
007aee87  8945cc  MOV dword ptr [EBP + -0x34],EAX
007aee8a  3b55d0  CMP EDX,dword ptr [EBP + -0x30]
007aee8d  72d1  JC 0x007aee60
007aee8f  6a01  PUSH 0x1
007aee91  c7864c19000000000000  MOV dword ptr [ESI + 0x194c],0x0
007aee9b  8bce  MOV ECX,ESI
007aee9d  c7864813000000000000  MOV dword ptr [ESI + 0x1348],0x0
007aeea7  c786881d000000000000  MOV dword ptr [ESI + 0x1d88],0x0
007aeeb1  c7865013000000000000  MOV dword ptr [ESI + 0x1350],0x0
007aeebb  c7864c13000000000000  MOV dword ptr [ESI + 0x134c],0x0
007aeec5  c7864013000000000000  MOV dword ptr [ESI + 0x1340],0x0
007aeecf  c7864413000000000000  MOV dword ptr [ESI + 0x1344],0x0
007aeed9  c786a01d000000000000  MOV dword ptr [ESI + 0x1da0],0x0
007aeee3  c786a41d000000000000  MOV dword ptr [ESI + 0x1da4],0x0
007aeeed  ff7708  PUSH dword ptr [EDI + 0x8]
007aeef0  e8ab99faff  CALL 0x007588a0
007aeef5  8b4710  MOV EAX,dword ptr [EDI + 0x10]
007aeef8  8bce  MOV ECX,ESI
007aeefa  6a00  PUSH 0x0
007aeefc  898650130000  MOV dword ptr [ESI + 0x1350],EAX
007aef02  ff770c  PUSH dword ptr [EDI + 0xc]
007aef05  e8f69dfaff  CALL 0x00758d00
007aef0a  8b4714  MOV EAX,dword ptr [EDI + 0x14]
007aef0d  8bce  MOV ECX,ESI
007aef0f  898648130000  MOV dword ptr [ESI + 0x1348],EAX
007aef15  8b8774030000  MOV EAX,dword ptr [EDI + 0x374]
007aef1b  6a00  PUSH 0x0
007aef1d  8986881d0000  MOV dword ptr [ESI + 0x1d88],EAX
007aef23  8b8778030000  MOV EAX,dword ptr [EDI + 0x378]
007aef29  6a01  PUSH 0x1
007aef2b  89868c1d0000  MOV dword ptr [ESI + 0x1d8c],EAX
007aef31  ff7704  PUSH dword ptr [EDI + 0x4]
007aef34  e8379bfaff  CALL 0x00758a70
007aef39  80bf9803000000  CMP byte ptr [EDI + 0x398],0x0
007aef40  7416  JZ 0x007aef58
007aef42  8b8e981d0000  MOV ECX,dword ptr [ESI + 0x1d98]
007aef48  85c9  TEST ECX,ECX
007aef4a  740c  JZ 0x007aef58
007aef4c  8d879c030000  LEA EAX,[EDI + 0x39c]
007aef52  50  PUSH EAX
007aef53  e8d8f4ffff  CALL 0x007ae430
007aef58  33c0  XOR EAX,EAX
007aef5a  8945bc  MOV dword ptr [EBP + -0x44],EAX
007aef5d  8945e0  MOV dword ptr [EBP + -0x20],EAX
007aef60  8945c8  MOV dword ptr [EBP + -0x38],EAX
007aef63  8945e4  MOV dword ptr [EBP + -0x1c],EAX
007aef66  8945cc  MOV dword ptr [EBP + -0x34],EAX
007aef69  8945e8  MOV dword ptr [EBP + -0x18],EAX
007aef6c  c745fc01000000  MOV dword ptr [EBP + -0x4],0x1
007aef73  8b157816c700  MOV EDX,dword ptr [0x00c71678]
007aef79  81c2a8ba0100  ADD EDX,0x1baa8
007aef7f  8955d0  MOV dword ptr [EBP + -0x30],EDX
007aef82  8b4204  MOV EAX,dword ptr [EDX + 0x4]
007aef85  2b02  SUB EAX,dword ptr [EDX]
007aef87  c1f802  SAR EAX,0x2
007aef8a  85c0  TEST EAX,EAX
007aef8c  0f84ea000000  JZ 0x007af07c
007aef92  33ff  XOR EDI,EDI
007aef94  8b4a04  MOV ECX,dword ptr [EDX + 0x4]
007aef97  8bc1  MOV EAX,ECX
007aef99  2b02  SUB EAX,dword ptr [EDX]
007aef9b  c1f802  SAR EAX,0x2
007aef9e  85c0  TEST EAX,EAX
007aefa0  7515  JNZ 0x007aefb7
007aefa2  68bce6b700  PUSH 0xb7e6bc
007aefa7  6a10  PUSH 0x10
007aefa9  e812232600  CALL 0x00a112c0
007aefae  8b55d0  MOV EDX,dword ptr [EBP + -0x30]
007aefb1  83c408  ADD ESP,0x8
007aefb4  8b4a04  MOV ECX,dword ptr [EDX + 0x4]
007aefb7  8b02  MOV EAX,dword ptr [EDX]
007aefb9  2bc8  SUB ECX,EAX
007aefbb  c1f902  SAR ECX,0x2
007aefbe  3bf9  CMP EDI,ECX
007aefc0  7303  JNC 0x007aefc5
007aefc2  8d04b8  LEA EAX,[EAX + EDI*0x4]
007aefc5  8b10  MOV EDX,dword ptr [EAX]
007aefc7  8955bc  MOV dword ptr [EBP + -0x44],EDX
007aefca  837a2c01  CMP dword ptr [EDX + 0x2c],0x1
007aefce  0f857f000000  JNZ 0x007af053
007aefd4  8b82bc030000  MOV EAX,dword ptr [EDX + 0x3bc]
007aefda  85c0  TEST EAX,EAX
007aefdc  7406  JZ 0x007aefe4
007aefde  83782801  CMP dword ptr [EAX + 0x28],0x1
007aefe2  743a  JZ 0x007af01e
007aefe4  a17816c700  MOV EAX,[0x00c71678]
007aefe9  8945d0  MOV dword ptr [EBP + -0x30],EAX
007aefec  8b88a8ba0100  MOV ECX,dword ptr [EAX + 0x1baa8]
007aeff2  8b80acba0100  MOV EAX,dword ptr [EAX + 0x1baac]
007aeff8  2bc1  SUB EAX,ECX
007aeffa  c1f802  SAR EAX,0x2
007aeffd  85c0  TEST EAX,EAX
007aefff  751b  JNZ 0x007af01c
007af001  68bce6b700  PUSH 0xb7e6bc
007af006  6a10  PUSH 0x10
007af008  e8b3222600  CALL 0x00a112c0
007af00d  8b4dd0  MOV ECX,dword ptr [EBP + -0x30]
007af010  83c408  ADD ESP,0x8
007af013  8b55bc  MOV EDX,dword ptr [EBP + -0x44]
007af016  8b89a8ba0100  MOV ECX,dword ptr [ECX + 0x1baa8]
007af01c  8b01  MOV EAX,dword ptr [ECX]
007af01e  3bc6  CMP EAX,ESI
007af020  7531  JNZ 0x007af053
007af022  8b4dc8  MOV ECX,dword ptr [EBP + -0x38]
007af025  8955d0  MOV dword ptr [EBP + -0x30],EDX
007af028  3b4dcc  CMP ECX,dword ptr [EBP + -0x34]
007af02b  740d  JZ 0x007af03a
007af02d  8911  MOV dword ptr [ECX],EDX
007af02f  83c104  ADD ECX,0x4
007af032  894dc8  MOV dword ptr [EBP + -0x38],ECX
007af035  894de4  MOV dword ptr [EBP + -0x1c],ECX
007af038  eb19  JMP 0x007af053
007af03a  8d45d0  LEA EAX,[EBP + -0x30]
007af03d  50  PUSH EAX
007af03e  51  PUSH ECX
007af03f  8d4de0  LEA ECX,[EBP + -0x20]
007af042  e8d9d8c7ff  CALL 0x0042c920
007af047  8b45e8  MOV EAX,dword ptr [EBP + -0x18]
007af04a  8945cc  MOV dword ptr [EBP + -0x34],EAX
007af04d  8b45e4  MOV EAX,dword ptr [EBP + -0x1c]
007af050  8945c8  MOV dword ptr [EBP + -0x38],EAX
007af053  8b157816c700  MOV EDX,dword ptr [0x00c71678]
007af059  47  INC EDI
007af05a  81c2a8ba0100  ADD EDX,0x1baa8
007af060  8955d0  MOV dword ptr [EBP + -0x30],EDX
007af063  8b4204  MOV EAX,dword ptr [EDX + 0x4]
007af066  2b02  SUB EAX,dword ptr [EDX]
007af068  c1f802  SAR EAX,0x2
007af06b  3bf8  CMP EDI,EAX
007af06d  0f8221ffffff  JC 0x007aef94
007af073  8b45e0  MOV EAX,dword ptr [EBP + -0x20]
007af076  8b7db8  MOV EDI,dword ptr [EBP + -0x48]
007af079  8945bc  MOV dword ptr [EBP + -0x44],EAX
007af07c  8b878c030000  MOV EAX,dword ptr [EDI + 0x38c]
007af082  33c9  XOR ECX,ECX
007af084  894dc4  MOV dword ptr [EBP + -0x3c],ECX
007af087  8b8f90030000  MOV ECX,dword ptr [EDI + 0x390]
007af08d  2bc8  SUB ECX,EAX
007af08f  8945d0  MOV dword ptr [EBP + -0x30],EAX
007af092  b893244992  MOV EAX,0x92492493
007af097  f7e9  IMUL ECX
007af099  03d1  ADD EDX,ECX
007af09b  c1fa04  SAR EDX,0x4
007af09e  8bc2  MOV EAX,EDX
007af0a0  c1e81f  SHR EAX,0x1f
007af0a3  03c2  ADD EAX,EDX
007af0a5  0f84ab000000  JZ 0x007af156
007af0ab  8b75c8  MOV ESI,dword ptr [EBP + -0x38]
007af0ae  8b4dbc  MOV ECX,dword ptr [EBP + -0x44]
007af0b1  2bf1  SUB ESI,ECX
007af0b3  c1fe02  SAR ESI,0x2
007af0b6  33d2  XOR EDX,EDX
007af0b8  8955c8  MOV dword ptr [EBP + -0x38],EDX
007af0bb  0f1f440000  NOP dword ptr [EAX + EAX*0x1]
007af0c0  0355d0  ADD EDX,dword ptr [EBP + -0x30]
007af0c3  8b45c4  MOV EAX,dword ptr [EBP + -0x3c]
007af0c6  3bc6  CMP EAX,ESI
007af0c8  7316  JNC 0x007af0e0
007af0ca  8b0c81  MOV ECX,dword ptr [ECX + EAX*0x4]
007af0cd  0fbf02  MOVSX EAX,word ptr [EDX]
007af0d0  3981ec1a0000  CMP dword ptr [ECX + 0x1aec],EAX
007af0d6  7541  JNZ 0x007af119
007af0d8  52  PUSH EDX
007af0d9  e852f3ffff  CALL 0x007ae430
007af0de  eb39  JMP 0x007af119
007af0e0  8b0d7816c700  MOV ECX,dword ptr [0x00c71678]
007af0e6  0fbf02  MOVSX EAX,word ptr [EDX]
007af0e9  50  PUSH EAX
007af0ea  8d89a8ba0100  LEA ECX,[ECX + 0x1baa8]
007af0f0  e8eba72000  CALL 0x009b98e0
007af0f5  8bc8  MOV ECX,EAX
007af0f7  8b45d0  MOV EAX,dword ptr [EBP + -0x30]
007af0fa  0345c8  ADD EAX,dword ptr [EBP + -0x38]
007af0fd  50  PUSH EAX
007af0fe  e82df3ffff  CALL 0x007ae430
007af103  51  PUSH ECX
007af104  51  PUSH ECX
007af105  8b0d7816c700  MOV ECX,dword ptr [0x00c71678]
007af10b  8d89a8ba0100  LEA ECX,[ECX + 0x1baa8]
007af111  e8eaae2000  CALL 0x009ba000
007af116  8b7db8  MOV EDI,dword ptr [EBP + -0x48]
007af119  8b878c030000  MOV EAX,dword ptr [EDI + 0x38c]
007af11f  8b8f90030000  MOV ECX,dword ptr [EDI + 0x390]
007af125  ff45c4  INC dword ptr [EBP + -0x3c]
007af128  2bc8  SUB ECX,EAX
007af12a  8345c81c  ADD dword ptr [EBP + -0x38],0x1c
007af12e  8945d0  MOV dword ptr [EBP + -0x30],EAX
007af131  b893244992  MOV EAX,0x92492493
007af136  f7e9  IMUL ECX
007af138  03d1  ADD EDX,ECX
007af13a  8b4dbc  MOV ECX,dword ptr [EBP + -0x44]
007af13d  c1fa04  SAR EDX,0x4
007af140  8bc2  MOV EAX,EDX
007af142  c1e81f  SHR EAX,0x1f
007af145  03c2  ADD EAX,EDX
007af147  8b55c8  MOV EDX,dword ptr [EBP + -0x38]
007af14a  3945c4  CMP dword ptr [EBP + -0x3c],EAX
007af14d  0f826dffffff  JC 0x007af0c0
007af153  8b75c0  MOV ESI,dword ptr [EBP + -0x40]
007af156  8d86ec1d0000  LEA EAX,[ESI + 0x1dec]
007af15c  8d8fbc030000  LEA ECX,[EDI + 0x3bc]
007af162  3bc1  CMP EAX,ECX
007af164  7415  JZ 0x007af17b
007af166  ff75b4  PUSH dword ptr [EBP + -0x4c]
007af169  ff7104  PUSH dword ptr [ECX + 0x4]
007af16c  ff31  PUSH dword ptr [ECX]
007af16e  8bc8  MOV ECX,EAX
007af170  e8fb33f7ff  CALL 0x00722570
007af175  8d86ec1d0000  LEA EAX,[ESI + 0x1dec]
007af17b  0f1087c8030000  MOVUPS XMM0,xmmword ptr [EDI + 0x3c8]
007af182  8b0d7816c700  MOV ECX,dword ptr [0x00c71678]
007af188  6a00  PUSH 0x0
007af18a  0f114014  MOVUPS xmmword ptr [EAX + 0x14],XMM0
007af18e  6a00  PUSH 0x0
007af190  0f1087d8030000  MOVUPS XMM0,xmmword ptr [EDI + 0x3d8]
007af197  8d8904da0100  LEA ECX,[ECX + 0x1da04]
007af19d  0f114024  MOVUPS xmmword ptr [EAX + 0x24],XMM0
007af1a1  0f1087e8030000  MOVUPS XMM0,xmmword ptr [EDI + 0x3e8]
007af1a8  0f114034  MOVUPS xmmword ptr [EAX + 0x34],XMM0
007af1ac  0f1087f8030000  MOVUPS XMM0,xmmword ptr [EDI + 0x3f8]
007af1b3  0f114044  MOVUPS xmmword ptr [EAX + 0x44],XMM0
007af1b7  e8b4971f00  CALL 0x009a8970
007af1bc  8b864c170000  MOV EAX,dword ptr [ESI + 0x174c]
007af1c2  33c9  XOR ECX,ECX
007af1c4  2b8648170000  SUB EAX,dword ptr [ESI + 0x1748]
007af1ca  c1f802  SAR EAX,0x2
007af1cd  85c0  TEST EAX,EAX
007af1cf  741f  JZ 0x007af1f0
007af1d1  8b8648170000  MOV EAX,dword ptr [ESI + 0x1748]
007af1d7  33d2  XOR EDX,EDX
007af1d9  891488  MOV dword ptr [EAX + ECX*0x4],EDX
007af1dc  41  INC ECX
007af1dd  8b864c170000  MOV EAX,dword ptr [ESI + 0x174c]
007af1e3  2b8648170000  SUB EAX,dword ptr [ESI + 0x1748]
007af1e9  c1f802  SAR EAX,0x2
007af1ec  3bc8  CMP ECX,EAX
007af1ee  72e1  JC 0x007af1d1
007af1f0  8b86ec1d0000  MOV EAX,dword ptr [ESI + 0x1dec]
007af1f6  3b86f01d0000  CMP EAX,dword ptr [ESI + 0x1df0]
007af1fc  743a  JZ 0x007af238
007af1fe  6690  NOP
007af200  80780400  CMP byte ptr [EAX + 0x4],0x0
007af204  7424  JZ 0x007af22a
007af206  8b5008  MOV EDX,dword ptr [EAX + 0x8]
007af209  8bca  MOV ECX,EDX
007af20b  c1e90f  SHR ECX,0xf
007af20e  81e2ff7f0000  AND EDX,0x7fff
007af214  80e101  AND CL,0x1
007af217  8b8e48170000  MOV ECX,dword ptr [ESI + 0x1748]
007af21d  7407  JZ 0x007af226
007af21f  66ff449102  INC word ptr [ECX + EDX*0x4 + 0x2]
007af224  eb04  JMP 0x007af22a
007af226  66ff0491  INC word ptr [ECX + EDX*0x4]
007af22a  83c01c  ADD EAX,0x1c
007af22d  3b86f01d0000  CMP EAX,dword ptr [ESI + 0x1df0]
007af233  75cb  JNZ 0x007af200
007af235  8b7db8  MOV EDI,dword ptr [EBP + -0x48]
007af238  8b4718  MOV EAX,dword ptr [EDI + 0x18]
007af23b  898654130000  MOV dword ptr [ESI + 0x1354],EAX
007af241  8b471c  MOV EAX,dword ptr [EDI + 0x1c]
007af244  898658130000  MOV dword ptr [ESI + 0x1358],EAX
007af24a  8b4720  MOV EAX,dword ptr [EDI + 0x20]
007af24d  898668130000  MOV dword ptr [ESI + 0x1368],EAX
007af253  8b4724  MOV EAX,dword ptr [EDI + 0x24]
007af256  89865c130000  MOV dword ptr [ESI + 0x135c],EAX
007af25c  8b4728  MOV EAX,dword ptr [EDI + 0x28]
007af25f  898664130000  MOV dword ptr [ESI + 0x1364],EAX
007af265  8a472c  MOV AL,byte ptr [EDI + 0x2c]
007af268  888660130000  MOV byte ptr [ESI + 0x1360],AL
007af26e  8a472d  MOV AL,byte ptr [EDI + 0x2d]
007af271  888661130000  MOV byte ptr [ESI + 0x1361],AL
007af277  0fb7472e  MOVZX EAX,word ptr [EDI + 0x2e]
007af27b  898694130000  MOV dword ptr [ESI + 0x1394],EAX
007af281  0fb74730  MOVZX EAX,word ptr [EDI + 0x30]
007af285  8986b4160000  MOV dword ptr [ESI + 0x16b4],EAX
007af28b  8a4732  MOV AL,byte ptr [EDI + 0x32]
007af28e  f6d8  NEG AL
007af290  1ac0  SBB AL,AL
007af292  2402  AND AL,0x2
007af294  8886b4130000  MOV byte ptr [ESI + 0x13b4],AL
007af29a  0fb74734  MOVZX EAX,word ptr [EDI + 0x34]
007af29e  66898680130000  MOV word ptr [ESI + 0x1380],AX
007af2a5  0fb74736  MOVZX EAX,word ptr [EDI + 0x36]
007af2a9  66898682130000  MOV word ptr [ESI + 0x1382],AX
007af2b0  0fb74738  MOVZX EAX,word ptr [EDI + 0x38]
007af2b4  66898684130000  MOV word ptr [ESI + 0x1384],AX
007af2bb  8b4748  MOV EAX,dword ptr [EDI + 0x48]
007af2be  898620150000  MOV dword ptr [ESI + 0x1520],EAX
007af2c4  8b474c  MOV EAX,dword ptr [EDI + 0x4c]
007af2c7  898624150000  MOV dword ptr [ESI + 0x1524],EAX
007af2cd  8b4750  MOV EAX,dword ptr [EDI + 0x50]
007af2d0  898628150000  MOV dword ptr [ESI + 0x1528],EAX
007af2d6  8b4754  MOV EAX,dword ptr [EDI + 0x54]
007af2d9  89862c150000  MOV dword ptr [ESI + 0x152c],EAX
007af2df  8b4758  MOV EAX,dword ptr [EDI + 0x58]
007af2e2  898630150000  MOV dword ptr [ESI + 0x1530],EAX
007af2e8  8b475c  MOV EAX,dword ptr [EDI + 0x5c]
007af2eb  898634150000  MOV dword ptr [ESI + 0x1534],EAX
007af2f1  8b4760  MOV EAX,dword ptr [EDI + 0x60]
007af2f4  898638150000  MOV dword ptr [ESI + 0x1538],EAX
007af2fa  8b4764  MOV EAX,dword ptr [EDI + 0x64]
007af2fd  89863c150000  MOV dword ptr [ESI + 0x153c],EAX
007af303  8b4768  MOV EAX,dword ptr [EDI + 0x68]
007af306  898640150000  MOV dword ptr [ESI + 0x1540],EAX
007af30c  0fb787b8030000  MOVZX EAX,word ptr [EDI + 0x3b8]
007af313  66898690180000  MOV word ptr [ESI + 0x1890],AX
007af31a  8b873c040000  MOV EAX,dword ptr [EDI + 0x43c]
007af320  8986741e0000  MOV dword ptr [ESI + 0x1e74],EAX
007af326  8b8740040000  MOV EAX,dword ptr [EDI + 0x440]
007af32c  8986a01d0000  MOV dword ptr [ESI + 0x1da0],EAX
007af332  8b8744040000  MOV EAX,dword ptr [EDI + 0x444]
007af338  8986a41d0000  MOV dword ptr [ESI + 0x1da4],EAX
007af33e  8b8748040000  MOV EAX,dword ptr [EDI + 0x448]
007af344  8986a81d0000  MOV dword ptr [ESI + 0x1da8],EAX
007af34a  8b874c040000  MOV EAX,dword ptr [EDI + 0x44c]
007af350  8986cc1d0000  MOV dword ptr [ESI + 0x1dcc],EAX
007af356  8b8750040000  MOV EAX,dword ptr [EDI + 0x450]
007af35c  8986d01d0000  MOV dword ptr [ESI + 0x1dd0],EAX
007af362  8b8754040000  MOV EAX,dword ptr [EDI + 0x454]
007af368  8986d41d0000  MOV dword ptr [ESI + 0x1dd4],EAX
007af36e  f30f7e8758040000  MOVQ XMM0,qword ptr [EDI + 0x458]
007af376  660fd686b01d0000  MOVQ qword ptr [ESI + 0x1db0],XMM0
007af37e  8b8760040000  MOV EAX,dword ptr [EDI + 0x460]
007af384  8986b81d0000  MOV dword ptr [ESI + 0x1db8],EAX
007af38a  f30f7e8764040000  MOVQ XMM0,qword ptr [EDI + 0x464]
007af392  660fd686bc1d0000  MOVQ qword ptr [ESI + 0x1dbc],XMM0
007af39a  8b876c040000  MOV EAX,dword ptr [EDI + 0x46c]
007af3a0  8986c41d0000  MOV dword ptr [ESI + 0x1dc4],EAX
007af3a6  8b8770040000  MOV EAX,dword ptr [EDI + 0x470]
007af3ac  8986c81d0000  MOV dword ptr [ESI + 0x1dc8],EAX
007af3b2  8b877c040000  MOV EAX,dword ptr [EDI + 0x47c]
007af3b8  8986b81e0000  MOV dword ptr [ESI + 0x1eb8],EAX
007af3be  8b8778040000  MOV EAX,dword ptr [EDI + 0x478]
007af3c4  8986b41e0000  MOV dword ptr [ESI + 0x1eb4],EAX
007af3ca  8b8788040000  MOV EAX,dword ptr [EDI + 0x488]
007af3d0  8986c41e0000  MOV dword ptr [ESI + 0x1ec4],EAX
007af3d6  8b8780040000  MOV EAX,dword ptr [EDI + 0x480]
007af3dc  8986bc1e0000  MOV dword ptr [ESI + 0x1ebc],EAX
007af3e2  8b8774040000  MOV EAX,dword ptr [EDI + 0x474]
007af3e8  8d8e181f0000  LEA ECX,[ESI + 0x1f18]
007af3ee  8986b01e0000  MOV dword ptr [ESI + 0x1eb0],EAX
007af3f4  8b8784040000  MOV EAX,dword ptr [EDI + 0x484]
007af3fa  8986c01e0000  MOV dword ptr [ESI + 0x1ec0],EAX
007af400  8b878c040000  MOV EAX,dword ptr [EDI + 0x48c]
007af406  8986cc1e0000  MOV dword ptr [ESI + 0x1ecc],EAX
007af40c  8b8790040000  MOV EAX,dword ptr [EDI + 0x490]
007af412  8986d41e0000  MOV dword ptr [ESI + 0x1ed4],EAX
007af418  8b8794040000  MOV EAX,dword ptr [EDI + 0x494]
007af41e  8986d81e0000  MOV dword ptr [ESI + 0x1ed8],EAX
007af424  8b8798040000  MOV EAX,dword ptr [EDI + 0x498]
007af42a  8986c81e0000  MOV dword ptr [ESI + 0x1ec8],EAX
007af430  8b879c040000  MOV EAX,dword ptr [EDI + 0x49c]
007af436  8986081f0000  MOV dword ptr [ESI + 0x1f08],EAX
007af43c  8b87a0040000  MOV EAX,dword ptr [EDI + 0x4a0]
007af442  89860c1f0000  MOV dword ptr [ESI + 0x1f0c],EAX
007af448  8b87a4040000  MOV EAX,dword ptr [EDI + 0x4a4]
007af44e  8986101f0000  MOV dword ptr [ESI + 0x1f10],EAX
007af454  8b87a8040000  MOV EAX,dword ptr [EDI + 0x4a8]
007af45a  8986141f0000  MOV dword ptr [ESI + 0x1f14],EAX
007af460  8b87ac040000  MOV EAX,dword ptr [EDI + 0x4ac]
007af466  8986f41e0000  MOV dword ptr [ESI + 0x1ef4],EAX
007af46c  8d87b0040000  LEA EAX,[EDI + 0x4b0]
007af472  3bc8  CMP ECX,EAX
007af474  740d  JZ 0x007af483
007af476  c645d000  MOV byte ptr [EBP + -0x30],0x0
007af47a  ff75d0  PUSH dword ptr [EBP + -0x30]
007af47d  50  PUSH EAX
007af47e  e80ddc0200  CALL 0x007dd090
007af483  8b87c8040000  MOV EAX,dword ptr [EDI + 0x4c8]
007af489  ba08000000  MOV EDX,0x8
007af48e  2b87c4040000  SUB EAX,dword ptr [EDI + 0x4c4]
007af494  3bc2  CMP EAX,EDX
007af496  0f42d0  CMOVC EDX,EAX
007af499  33c9  XOR ECX,ECX
007af49b  85d2  TEST EDX,EDX
007af49d  7416  JZ 0x007af4b5
007af49f  90  NOP
007af4a0  8b87c4040000  MOV EAX,dword ptr [EDI + 0x4c4]
007af4a6  8a0401  MOV AL,byte ptr [ECX + EAX*0x1]
007af4a9  888431441f0000  MOV byte ptr [ECX + ESI*0x1 + 0x1f44],AL
007af4b0  41  INC ECX
007af4b1  3bca  CMP ECX,EDX
007af4b3  72eb  JC 0x007af4a0
007af4b5  8b87d0040000  MOV EAX,dword ptr [EDI + 0x4d0]
007af4bb  ba06000000  MOV EDX,0x6
007af4c0  8b8fd4040000  MOV ECX,dword ptr [EDI + 0x4d4]
007af4c6  898e501f0000  MOV dword ptr [ESI + 0x1f50],ECX
007af4cc  89864c1f0000  MOV dword ptr [ESI + 0x1f4c],EAX
007af4d2  8b87e0040000  MOV EAX,dword ptr [EDI + 0x4e0]
007af4d8  2b87dc040000  SUB EAX,dword ptr [EDI + 0x4dc]
007af4de  3bc2  CMP EAX,EDX
007af4e0  0f42d0  CMOVC EDX,EAX
007af4e3  33c9  XOR ECX,ECX
007af4e5  85d2  TEST EDX,EDX
007af4e7  741c  JZ 0x007af505
007af4e9  0f1f8000000000  NOP dword ptr [EAX]
007af4f0  8b87dc040000  MOV EAX,dword ptr [EDI + 0x4dc]
007af4f6  8a0401  MOV AL,byte ptr [ECX + EAX*0x1]
007af4f9  888431581f0000  MOV byte ptr [ECX + ESI*0x1 + 0x1f58],AL
007af500  41  INC ECX
007af501  3bca  CMP ECX,EDX
007af503  72eb  JC 0x007af4f0
007af505  8b87ec040000  MOV EAX,dword ptr [EDI + 0x4ec]
007af50b  ba14000000  MOV EDX,0x14
007af510  2b87e8040000  SUB EAX,dword ptr [EDI + 0x4e8]
007af516  3bc2  CMP EAX,EDX
007af518  0f42d0  CMOVC EDX,EAX
007af51b  33c9  XOR ECX,ECX
007af51d  85d2  TEST EDX,EDX
007af51f  7424  JZ 0x007af545
007af521  0f1f4000  NOP dword ptr [EAX]
007af525  6666660f1f840000000000  NOP word ptr [EAX + EAX*0x1]
007af530  8b87e8040000  MOV EAX,dword ptr [EDI + 0x4e8]
007af536  8a0401  MOV AL,byte ptr [ECX + EAX*0x1]
007af539  8884315e1f0000  MOV byte ptr [ECX + ESI*0x1 + 0x1f5e],AL
007af540  41  INC ECX
007af541  3bca  CMP ECX,EDX
007af543  72eb  JC 0x007af530
007af545  8a87f4040000  MOV AL,byte ptr [EDI + 0x4f4]
007af54b  8d9700050000  LEA EDX,[EDI + 0x500]
007af551  8886721f0000  MOV byte ptr [ESI + 0x1f72],AL
007af557  8d8ea41f0000  LEA ECX,[ESI + 0x1fa4]
007af55d  8b87d8040000  MOV EAX,dword ptr [EDI + 0x4d8]
007af563  8986541f0000  MOV dword ptr [ESI + 0x1f54],EAX
007af569  8b87f8040000  MOV EAX,dword ptr [EDI + 0x4f8]
007af56f  8986741f0000  MOV dword ptr [ESI + 0x1f74],EAX
007af575  8b87fc040000  MOV EAX,dword ptr [EDI + 0x4fc]
007af57b  8986ac1d0000  MOV dword ptr [ESI + 0x1dac],EAX
007af581  3bca  CMP ECX,EDX
007af583  7451  JZ 0x007af5d6
007af585  8b4204  MOV EAX,dword ptr [EDX + 0x4]
007af588  8b12  MOV EDX,dword ptr [EDX]
007af58a  2bc2  SUB EAX,EDX
007af58c  8945c8  MOV dword ptr [EBP + -0x38],EAX
007af58f  c1f802  SAR EAX,0x2
007af592  8945d0  MOV dword ptr [EBP + -0x30],EAX
007af595  8b4108  MOV EAX,dword ptr [ECX + 0x8]
007af598  8955b4  MOV dword ptr [EBP + -0x4c],EDX
007af59b  8b11  MOV EDX,dword ptr [ECX]
007af59d  2bc2  SUB EAX,EDX
007af59f  c1f802  SAR EAX,0x2
007af5a2  8955c4  MOV dword ptr [EBP + -0x3c],EDX
007af5a5  3945d0  CMP dword ptr [EBP + -0x30],EAX
007af5a8  7611  JBE 0x007af5bb
007af5aa  ff75d0  PUSH dword ptr [EBP + -0x30]
007af5ad  e87e17efff  CALL 0x006a0d30
007af5b2  8b96a41f0000  MOV EDX,dword ptr [ESI + 0x1fa4]
007af5b8  8955c4  MOV dword ptr [EBP + -0x3c],EDX
007af5bb  ff75c8  PUSH dword ptr [EBP + -0x38]
007af5be  ff75b4  PUSH dword ptr [EBP + -0x4c]
007af5c1  52  PUSH EDX
007af5c2  e8f6123400  CALL 0x00af08bd
007af5c7  8b45c8  MOV EAX,dword ptr [EBP + -0x38]
007af5ca  83c40c  ADD ESP,0xc
007af5cd  0345c4  ADD EAX,dword ptr [EBP + -0x3c]
007af5d0  8986a81f0000  MOV dword ptr [ESI + 0x1fa8],EAX
007af5d6  8b870c050000  MOV EAX,dword ptr [EDI + 0x50c]
007af5dc  8d8e50200000  LEA ECX,[ESI + 0x2050]
007af5e2  8986b81f0000  MOV dword ptr [ESI + 0x1fb8],EAX
007af5e8  8b8710050000  MOV EAX,dword ptr [EDI + 0x510]
007af5ee  8986bc1f0000  MOV dword ptr [ESI + 0x1fbc],EAX
007af5f4  8a8734050000  MOV AL,byte ptr [EDI + 0x534]
007af5fa  8886c41f0000  MOV byte ptr [ESI + 0x1fc4],AL
007af600  8a8735050000  MOV AL,byte ptr [EDI + 0x535]
007af606  88862c200000  MOV byte ptr [ESI + 0x202c],AL
007af60c  8d8758050000  LEA EAX,[EDI + 0x558]
007af612  0f108738050000  MOVUPS XMM0,xmmword ptr [EDI + 0x538]
007af619  0f118630200000  MOVUPS xmmword ptr [ESI + 0x2030],XMM0
007af620  0f108748050000  MOVUPS XMM0,xmmword ptr [EDI + 0x548]
007af627  0f118640200000  MOVUPS xmmword ptr [ESI + 0x2040],XMM0
007af62e  3bc8  CMP ECX,EAX
007af630  740d  JZ 0x007af63f
007af632  ff75b4  PUSH dword ptr [EBP + -0x4c]
007af635  ff7004  PUSH dword ptr [EAX + 0x4]
007af638  ff30  PUSH dword ptr [EAX]
007af63a  e801f80200  CALL 0x007dee40
007af63f  8b8764050000  MOV EAX,dword ptr [EDI + 0x564]
007af645  89865c200000  MOV dword ptr [ESI + 0x205c],EAX
007af64b  8b8768050000  MOV EAX,dword ptr [EDI + 0x568]
007af651  8b8f6c050000  MOV ECX,dword ptr [EDI + 0x56c]
007af657  898660200000  MOV dword ptr [ESI + 0x2060],EAX
007af65d  898e64200000  MOV dword ptr [ESI + 0x2064],ECX
007af663  8b8770050000  MOV EAX,dword ptr [EDI + 0x570]
007af669  8b8f74050000  MOV ECX,dword ptr [EDI + 0x574]
007af66f  898668200000  MOV dword ptr [ESI + 0x2068],EAX
007af675  898e6c200000  MOV dword ptr [ESI + 0x206c],ECX
007af67b  8b8778050000  MOV EAX,dword ptr [EDI + 0x578]
007af681  8b8f7c050000  MOV ECX,dword ptr [EDI + 0x57c]
007af687  898670200000  MOV dword ptr [ESI + 0x2070],EAX
007af68d  898e74200000  MOV dword ptr [ESI + 0x2074],ECX
007af693  8b8780050000  MOV EAX,dword ptr [EDI + 0x580]
007af699  8b8f84050000  MOV ECX,dword ptr [EDI + 0x584]
007af69f  898678200000  MOV dword ptr [ESI + 0x2078],EAX
007af6a5  898e7c200000  MOV dword ptr [ESI + 0x207c],ECX
007af6ab  8b8788050000  MOV EAX,dword ptr [EDI + 0x588]
007af6b1  898680200000  MOV dword ptr [ESI + 0x2080],EAX
007af6b7  8b878c050000  MOV EAX,dword ptr [EDI + 0x58c]
007af6bd  898684200000  MOV dword ptr [ESI + 0x2084],EAX
007af6c3  8a8790050000  MOV AL,byte ptr [EDI + 0x590]
007af6c9  8886a9200000  MOV byte ptr [ESI + 0x20a9],AL
007af6cf  8b8794050000  MOV EAX,dword ptr [EDI + 0x594]
007af6d5  8b8f98050000  MOV ECX,dword ptr [EDI + 0x598]
007af6db  8986ac200000  MOV dword ptr [ESI + 0x20ac],EAX
007af6e1  898eb0200000  MOV dword ptr [ESI + 0x20b0],ECX
007af6e7  8b879c050000  MOV EAX,dword ptr [EDI + 0x59c]
007af6ed  8b8fa0050000  MOV ECX,dword ptr [EDI + 0x5a0]
007af6f3  8986b4200000  MOV dword ptr [ESI + 0x20b4],EAX
007af6f9  898eb8200000  MOV dword ptr [ESI + 0x20b8],ECX
007af6ff  8b87a4050000  MOV EAX,dword ptr [EDI + 0x5a4]
007af705  8b8fa8050000  MOV ECX,dword ptr [EDI + 0x5a8]
007af70b  8986bc200000  MOV dword ptr [ESI + 0x20bc],EAX
007af711  898ec0200000  MOV dword ptr [ESI + 0x20c0],ECX
007af717  8b87ac050000  MOV EAX,dword ptr [EDI + 0x5ac]
007af71d  8b8fb0050000  MOV ECX,dword ptr [EDI + 0x5b0]
007af723  8986c4200000  MOV dword ptr [ESI + 0x20c4],EAX
007af729  898ec8200000  MOV dword ptr [ESI + 0x20c8],ECX
007af72f  8d8ecc1f0000  LEA ECX,[ESI + 0x1fcc]
007af735  8b87b4050000  MOV EAX,dword ptr [EDI + 0x5b4]
007af73b  8986cc200000  MOV dword ptr [ESI + 0x20cc],EAX
007af741  8b87b8050000  MOV EAX,dword ptr [EDI + 0x5b8]
007af747  8986d0200000  MOV dword ptr [ESI + 0x20d0],EAX
007af74d  8a87bc050000  MOV AL,byte ptr [EDI + 0x5bc]
007af753  888690200000  MOV byte ptr [ESI + 0x2090],AL
007af759  8b87c0050000  MOV EAX,dword ptr [EDI + 0x5c0]
007af75f  898694200000  MOV dword ptr [ESI + 0x2094],EAX
007af765  8b87c4050000  MOV EAX,dword ptr [EDI + 0x5c4]
007af76b  898698200000  MOV dword ptr [ESI + 0x2098],EAX
007af771  8b87c8050000  MOV EAX,dword ptr [EDI + 0x5c8]
007af777  89869c200000  MOV dword ptr [ESI + 0x209c],EAX
007af77d  8b87cc050000  MOV EAX,dword ptr [EDI + 0x5cc]
007af783  8986a0200000  MOV dword ptr [ESI + 0x20a0],EAX
007af789  8d87d4050000  LEA EAX,[EDI + 0x5d4]
007af78f  50  PUSH EAX
007af790  e89bd31700  CALL 0x0092cb30
007af795  8d8ec81f0000  LEA ECX,[ESI + 0x1fc8]
007af79b  e8600d2300  CALL 0x009e0500
007af7a0  8b55c0  MOV EDX,dword ptr [EBP + -0x40]
007af7a3  8b476c  MOV EAX,dword ptr [EDI + 0x6c]
007af7a6  8b0d9c16c700  MOV ECX,dword ptr [0x00c7169c]
007af7ac  89824c150000  MOV dword ptr [EDX + 0x154c],EAX
007af7b2  8b4770  MOV EAX,dword ptr [EDI + 0x70]
007af7b5  898250150000  MOV dword ptr [EDX + 0x1550],EAX
007af7bb  8b4774  MOV EAX,dword ptr [EDI + 0x74]
007af7be  898254150000  MOV dword ptr [EDX + 0x1554],EAX
007af7c4  8b4778  MOV EAX,dword ptr [EDI + 0x78]
007af7c7  898258150000  MOV dword ptr [EDX + 0x1558],EAX
007af7cd  8b477c  MOV EAX,dword ptr [EDI + 0x7c]
007af7d0  89825c150000  MOV dword ptr [EDX + 0x155c],EAX
007af7d6  8b8780000000  MOV EAX,dword ptr [EDI + 0x80]
007af7dc  898260150000  MOV dword ptr [EDX + 0x1560],EAX
007af7e2  8b8784000000  MOV EAX,dword ptr [EDI + 0x84]
007af7e8  898208160000  MOV dword ptr [EDX + 0x1608],EAX
007af7ee  8b8788000000  MOV EAX,dword ptr [EDI + 0x88]
007af7f4  89820c160000  MOV dword ptr [EDX + 0x160c],EAX
007af7fa  8b878c000000  MOV EAX,dword ptr [EDI + 0x8c]
007af800  8bb108a40200  MOV ESI,dword ptr [ECX + 0x2a408]
007af806  8945d0  MOV dword ptr [EBP + -0x30],EAX
007af809  8bc6  MOV EAX,ESI
007af80b  2b8104a40200  SUB EAX,dword ptr [ECX + 0x2a404]
007af811  c1f802  SAR EAX,0x2
007af814  3945d0  CMP dword ptr [EBP + -0x30],EAX
007af817  7d4b  JGE 0x007af864
007af819  8b45d0  MOV EAX,dword ptr [EBP + -0x30]
007af81c  898280150000  MOV dword ptr [EDX + 0x1580],EAX
007af822  8b8790000000  MOV EAX,dword ptr [EDI + 0x90]
007af828  898284150000  MOV dword ptr [EDX + 0x1584],EAX
007af82e  8b8794000000  MOV EAX,dword ptr [EDI + 0x94]
007af834  898288150000  MOV dword ptr [EDX + 0x1588],EAX
007af83a  8b8798000000  MOV EAX,dword ptr [EDI + 0x98]
007af840  89828c150000  MOV dword ptr [EDX + 0x158c],EAX
007af846  8b879c000000  MOV EAX,dword ptr [EDI + 0x9c]
007af84c  898298150000  MOV dword ptr [EDX + 0x1598],EAX
007af852  8b87a0000000  MOV EAX,dword ptr [EDI + 0xa0]
007af858  89829c150000  MOV dword ptr [EDX + 0x159c],EAX
007af85e  8bb108a40200  MOV ESI,dword ptr [ECX + 0x2a408]
007af864  8b87a4000000  MOV EAX,dword ptr [EDI + 0xa4]
007af86a  8945d0  MOV dword ptr [EBP + -0x30],EAX
007af86d  8bc6  MOV EAX,ESI
007af86f  2b8104a40200  SUB EAX,dword ptr [ECX + 0x2a404]
007af875  c1f802  SAR EAX,0x2
007af878  3945d0  CMP dword ptr [EBP + -0x30],EAX
007af87b  7d4b  JGE 0x007af8c8
007af87d  8b45d0  MOV EAX,dword ptr [EBP + -0x30]
007af880  8982a0150000  MOV dword ptr [EDX + 0x15a0],EAX
007af886  8b87a8000000  MOV EAX,dword ptr [EDI + 0xa8]
007af88c  8982a4150000  MOV dword ptr [EDX + 0x15a4],EAX
007af892  8b87ac000000  MOV EAX,dword ptr [EDI + 0xac]
007af898  8982a8150000  MOV dword ptr [EDX + 0x15a8],EAX
007af89e  8b87b0000000  MOV EAX,dword ptr [EDI + 0xb0]
007af8a4  8982ac150000  MOV dword ptr [EDX + 0x15ac],EAX
007af8aa  8b87b4000000  MOV EAX,dword ptr [EDI + 0xb4]
007af8b0  8982b8150000  MOV dword ptr [EDX + 0x15b8],EAX
007af8b6  8b87b8000000  MOV EAX,dword ptr [EDI + 0xb8]
007af8bc  8982bc150000  MOV dword ptr [EDX + 0x15bc],EAX
007af8c2  8bb108a40200  MOV ESI,dword ptr [ECX + 0x2a408]
007af8c8  8b87bc000000  MOV EAX,dword ptr [EDI + 0xbc]
007af8ce  8945d0  MOV dword ptr [EBP + -0x30],EAX
007af8d1  8bc6  MOV EAX,ESI
007af8d3  2b8104a40200  SUB EAX,dword ptr [ECX + 0x2a404]
007af8d9  c1f802  SAR EAX,0x2
007af8dc  3945d0  CMP dword ptr [EBP + -0x30],EAX
007af8df  7d4b  JGE 0x007af92c
007af8e1  8b45d0  MOV EAX,dword ptr [EBP + -0x30]
007af8e4  8982c0150000  MOV dword ptr [EDX + 0x15c0],EAX
007af8ea  8b87c0000000  MOV EAX,dword ptr [EDI + 0xc0]
007af8f0  8982c4150000  MOV dword ptr [EDX + 0x15c4],EAX
007af8f6  8b87c4000000  MOV EAX,dword ptr [EDI + 0xc4]
007af8fc  8982c8150000  MOV dword ptr [EDX + 0x15c8],EAX
007af902  8b87c8000000  MOV EAX,dword ptr [EDI + 0xc8]
007af908  8982cc150000  MOV dword ptr [EDX + 0x15cc],EAX
007af90e  8b87cc000000  MOV EAX,dword ptr [EDI + 0xcc]
007af914  8982d8150000  MOV dword ptr [EDX + 0x15d8],EAX
007af91a  8b87d0000000  MOV EAX,dword ptr [EDI + 0xd0]
007af920  8982dc150000  MOV dword ptr [EDX + 0x15dc],EAX
007af926  8bb108a40200  MOV ESI,dword ptr [ECX + 0x2a408]
007af92c  2bb104a40200  SUB ESI,dword ptr [ECX + 0x2a404]
007af932  8b87d4000000  MOV EAX,dword ptr [EDI + 0xd4]
007af938  c1fe02  SAR ESI,0x2
007af93b  3bc6  CMP EAX,ESI
007af93d  7d42  JGE 0x007af981
007af93f  8982e0150000  MOV dword ptr [EDX + 0x15e0],EAX
007af945  8b87d8000000  MOV EAX,dword ptr [EDI + 0xd8]
007af94b  8982e4150000  MOV dword ptr [EDX + 0x15e4],EAX
007af951  8b87dc000000  MOV EAX,dword ptr [EDI + 0xdc]
007af957  8982e8150000  MOV dword ptr [EDX + 0x15e8],EAX
007af95d  8b87e0000000  MOV EAX,dword ptr [EDI + 0xe0]
007af963  8982ec150000  MOV dword ptr [EDX + 0x15ec],EAX
007af969  8b87e4000000  MOV EAX,dword ptr [EDI + 0xe4]
007af96f  8982f8150000  MOV dword ptr [EDX + 0x15f8],EAX
007af975  8b87e8000000  MOV EAX,dword ptr [EDI + 0xe8]
007af97b  8982fc150000  MOV dword ptr [EDX + 0x15fc],EAX
007af981  837a2c00  CMP dword ptr [EDX + 0x2c],0x0
007af985  8b4744  MOV EAX,dword ptr [EDI + 0x44]
007af988  898238170000  MOV dword ptr [EDX + 0x1738],EAX
007af98e  8b87ec000000  MOV EAX,dword ptr [EDI + 0xec]
007af994  8982f0140000  MOV dword ptr [EDX + 0x14f0],EAX
007af99a  8b87f0000000  MOV EAX,dword ptr [EDI + 0xf0]
007af9a0  8982f4140000  MOV dword ptr [EDX + 0x14f4],EAX
007af9a6  7539  JNZ 0x007af9e1
007af9a8  80baa920000000  CMP byte ptr [EDX + 0x20a9],0x0
007af9af  7530  JNZ 0x007af9e1
007af9b1  8b87f4000000  MOV EAX,dword ptr [EDI + 0xf4]
007af9b7  898200150000  MOV dword ptr [EDX + 0x1500],EAX
007af9bd  8b87f8000000  MOV EAX,dword ptr [EDI + 0xf8]
007af9c3  898204150000  MOV dword ptr [EDX + 0x1504],EAX
007af9c9  8b87fc000000  MOV EAX,dword ptr [EDI + 0xfc]
007af9cf  8982f8140000  MOV dword ptr [EDX + 0x14f8],EAX
007af9d5  8b8700010000  MOV EAX,dword ptr [EDI + 0x100]
007af9db  8982fc140000  MOV dword ptr [EDX + 0x14fc],EAX
007af9e1  8b8704010000  MOV EAX,dword ptr [EDI + 0x104]
007af9e7  8db2a0170000  LEA ESI,[EDX + 0x17a0]
007af9ed  8b8f08010000  MOV ECX,dword ptr [EDI + 0x108]
007af9f3  8906  MOV dword ptr [ESI],EAX
007af9f5  894e04  MOV dword ptr [ESI + 0x4],ECX
007af9f8  8b870c010000  MOV EAX,dword ptr [EDI + 0x10c]
007af9fe  8b8f10010000  MOV ECX,dword ptr [EDI + 0x110]
007afa04  8982a8170000  MOV dword ptr [EDX + 0x17a8],EAX
007afa0a  898aac170000  MOV dword ptr [EDX + 0x17ac],ECX
007afa10  8b8714010000  MOV EAX,dword ptr [EDI + 0x114]
007afa16  8b8f18010000  MOV ECX,dword ptr [EDI + 0x118]
007afa1c  8982b0170000  MOV dword ptr [EDX + 0x17b0],EAX
007afa22  898ab4170000  MOV dword ptr [EDX + 0x17b4],ECX
007afa28  8b871c010000  MOV EAX,dword ptr [EDI + 0x11c]
007afa2e  8b8f20010000  MOV ECX,dword ptr [EDI + 0x120]
007afa34  33ff  XOR EDI,EDI
007afa36  8975d0  MOV dword ptr [EBP + -0x30],ESI
007afa39  8982b8170000  MOV dword ptr [EDX + 0x17b8],EAX
007afa3f  898abc170000  MOV dword ptr [EDX + 0x17bc],ECX
007afa45  897dc8  MOV dword ptr [EBP + -0x38],EDI
007afa48  837e0401  CMP dword ptr [ESI + 0x4],0x1
007afa4c  754a  JNZ 0x007afa98
007afa4e  833e00  CMP dword ptr [ESI],0x0
007afa51  7445  JZ 0x007afa98
007afa53  8b0d9c16c700  MOV ECX,dword ptr [0x00c7169c]
007afa59  8b812ca40200  MOV EAX,dword ptr [ECX + 0x2a42c]
007afa5f  2b8128a40200  SUB EAX,dword ptr [ECX + 0x2a428]
007afa65  c1f802  SAR EAX,0x2
007afa68  3906  CMP dword ptr [ESI],EAX
007afa6a  7c2c  JL 0x007afa98
007afa6c  83ff03  CMP EDI,0x3
007afa6f  731d  JNC 0x007afa8e
007afa71  b903000000  MOV ECX,0x3
007afa76  2bcf  SUB ECX,EDI
007afa78  8b7dd0  MOV EDI,dword ptr [EBP + -0x30]
007afa7b  03c9  ADD ECX,ECX
007afa7d  81e1feffff3f  AND ECX,0x3ffffffe
007afa83  83c608  ADD ESI,0x8
007afa86  f3a5  MOVSD.REP ES:EDI,ESI
007afa88  8b75d0  MOV ESI,dword ptr [EBP + -0x30]
007afa8b  8b7dc8  MOV EDI,dword ptr [EBP + -0x38]
007afa8e  c782b817000000000000  MOV dword ptr [EDX + 0x17b8],0x0
007afa98  47  INC EDI
007afa99  83c608  ADD ESI,0x8
007afa9c  897dc8  MOV dword ptr [EBP + -0x38],EDI
007afa9f  8975d0  MOV dword ptr [EBP + -0x30],ESI
007afaa2  83ff04  CMP EDI,0x4
007afaa5  72a1  JC 0x007afa48
007afaa7  8b75b8  MOV ESI,dword ptr [EBP + -0x48]
007afaaa  8bca  MOV ECX,EDX
007afaac  8b8608020000  MOV EAX,dword ptr [ESI + 0x208]
007afab2  89825c140000  MOV dword ptr [EDX + 0x145c],EAX
007afab8  0fb7860c020000  MOVZX EAX,word ptr [ESI + 0x20c]
007afabf  6689827c130000  MOV word ptr [EDX + 0x137c],AX
007afac6  0fb7860e020000  MOVZX EAX,word ptr [ESI + 0x20e]
007afacd  6689827e130000  MOV word ptr [EDX + 0x137e],AX
007afad4  0f108610020000  MOVUPS XMM0,xmmword ptr [ESI + 0x210]
007afadb  0f118210190000  MOVUPS xmmword ptr [EDX + 0x1910],XMM0
007afae2  f30f7e8620020000  MOVQ XMM0,qword ptr [ESI + 0x220]
007afaea  660fd68220190000  MOVQ qword ptr [EDX + 0x1920],XMM0
007afaf2  8b8628020000  MOV EAX,dword ptr [ESI + 0x228]
007afaf8  898228190000  MOV dword ptr [EDX + 0x1928],EAX
007afafe  8b8648030000  MOV EAX,dword ptr [ESI + 0x348]
007afb04  89822c190000  MOV dword ptr [EDX + 0x192c],EAX
007afb0a  8b864c030000  MOV EAX,dword ptr [ESI + 0x34c]
007afb10  898230190000  MOV dword ptr [EDX + 0x1930],EAX
007afb16  8b8650030000  MOV EAX,dword ptr [ESI + 0x350]
007afb1c  898234190000  MOV dword ptr [EDX + 0x1934],EAX
007afb22  8b8654030000  MOV EAX,dword ptr [ESI + 0x354]
007afb28  898238190000  MOV dword ptr [EDX + 0x1938],EAX
007afb2e  8b8658030000  MOV EAX,dword ptr [ESI + 0x358]
007afb34  89823c190000  MOV dword ptr [EDX + 0x193c],EAX
007afb3a  8b865c030000  MOV EAX,dword ptr [ESI + 0x35c]
007afb40  898240190000  MOV dword ptr [EDX + 0x1940],EAX
007afb46  8b8660030000  MOV EAX,dword ptr [ESI + 0x360]
007afb4c  898244190000  MOV dword ptr [EDX + 0x1944],EAX
007afb52  8b8664030000  MOV EAX,dword ptr [ESI + 0x364]
007afb58  898248190000  MOV dword ptr [EDX + 0x1948],EAX
007afb5e  8b8668030000  MOV EAX,dword ptr [ESI + 0x368]
007afb64  89824c190000  MOV dword ptr [EDX + 0x194c],EAX
007afb6a  8b463c  MOV EAX,dword ptr [ESI + 0x3c]
007afb6d  89828c180000  MOV dword ptr [EDX + 0x188c],EAX
007afb73  8b4640  MOV EAX,dword ptr [ESI + 0x40]
007afb76  8982e8180000  MOV dword ptr [EDX + 0x18e8],EAX
007afb7c  8a86d0050000  MOV AL,byte ptr [ESI + 0x5d0]
007afb82  8882ec1e0000  MOV byte ptr [EDX + 0x1eec],AL
007afb88  0fb686d1050000  MOVZX EAX,byte ptr [ESI + 0x5d1]
007afb8f  8982f01e0000  MOV dword ptr [EDX + 0x1ef0],EAX
007afb95  c6827301000000  MOV byte ptr [EDX + 0x173],0x0
007afb9c  e87f000000  CALL 0x007afc20
007afba1  8b55bc  MOV EDX,dword ptr [EBP + -0x44]
007afba4  85d2  TEST EDX,EDX
007afba6  7432  JZ 0x007afbda
007afba8  8b4dcc  MOV ECX,dword ptr [EBP + -0x34]
007afbab  8bc2  MOV EAX,EDX
007afbad  2bca  SUB ECX,EDX
007afbaf  83e1fc  AND ECX,0xfffffffc
007afbb2  81f900100000  CMP ECX,0x1000
007afbb8  7216  JC 0x007afbd0
007afbba  8b52fc  MOV EDX,dword ptr [EDX + -0x4]
007afbbd  83c123  ADD ECX,0x23
007afbc0  2bc2  SUB EAX,EDX
007afbc2  83c0fc  ADD EAX,-0x4
007afbc5  83f81f  CMP EAX,0x1f
007afbc8  7606  JBE 0x007afbd0
007afbca  ff159488b100  CALL dword ptr [0x00b18894]
007afbd0  51  PUSH ECX
007afbd1  52  PUSH EDX
007afbd2  e885f53300  CALL 0x00aef15c
007afbd7  83c408  ADD ESP,0x8
007afbda  8b4df4  MOV ECX,dword ptr [EBP + -0xc]
007afbdd  64890d00000000  MOV dword ptr FS:[0x0],ECX
007afbe4  59  POP ECX
007afbe5  5f  POP EDI
007afbe6  5e  POP ESI
007afbe7  8b4dec  MOV ECX,dword ptr [EBP + -0x14]
007afbea  33cd  XOR ECX,EBP
007afbec  e83af53300  CALL 0x00aef12b
007afbf1  8be5  MOV ESP,EBP
007afbf3  5d  POP EBP
007afbf4  8be3  MOV ESP,EBX
007afbf6  5b  POP EBX
007afbf7  c20400  RET 0x4
007afbfa  e8c15fc6ff  CALL 0x00415bc0
007afbff  e8bc5fc6ff  CALL 0x00415bc0
007afc04  15ec7a0087  ADC EAX,0x87007aec
007afc09  eb7a  JMP 0x007afc85