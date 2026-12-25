/* Static decompiler output; not original source. Address 0x008fa390 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008fa390(int *param_1)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  char cVar3;
  int ***pppiVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  int ***pppiVar8;
  LPCSTR **pppCVar9;
  uint uVar10;
  undefined4 uVar11;
  int ****ppppiVar12;
  undefined4 *puVar13;
  undefined4 ****ppppuVar14;
  int iVar15;
  char ****ppppcVar16;
  LPCSTR ***ppppCVar17;
  char *pcVar18;
  int ****ppppiVar19;
  LPCSTR ***ppppCVar20;
  uint uVar21;
  uint *puVar22;
  int ****ppppiVar23;
  int ****ppppiVar24;
  int ****ppppiVar25;
  _SHFILEOPSTRUCTA local_2f0;
  _SHFILEOPSTRUCTA local_2d0;
  int *local_2b0;
  uint local_2ac;
  undefined1 *local_2a8;
  int ***local_2a4;
  char local_29d;
  int ***local_29c;
  int ***local_298;
  LPCSTR **local_294;
  int ***local_290;
  undefined4 ***local_28c [5];
  uint local_278;
  char ***local_274 [4];
  undefined4 local_264;
  uint local_260;
  int ***local_25c;
  int **ppiStack_258;
  int **ppiStack_254;
  int **ppiStack_250;
  int ***local_24c;
  int ***local_248;
  LPCSTR **local_244;
  int **ppiStack_240;
  int **ppiStack_23c;
  int **ppiStack_238;
  int ***local_234;
  int ***local_230;
  int ***local_22c;
  int **ppiStack_228;
  int **ppiStack_224;
  int **ppiStack_220;
  int ***local_21c;
  int ***local_218;
  char local_214 [256];
  char local_114 [256];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8._0_1_ = 0xff;
  local_8._1_3_ = 0xffffff;
  puStack_c = &LAB_00b07cb7;
  local_10 = ExceptionList;
  uVar10 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_2b0 = param_1;
  local_2ac = 0;
  iVar15 = *param_1;
  iVar7 = param_1[1] - iVar15 >> 0x1f;
  local_14 = uVar10;
  if ((param_1[1] - iVar15) / 0x50 + iVar7 != iVar7) {
    do {
      ppppiVar25 = (int ****)(local_2ac * 0x50 + iVar15);
      ppppiVar24 = ppppiVar25 + 1;
      local_29c = (int ***)ppppiVar25;
      if (*ppppiVar25 == (int ***)0x2) {
        uVar11 = FUN_009586f0(DAT_00c7169c + 0x4a938,"#MOD_UNINSTALLING");
        if ((int ***)0xf < ppppiVar25[6]) {
          ppppiVar24 = (int ****)*ppppiVar24;
        }
        FUN_0041e420(local_214,0x100,uVar11,ppppiVar24);
        pcVar18 = local_214;
        do {
          cVar3 = *pcVar18;
          pcVar18 = pcVar18 + 1;
        } while (cVar3 != '\0');
        FUN_0040ccd0(local_214,(int)pcVar18 - (int)(local_214 + 1));
        local_29c = ppppiVar25[0xb];
        ppppiVar24 = ppppiVar25 + 7;
        local_244 = (LPCSTR **)0x0;
        local_234 = (int ***)0x0;
        local_230 = (int ***)0x0;
        if ((int ***)0xf < ppppiVar25[0xc]) {
          ppppiVar24 = (int ****)*ppppiVar24;
        }
        if (&DAT_0000000f < local_29c) {
          ppppiVar25 = (int ****)((uint)local_29c | 0xf);
          if ((int ****)0x7fffffff < ppppiVar25) {
            ppppiVar25 = (int ****)0x7fffffff;
          }
          local_244 = (LPCSTR **)FUN_0040cf00();
          memcpy(local_244,ppppiVar24,(size_t)((int)local_29c + 1));
          local_230 = (int ***)ppppiVar25;
        }
        else {
          local_244 = (LPCSTR **)*ppppiVar24;
          ppiStack_240 = (int **)ppppiVar24[1];
          ppiStack_23c = (int **)ppppiVar24[2];
          ppiStack_238 = (int **)ppppiVar24[3];
          local_230 = (int ***)&DAT_0000000f;
        }
        local_8._0_1_ = 6;
        local_8._1_3_ = 0;
        local_234 = local_29c;
        FUN_004997f0(&DAT_00b76eac,1);
        ppppiVar23 = (int ****)0x0;
        ppppCVar20 = (LPCSTR ***)local_244;
        ppppiVar24 = (int ****)local_234;
        ppppiVar25 = (int ****)local_230;
        if ((int ****)local_234 != (int ****)0x0) {
          do {
            ppppCVar17 = &local_244;
            if (&DAT_0000000f < ppppiVar25) {
              ppppCVar17 = ppppCVar20;
            }
            if (*(char *)((int)ppppCVar17 + (int)ppppiVar23) == '/') {
              ppppCVar17 = &local_244;
              if (&DAT_0000000f < ppppiVar25) {
                ppppCVar17 = ppppCVar20;
              }
              *(undefined1 *)((int)ppppCVar17 + (int)ppppiVar23) = 0x5c;
              ppppCVar20 = (LPCSTR ***)local_244;
              ppppiVar24 = (int ****)local_234;
              ppppiVar25 = (int ****)local_230;
            }
            ppppiVar23 = (int ****)((int)ppppiVar23 + 1);
          } while (ppppiVar23 < ppppiVar24);
        }
        if (ppppiVar24 < ppppiVar25) {
          local_234 = (int ***)((int)ppppiVar24 + 1);
          ppppCVar17 = &local_244;
          if (&DAT_0000000f < ppppiVar25) {
            ppppCVar17 = ppppCVar20;
          }
          *(undefined2 *)((int)ppppCVar17 + (int)ppppiVar24) = 0;
        }
        else {
          if (ppppiVar24 == (int ****)0x7fffffff) goto LAB_008fb119;
          local_290 = (int ***)((uint)((int)ppppiVar24 + 1) | 0xf);
          if (local_290 < (int ****)0x80000000) {
            if ((int ****)(0x7fffffff - ((uint)ppppiVar25 >> 1)) < ppppiVar25) {
              local_290 = (int ***)(int ****)0x7fffffff;
            }
            else {
              ppppiVar23 = (int ****)((int)ppppiVar25 + ((uint)ppppiVar25 >> 1));
              if (local_290 < ppppiVar23) {
                local_290 = (int ***)ppppiVar23;
              }
            }
          }
          else {
            local_290 = (int ***)(int ****)0x7fffffff;
          }
          local_294 = (LPCSTR **)FUN_0040cf00();
          pppCVar9 = local_244;
          local_234 = (int ***)((int)ppppiVar24 + 1);
          local_230 = local_290;
          local_29c = (int ***)((int)local_294 + (int)ppppiVar24);
          local_298 = (int ***)((undefined1 *)((int)ppppiVar24 + 1) + (int)local_294);
          if (ppppiVar25 < (int ****)0x10) {
            memcpy(local_294,&local_244,(size_t)ppppiVar24);
            *(undefined1 *)local_29c = 0;
            *(undefined1 *)local_298 = 0;
          }
          else {
            memcpy(local_294,local_244,(size_t)ppppiVar24);
            ppppiVar24 = (int ****)((int)ppppiVar25 + 1);
            *(undefined1 *)local_29c = 0;
            *(undefined1 *)local_298 = 0;
            ppppCVar20 = (LPCSTR ***)pppCVar9;
            if ((int ****)0xfff < ppppiVar24) {
              ppppCVar20 = (LPCSTR ***)pppCVar9[-1];
              ppppiVar24 = ppppiVar25 + 9;
              if ((undefined1 *)0x1f < (undefined1 *)((int)pppCVar9 + (-4 - (int)ppppCVar20)))
              goto LAB_008fb113;
            }
            FUN_00aef15c(ppppCVar20,ppppiVar24);
          }
          local_244 = local_294;
        }
        local_2f0.hwnd = (HWND)0x0;
        local_2f0.wFunc = 0;
        local_2f0.pFrom = (LPCSTR)0x0;
        local_2f0.pTo = (LPCSTR)0x0;
        local_2f0._24_4_ = 0;
        local_2f0._16_8_ = 0;
        local_2f0.lpszProgressTitle._2_2_ = 0;
        if (DAT_00c73680 == 0) {
          FUN_00a69f60(0x10001,0);
          local_2f0.hwnd = (HWND)0x0;
        }
        else if (DAT_00c73694 == 0x60001) {
          local_2f0.hwnd = *(HWND *)(DAT_00c7999c + 0x2b4);
        }
        else {
          FUN_00a69f60(0x1000e,"Win32: Platform not initialized");
          local_2f0.hwnd = (HWND)0x0;
        }
        local_2f0.fFlags = 0x614;
        local_2f0.pFrom = (LPCSTR)&local_244;
        if (&DAT_0000000f < local_230) {
          local_2f0.pFrom = (LPCSTR)local_244;
        }
        local_2f0.wFunc = 3;
        SHFileOperationA(&local_2f0);
        local_8._0_1_ = 0xff;
        local_8._1_3_ = 0xffffff;
        if (&DAT_0000000f < local_230) {
          ppppiVar24 = (int ****)((int)local_230 + 1);
          ppppCVar20 = (LPCSTR ***)local_244;
          if ((int ****)0xfff < ppppiVar24) {
            ppppCVar20 = (LPCSTR ***)local_244[-1];
            ppppiVar24 = (int ****)(local_230 + 9);
            if ((undefined1 *)0x1f < (undefined1 *)((int)local_244 + (-4 - (int)ppppCVar20)))
            goto LAB_008fb113;
          }
          FUN_00aef15c(ppppCVar20,ppppiVar24);
        }
        local_234 = (int ***)0x0;
        local_230 = (int ***)&DAT_0000000f;
        local_244 = (LPCSTR **)((uint)local_244 & 0xffffff00);
      }
      else {
        pcVar18 = "#MOD_INSTALLING";
        if (*ppppiVar25 != (int ***)0x1) {
          pcVar18 = "#MOD_UPDATING";
        }
        uVar11 = FUN_009586f0(DAT_00c7169c + 0x4a938,pcVar18);
        if ((int ***)0xf < ppppiVar25[6]) {
          ppppiVar24 = (int ****)*ppppiVar24;
        }
        FUN_0041e420(local_114,0x100,uVar11,ppppiVar24,uVar10);
        pcVar18 = local_114;
        do {
          cVar3 = *pcVar18;
          pcVar18 = pcVar18 + 1;
        } while (cVar3 != '\0');
        FUN_0040ccd0(local_114,(int)pcVar18 - (int)(local_114 + 1));
        local_290 = ppppiVar25[0xb];
        ppppiVar24 = ppppiVar25 + 7;
        local_25c = (int ***)0x0;
        local_24c = (int ***)0x0;
        local_248 = (int ***)0x0;
        if ((int ***)0xf < ppppiVar25[0xc]) {
          ppppiVar24 = (int ****)*ppppiVar24;
        }
        if (&DAT_0000000f < local_290) {
          ppppiVar25 = (int ****)((uint)local_290 | 0xf);
          if ((int ****)0x7fffffff < ppppiVar25) {
            ppppiVar25 = (int ****)0x7fffffff;
          }
          local_25c = (int ***)FUN_0040cf00();
          memcpy(local_25c,ppppiVar24,(size_t)((int)local_290 + 1));
          local_248 = (int ***)ppppiVar25;
        }
        else {
          local_25c = *ppppiVar24;
          ppiStack_258 = (int **)ppppiVar24[1];
          ppiStack_254 = (int **)ppppiVar24[2];
          ppiStack_250 = (int **)ppppiVar24[3];
          local_248 = (int ***)&DAT_0000000f;
        }
        local_2a4 = local_29c + 0xd;
        local_8 = 0;
        local_22c = (int ***)0x0;
        local_21c = (int ***)0x0;
        local_218 = (int ***)0x0;
        ppppiVar24 = (int ****)local_29c[0x11];
        ppppiVar25 = (int ****)local_2a4;
        if ((int ***)0xf < local_29c[0x12]) {
          ppppiVar25 = (int ****)*local_2a4;
        }
        local_24c = local_290;
        if (&DAT_0000000f < ppppiVar24) {
          ppppiVar23 = (int ****)((uint)ppppiVar24 | 0xf);
          if ((int ****)0x7fffffff < ppppiVar23) {
            ppppiVar23 = (int ****)0x7fffffff;
          }
          local_290 = (int ***)ppppiVar25;
          local_22c = (int ***)FUN_0040cf00();
          memcpy(local_22c,local_290,(size_t)((int)ppppiVar24 + 1));
          ppppiVar25 = (int ****)local_290;
          local_218 = (int ***)ppppiVar23;
        }
        else {
          local_22c = *ppppiVar25;
          ppiStack_228 = (int **)ppppiVar25[1];
          ppiStack_224 = (int **)ppppiVar25[2];
          ppiStack_220 = (int **)ppppiVar25[3];
          local_218 = (int ***)&DAT_0000000f;
        }
        local_290 = (int ***)ppppiVar25;
        local_8._0_1_ = 1;
        local_21c = (int ***)ppppiVar24;
        FUN_004997f0(&DAT_00b76eac,1);
        FUN_004997f0(&DAT_00b76eac,1);
        ppppiVar19 = (int ****)0x0;
        ppppiVar24 = (int ****)local_248;
        ppppiVar25 = (int ****)local_25c;
        ppppiVar23 = (int ****)local_24c;
        if ((int ****)local_24c != (int ****)0x0) {
          do {
            ppppiVar12 = &local_25c;
            if (&DAT_0000000f < ppppiVar24) {
              ppppiVar12 = ppppiVar25;
            }
            if (*(char *)((int)ppppiVar12 + (int)ppppiVar19) == '/') {
              ppppiVar23 = &local_25c;
              if (&DAT_0000000f < ppppiVar24) {
                ppppiVar23 = ppppiVar25;
              }
              *(undefined1 *)((int)ppppiVar23 + (int)ppppiVar19) = 0x5c;
              ppppiVar24 = (int ****)local_248;
              ppppiVar25 = (int ****)local_25c;
              ppppiVar23 = (int ****)local_24c;
            }
            ppppiVar19 = (int ****)((int)ppppiVar19 + 1);
          } while (ppppiVar19 < ppppiVar23);
        }
        ppppiVar19 = (int ****)0x0;
        ppppiVar24 = (int ****)local_21c;
        ppppiVar25 = (int ****)local_218;
        ppppiVar23 = (int ****)local_22c;
        if ((int ****)local_21c != (int ****)0x0) {
          do {
            ppppiVar12 = &local_22c;
            if (&DAT_0000000f < ppppiVar25) {
              ppppiVar12 = ppppiVar23;
            }
            if (*(char *)((int)ppppiVar12 + (int)ppppiVar19) == '/') {
              ppppiVar24 = &local_22c;
              if (&DAT_0000000f < ppppiVar25) {
                ppppiVar24 = ppppiVar23;
              }
              *(undefined1 *)((int)ppppiVar24 + (int)ppppiVar19) = 0x5c;
              ppppiVar24 = (int ****)local_21c;
              ppppiVar25 = (int ****)local_218;
              ppppiVar23 = (int ****)local_22c;
            }
            ppppiVar19 = (int ****)((int)ppppiVar19 + 1);
          } while (ppppiVar19 < ppppiVar24);
        }
        FUN_004997f0(&DAT_00b76fc0,3);
        pppiVar4 = local_24c;
        local_290 = local_248;
        if (local_24c < local_248) {
          ppppiVar24 = &local_25c;
          if (&DAT_0000000f < local_248) {
            ppppiVar24 = (int ****)local_25c;
          }
          puVar1 = (undefined2 *)((int)ppppiVar24 + (int)local_24c);
          local_24c = (int ***)((int)local_24c + 1);
          *puVar1 = 0;
        }
        else {
          if ((int ****)local_24c == (int ****)0x7fffffff) goto LAB_008fb119;
          ppppiVar24 = (int ****)((uint)((int)local_24c + 1) | 0xf);
          if (ppppiVar24 < (int ****)0x80000000) {
            if ((int ****)(0x7fffffff - ((uint)local_248 >> 1)) < local_248) {
              ppppiVar24 = (int ****)0x7fffffff;
            }
            else {
              ppppiVar25 = (int ****)(((uint)local_248 >> 1) + (int)local_248);
              if (ppppiVar24 < ppppiVar25) {
                ppppiVar24 = ppppiVar25;
              }
            }
          }
          else {
            ppppiVar24 = (int ****)0x7fffffff;
          }
          local_298 = (int ***)FUN_0040cf00();
          pppiVar8 = local_25c;
          local_24c = (int ***)((int)pppiVar4 + 1);
          local_294 = (LPCSTR **)((undefined1 *)((int)pppiVar4 + 1) + (int)local_298);
          puVar2 = (undefined1 *)((int)pppiVar4 + (int)local_298);
          local_2a8 = puVar2;
          local_248 = (int ***)ppppiVar24;
          if (local_290 < (int ****)0x10) {
            memcpy(local_298,&local_25c,(size_t)pppiVar4);
            *puVar2 = 0;
            *(undefined1 *)local_294 = 0;
          }
          else {
            memcpy(local_298,local_25c,(size_t)pppiVar4);
            ppppiVar25 = (int ****)((int)local_290 + 1);
            *local_2a8 = 0;
            *(undefined1 *)local_294 = 0;
            ppppiVar24 = (int ****)pppiVar8;
            if ((int ****)0xfff < ppppiVar25) {
              ppppiVar24 = (int ****)pppiVar8[-1];
              ppppiVar25 = (int ****)(local_290 + 9);
              if ((undefined1 *)0x1f < (undefined1 *)((int)pppiVar8 + (-4 - (int)ppppiVar24)))
              goto LAB_008fb113;
            }
            FUN_00aef15c(ppppiVar24,ppppiVar25);
          }
          local_25c = local_298;
        }
        pppiVar4 = local_21c;
        local_298 = local_218;
        if (local_21c < local_218) {
          ppppiVar24 = &local_22c;
          if (&DAT_0000000f < local_218) {
            ppppiVar24 = (int ****)local_22c;
          }
          puVar1 = (undefined2 *)((int)ppppiVar24 + (int)local_21c);
          local_21c = (int ***)((int)local_21c + 1);
          *puVar1 = 0;
        }
        else {
          if ((int ****)local_21c == (int ****)0x7fffffff) goto LAB_008fb119;
          ppppiVar24 = (int ****)((uint)((int)local_21c + 1) | 0xf);
          if (ppppiVar24 < (int ****)0x80000000) {
            if ((int ****)(0x7fffffff - ((uint)local_218 >> 1)) < local_218) {
              ppppiVar24 = (int ****)0x7fffffff;
            }
            else {
              ppppiVar25 = (int ****)(((uint)local_218 >> 1) + (int)local_218);
              if (ppppiVar24 < ppppiVar25) {
                ppppiVar24 = ppppiVar25;
              }
            }
          }
          else {
            ppppiVar24 = (int ****)0x7fffffff;
          }
          local_290 = (int ***)FUN_0040cf00();
          pppiVar8 = local_22c;
          local_21c = (int ***)((int)pppiVar4 + 1);
          local_294 = (LPCSTR **)((undefined1 *)((int)pppiVar4 + 1) + (int)local_290);
          puVar2 = (undefined1 *)((int)local_290 + (int)pppiVar4);
          local_2a8 = puVar2;
          local_218 = (int ***)ppppiVar24;
          if (local_298 < (int ****)0x10) {
            memcpy(local_290,&local_22c,(size_t)pppiVar4);
            *puVar2 = 0;
            *(undefined1 *)local_294 = 0;
          }
          else {
            memcpy(local_290,local_22c,(size_t)pppiVar4);
            ppppiVar25 = (int ****)((int)local_298 + 1);
            *local_2a8 = 0;
            *(undefined1 *)local_294 = 0;
            ppppiVar24 = (int ****)pppiVar8;
            if ((int ****)0xfff < ppppiVar25) {
              ppppiVar24 = (int ****)pppiVar8[-1];
              ppppiVar25 = (int ****)(local_298 + 9);
              if ((undefined1 *)0x1f < (undefined1 *)((int)pppiVar8 + (-4 - (int)ppppiVar24)))
              goto LAB_008fb113;
            }
            FUN_00aef15c(ppppiVar24,ppppiVar25);
          }
          local_22c = local_290;
        }
        local_2d0.hwnd = (HWND)0x0;
        local_2d0.wFunc = 0;
        local_2d0.pFrom = (LPCSTR)0x0;
        local_2d0.pTo = (LPCSTR)0x0;
        local_2d0._24_4_ = 0;
        local_2d0._16_8_ = 0;
        local_2d0.lpszProgressTitle._2_2_ = 0;
        if (DAT_00c73680 == 0) {
          FUN_00a69f60(0x10001,0);
          local_2d0.hwnd = (HWND)0x0;
        }
        else if (DAT_00c73694 == 0x60001) {
          local_2d0.hwnd = *(HWND *)(DAT_00c7999c + 0x2b4);
        }
        else {
          FUN_00a69f60(0x1000e,"Win32: Platform not initialized");
          local_2d0.hwnd = (HWND)0x0;
        }
        local_2d0.fFlags = 0x614;
        local_2d0.pFrom = (LPCSTR)&local_22c;
        if (&DAT_0000000f < local_218) {
          local_2d0.pFrom = (LPCSTR)local_22c;
        }
        local_2d0.wFunc = 3;
        SHFileOperationA(&local_2d0);
        ppppiVar24 = &local_22c;
        if (&DAT_0000000f < local_218) {
          ppppiVar24 = (int ****)local_22c;
        }
        CreateDirectoryA((LPCSTR)ppppiVar24,(LPSECURITY_ATTRIBUTES)0x0);
        ppppiVar24 = (int ****)local_2a4;
        pppiVar4 = (int ***)local_2a4[4];
        if (0x7fffffffU - (int)pppiVar4 < 0xe) {
LAB_008fb119:
          FUN_0040ccc0();
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        ppppiVar25 = (int ****)local_2a4;
        if ((int ***)0xf < local_2a4[5]) {
          ppppiVar25 = (int ****)*local_2a4;
        }
        FUN_00421680(local_2a4,pppiVar4,ppppiVar25,pppiVar4,"/unfinished.it",0xe);
        local_8 = CONCAT31(local_8._1_3_,2);
        ppppuVar14 = local_28c;
        if (0xf < local_278) {
          ppppuVar14 = (undefined4 ****)local_28c[0];
        }
        puVar13 = (undefined4 *)FUN_00a25090(ppppuVar14,0);
        if (puVar13 != (undefined4 *)0x0) {
          (**(code **)*puVar13)(1);
        }
        local_8._0_1_ = 1;
        if (0xf < local_278) {
          uVar21 = local_278 + 1;
          ppppuVar14 = (undefined4 ****)local_28c[0];
          if (0xfff < uVar21) {
            ppppuVar14 = (undefined4 ****)local_28c[0][-1];
            uVar21 = local_278 + 0x24;
            if (0x1f < (uint)((int)local_28c[0] + (-4 - (int)ppppuVar14))) goto LAB_008fb113;
          }
          FUN_00aef15c(ppppuVar14,uVar21);
        }
        local_2d0.wFunc = 2;
        local_2d0.pTo = (LPCSTR)&local_22c;
        if (&DAT_0000000f < local_218) {
          local_2d0.pTo = (LPCSTR)local_22c;
        }
        local_2d0.pFrom = (LPCSTR)&local_25c;
        if (&DAT_0000000f < local_248) {
          local_2d0.pFrom = (LPCSTR)local_25c;
        }
        SHFileOperationA(&local_2d0);
        if (*(char *)(local_29c + 0x13) != '\0') {
          pppiVar4 = ppppiVar24[4];
          if (0x7fffffffU - (int)pppiVar4 < 0xb) goto LAB_008fb119;
          ppppiVar25 = ppppiVar24;
          if ((int ***)0xf < ppppiVar24[5]) {
            ppppiVar25 = (int ****)*ppppiVar24;
          }
          FUN_00421680(local_2a4,pppiVar4,ppppiVar25,pppiVar4,"/disable.it",0xb);
          local_8 = CONCAT31(local_8._1_3_,3);
          ppppuVar14 = local_28c;
          if (0xf < local_278) {
            ppppuVar14 = (undefined4 ****)local_28c[0];
          }
          puVar13 = (undefined4 *)FUN_00a25090(ppppuVar14,0);
          if (puVar13 != (undefined4 *)0x0) {
            (**(code **)*puVar13)(1);
          }
          local_8._0_1_ = 1;
          if (0xf < local_278) {
            uVar21 = local_278 + 1;
            ppppuVar14 = (undefined4 ****)local_28c[0];
            if (0xfff < uVar21) {
              ppppuVar14 = (undefined4 ****)local_28c[0][-1];
              uVar21 = local_278 + 0x24;
              if (0x1f < (uint)((int)local_28c[0] + (-4 - (int)ppppuVar14))) goto LAB_008fb113;
            }
            FUN_00aef15c(ppppuVar14,uVar21);
          }
        }
        pppiVar4 = ppppiVar24[4];
        if (0x7fffffffU - (int)pppiVar4 < 0xe) goto LAB_008fb119;
        if ((int ***)0xf < ppppiVar24[5]) {
          ppppiVar24 = (int ****)*ppppiVar24;
        }
        FUN_00421680(local_2a4,pppiVar4,ppppiVar24,pppiVar4,"/unfinished.it",0xe);
        local_8 = CONCAT31(local_8._1_3_,4);
        ppppcVar16 = local_274;
        if (0xf < local_260) {
          ppppcVar16 = (char ****)local_274[0];
        }
        iVar15 = FUN_00a17180(ppppcVar16);
        local_29d = iVar15 != 0;
        if (iVar15 != 0) {
          if (DAT_00c7de78 == 0) {
            puVar22 = &DAT_00c7f618;
          }
          else {
            puVar22 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar5 = *(uint *)(iVar15 + -4);
          uVar21 = *puVar22;
          *puVar22 = *puVar22 - uVar5;
          puVar22[1] = puVar22[1] - (uint)(uVar21 < uVar5);
          free((uint *)(iVar15 + -4));
        }
        if (local_29d != '\0') {
          ppppcVar16 = local_274;
          if (0xf < local_260) {
            ppppcVar16 = (char ****)local_274[0];
          }
          remove((char *)ppppcVar16);
        }
        local_8._0_1_ = 1;
        if (0xf < local_260) {
          uVar21 = local_260 + 1;
          ppppcVar16 = (char ****)local_274[0];
          if (0xfff < uVar21) {
            ppppcVar16 = (char ****)local_274[0][-1];
            uVar21 = local_260 + 0x24;
            if ((char *)0x1f < (char *)((int)local_274[0] + (-4 - (int)ppppcVar16)))
            goto LAB_008fb113;
          }
          FUN_00aef15c(ppppcVar16,uVar21);
        }
        local_8._0_1_ = 0;
        local_264 = 0;
        local_260 = 0xf;
        local_274[0] = (char ***)((uint)local_274[0] & 0xffffff00);
        if (&DAT_0000000f < local_218) {
          ppppiVar25 = (int ****)((int)local_218 + 1);
          ppppiVar24 = (int ****)local_22c;
          if ((int ****)0xfff < ppppiVar25) {
            ppppiVar24 = (int ****)local_22c[-1];
            ppppiVar25 = (int ****)(local_218 + 9);
            if ((undefined1 *)0x1f < (undefined1 *)((int)local_22c + (-4 - (int)ppppiVar24)))
            goto LAB_008fb113;
          }
          FUN_00aef15c(ppppiVar24,ppppiVar25);
        }
        local_8._0_1_ = 0xff;
        local_8._1_3_ = 0xffffff;
        local_21c = (int ***)0x0;
        local_218 = (int ***)&DAT_0000000f;
        local_22c = (int ***)((uint)local_22c & 0xffffff00);
        if (&DAT_0000000f < local_248) {
          ppppiVar25 = (int ****)((int)local_248 + 1);
          ppppiVar24 = (int ****)local_25c;
          if ((int ****)0xfff < ppppiVar25) {
            ppppiVar24 = (int ****)local_25c[-1];
            ppppiVar25 = (int ****)(local_248 + 9);
            if ((undefined1 *)0x1f < (undefined1 *)((int)local_25c + (-4 - (int)ppppiVar24))) {
LAB_008fb113:
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(ppppiVar24,ppppiVar25);
        }
      }
      local_2ac = local_2ac + 1;
      iVar15 = *local_2b0;
    } while (local_2ac < (uint)((local_2b0[1] - iVar15) / 0x50));
  }
  *(undefined1 *)(local_2b0 + 3) = 1;
  ExceptionList = local_10;
  return;
}

