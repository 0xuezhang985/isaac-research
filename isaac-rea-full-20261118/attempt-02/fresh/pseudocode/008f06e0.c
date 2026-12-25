/* Static decompiler output; not original source. Address 0x008f06e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008f06e0(void)

{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  undefined1 *puVar9;
  char *****pppppcVar10;
  undefined4 uVar11;
  int in_ECX;
  int iVar12;
  undefined4 ******ppppppuVar13;
  char ****ppppcVar14;
  char ******ppppppcVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  undefined1 local_590 [8];
  int local_588;
  undefined1 local_584 [8];
  int local_57c;
  undefined1 local_578 [8];
  int local_570;
  undefined1 local_56c [8];
  int local_564;
  undefined1 local_560 [8];
  int local_558;
  undefined1 local_554 [20];
  undefined8 local_540;
  undefined1 local_534 [4];
  char *****local_530;
  char ****ppppcStack_52c;
  char ****ppppcStack_528;
  char ****ppppcStack_524;
  undefined4 local_520;
  int local_514;
  float local_510;
  float local_50c;
  float local_508;
  float local_504;
  float local_500;
  float local_4fc;
  float local_4f8;
  float local_4f4;
  char *****local_4f0;
  char ****ppppcStack_4ec;
  char ****ppppcStack_4e8;
  char ****ppppcStack_4e4;
  int *local_4e0;
  char *****pppppcStack_4dc;
  float local_4d8;
  int local_4d4;
  uint local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  int *local_4c0;
  float local_4bc;
  float local_4b8;
  float local_4b4;
  char *****local_4b0;
  float local_4ac;
  float local_4a8;
  char local_4a1;
  undefined8 local_4a0;
  char *****local_494;
  int *local_490;
  undefined4 *****local_48c [4];
  int local_47c;
  uint local_478;
  char *****local_474;
  char ****ppppcStack_470;
  char ****ppppcStack_46c;
  char ****ppppcStack_468;
  undefined8 local_464;
  undefined4 local_45c;
  ulonglong local_458;
  undefined4 local_450;
  undefined4 local_44c;
  undefined4 local_448;
  uint local_444;
  undefined1 local_440 [1049];
  undefined1 local_27 [3];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = -1;
  puStack_18 = &LAB_00b07527;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar16 = in_ECX + 0x1c;
  local_4c4 = *(float *)(DAT_00c72a20 + 0x44) + *(float *)(in_ECX + 0x14);
  local_4c8 = *(float *)(DAT_00c72a20 + 0x48) + *(float *)(in_ECX + 0x18);
  local_4a0 = CONCAT44(local_4c8,local_4c4);
  local_514 = iVar16;
  local_4d4 = in_ECX;
  local_24 = uVar4;
  puVar5 = (undefined4 *)FUN_0040b0c0("PaperTop","NextSection",0);
  local_494 = (char *****)*puVar5;
  local_4d8 = (float)puVar5[1];
  iVar6 = FUN_0040b0c0("PaperBottom","ListEnd",0);
  local_490 = *(int **)(iVar6 + 4);
  cVar3 = FUN_0040a5d0("PaperTop",1);
  if (((cVar3 != '\0') && (*(int *)(in_ECX + 0x50) != 0)) &&
     (FUN_00408e00(uVar4), *(int *)(in_ECX + 0x50) != 0)) {
    *(undefined1 *)(in_ECX + 0x60) = 0;
  }
  if (*(char *)(in_ECX + 0x125) != '\0') {
    if (*(char *)(in_ECX + 0x8c) == '\0') {
      FUN_0040a030(&local_4a0,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_4a0,&DAT_00c7b640,&DAT_00c7b640);
      local_4c8 = local_4a0._4_4_;
      local_4c4 = (float)local_4a0;
    }
    else {
      FUN_0040a030(&local_4a0,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_4a0,&DAT_00c7b640,&DAT_00c7b640);
      local_4c8 = local_4a0._4_4_;
      local_4c4 = (float)local_4a0;
    }
  }
  fVar18 = DAT_00c35e4c + *(float *)(*(int *)(in_ECX + 0x164) + -0x20);
  fVar17 = (local_4d8 + (float)local_490) - DAT_00c35e24;
  local_4a0 = CONCAT44(local_4c8 + local_4d8,local_4c4 + (float)local_494);
  local_4bc = 2.478522e-32;
  ppppcStack_528 = (char ****)0x5;
  ppppcStack_524 = (char ****)0x9;
  local_4d8 = 9.80909e-45;
  local_4d0 = 0x512578;
  local_540 = 0x900000005;
  local_4b4 = fVar17;
  local_4a8 = fVar18;
  iVar6 = FUN_0040bcd0("PaperMiddle");
  local_490 = *(int **)(iVar6 + 0x30);
  if (fVar17 < fVar18) {
    do {
      if (local_4bc == 0.0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      uVar4 = (uint)local_4bc >> ((byte)ppppcStack_528 & 0x1f) ^ (uint)local_4bc;
      uVar4 = uVar4 << ((byte)ppppcStack_524 & 0x1f) ^ uVar4;
      local_4bc = (float)(uVar4 >> (SUB41(local_4d8,0) & 0x1f) ^ uVar4);
      if (local_490 == (int *)0x0) {
        local_4b8 = 0.0;
      }
      else {
        local_4b8 = (float)((uint)local_4bc % (uint)local_490);
      }
      pfVar7 = (float *)FUN_0040b0c0("PaperMiddle","NextSection",local_4b8);
      local_4ac = *pfVar7;
      local_494 = (char *****)pfVar7[1];
      if (local_4a8 < (float)local_494 + local_4b4) {
        local_4b8 = 5.60519e-45;
        pfVar7 = (float *)FUN_0040b0c0("PaperMiddle","NextSection",4);
        local_4ac = *pfVar7;
        local_494 = (char *****)pfVar7[1];
      }
      cVar3 = FUN_0040a5d0("PaperMiddle",1);
      if (((cVar3 != '\0') && (*(int *)(in_ECX + 0x50) != 0)) &&
         (FUN_00408e00(), *(int *)(in_ECX + 0x50) != 0)) {
        *(undefined1 *)(in_ECX + 0x60) = 0;
      }
      if (*(char *)(in_ECX + 0x125) != '\0') {
        if (*(char *)(in_ECX + 0x8c) == '\0') {
          FUN_0040a030(&local_4a0,&DAT_00c7b640,&DAT_00c7b640);
        }
        else {
          FUN_0040a030(&local_4a0,&DAT_00c7b640,&DAT_00c7b640);
        }
        FUN_0040a030(&local_4a0,&DAT_00c7b640,&DAT_00c7b640);
      }
      local_4b4 = (float)local_494 + local_4b4;
      local_4a0 = CONCAT44(local_4a0._4_4_ + (float)local_494,(float)local_4a0 + local_4ac);
    } while (local_4b4 < local_4a8);
  }
  cVar3 = FUN_0040a5d0("PaperBottom",1);
  if (((cVar3 != '\0') && (*(int *)(in_ECX + 0x50) != 0)) &&
     (FUN_00408e00(), *(int *)(in_ECX + 0x50) != 0)) {
    *(undefined1 *)(in_ECX + 0x60) = 0;
  }
  if (*(char *)(in_ECX + 0x125) != '\0') {
    if (*(char *)(in_ECX + 0x8c) == '\0') {
      FUN_0040a030(&local_4a0,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_4a0,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_4a0,&DAT_00c7b640,&DAT_00c7b640);
  }
  iVar12 = *(int *)(in_ECX + 0x164) - *(int *)(in_ECX + 0x160);
  local_4a8 = 0.0;
  iVar6 = iVar12 >> 0x1f;
  if (iVar12 / 0x28 + iVar6 != iVar6) {
    do {
      local_4a1 = '\0';
      local_4b8 = *(float *)(*(int *)(in_ECX + 0x160) + 4 + (int)local_4a8 * 0x28);
      local_4c0 = (int *)(*(int *)(in_ECX + 0x160) + (int)local_4a8 * 0x28);
      local_4b4 = (float)*local_4c0;
      local_4bc = (float)local_4c0[2];
      if (((local_4b4 == 4.2039e-45) || (local_4b4 == 2.8026e-45)) || (local_4b4 == 1.4013e-45)) {
        local_4ac = -NAN;
        if (local_4b4 == 4.2039e-45) {
          local_494 = (char *****)local_4c0[3];
          local_490 = (int *)(DAT_00c72a20 + 0x178);
          FUN_004288a0(local_560,&local_494);
          if ((*(char *)(local_558 + 0xd) != '\0') ||
             (iVar6 = local_558, (int)local_494 < *(int *)(local_558 + 0x10))) {
            iVar6 = local_490[0x15];
          }
          if (iVar6 == local_490[0x15]) {
            cVar3 = FUN_009e9c40(local_494);
            if (cVar3 == '\0') {
              local_4ac = -NAN;
            }
          }
          else {
            iVar6 = *(int *)(in_ECX + 0xc);
            local_490 = (int *)(iVar6 * 5);
            iVar12 = *(int *)(*(int *)(in_ECX + 0x160) + iVar6 * 0x28);
            if (iVar12 == 3) {
              local_490 = *(int **)(*(int *)(in_ECX + 0x160) + 0xc + iVar6 * 0x28);
              if (((local_494 < &DAT_00000050) && (local_490 < (int *)0x50)) &&
                 (piVar1 = (int *)(DAT_00c798c4 + (int)local_494 * 8),
                 piVar8 = (int *)FUN_00557b00(local_534,&local_490), in_ECX = local_4d4,
                 *piVar8 == *piVar1)) {
LAB_008f0d31:
                local_4ac = -2.4216445e+38;
                goto LAB_008f0d3c;
              }
            }
            else if (iVar12 != 1) goto LAB_008f0d31;
            local_4ac = -NAN;
          }
        }
        else if ((local_4b4 == 2.8026e-45) || (local_4b4 == 1.4013e-45)) goto LAB_008f0d31;
LAB_008f0d3c:
        if (local_4d0 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        local_4d0 = local_4d0 >> ((byte)local_540 & 0x1f) ^ local_4d0;
        local_4d0 = local_4d0 << ((byte)((ulonglong)local_540 >> 0x20) & 0x1f) ^ local_4d0;
        local_4d0 = local_4d0 >> (SUB41(local_4d8,0) & 0x1f) ^ local_4d0;
        local_490 = (int *)(local_4d0 % 3);
        cVar3 = FUN_0040a5d0("Checkmark",1);
        if (((cVar3 != '\0') && (*(int *)(iVar16 + 0x34) != 0)) &&
           (FUN_00408e00(), *(int *)(iVar16 + 0x34) != 0)) {
          *(undefined1 *)(iVar16 + 0x44) = 0;
        }
        if (local_4b4 == 4.2039e-45) {
          local_490 = (int *)(DAT_00c72a20 + 0x1cc);
          local_494 = (char *****)local_4c0[3];
          FUN_004288a0(local_56c,&local_494);
          if ((*(char *)(local_564 + 0xd) != '\0') ||
             (iVar6 = local_564, local_4c0[3] < *(int *)(local_564 + 0x10))) {
            iVar6 = *local_490;
          }
          if (iVar6 != *local_490) {
            local_4a1 = '\x01';
            local_4fc = local_4c4 + local_4b8 + DAT_00c35e20 + _DAT_00c35e28;
            local_4f8 = local_4c8 + local_4bc + DAT_00c35e24 + _DAT_00c35e2c;
            if (*(char *)(in_ECX + 0x125) != '\0') {
              if (*(char *)(in_ECX + 0x8c) == '\0') {
                FUN_0040a030(&local_4fc,&DAT_00c7b640,&DAT_00c7b640);
              }
              else {
                FUN_0040a030(&local_4fc,&DAT_00c7b640,&DAT_00c7b640);
              }
              FUN_0040a030(&local_4fc,&DAT_00c7b640,&DAT_00c7b640);
            }
          }
        }
        FUN_008f0040(&local_474);
        local_14 = 0;
        puVar9 = (undefined1 *)FUN_008f2b70(*(undefined4 *)(DAT_00c72a20 + 0x1d0),0);
        local_47c = 0;
        local_478 = 0xf;
        local_48c[0] = (undefined4 ******)0x0;
        if (puVar9 != local_27) {
          FUN_0040ccd0(puVar9,(int)local_27 - (int)puVar9);
        }
        local_444 = 0xf;
        local_448 = 10;
        local_458 = 0x646565736d756e7b;
        local_450 = CONCAT13(local_450._3_1_,0x7d73);
        local_14._0_1_ = 2;
        piVar1 = (int *)local_464;
        local_494 = (char *****)&local_474;
        if (0xf < local_464._4_4_) {
          local_494 = local_474;
        }
        local_4f0 = (char *****)0x0;
        local_4e0 = (int *)0x0;
        pppppcStack_4dc = (char *****)0x0;
        local_490 = (int *)local_464;
        if ((int *)local_464 < (int *)0x10) {
          local_4f0 = (char *****)*local_494;
          ppppcStack_4ec = local_494[1];
          ppppcStack_4e8 = local_494[2];
          ppppcStack_4e4 = local_494[3];
          pppppcStack_4dc = (char *****)&DAT_0000000f;
        }
        else {
          local_4b0 = (char *****)((uint)(int *)local_464 | 0xf);
          if ((char ******)0x7fffffff < local_4b0) {
            local_4b0 = (char *****)0x7fffffff;
          }
          local_4f0 = (char *****)FUN_0040cf00();
          memcpy(local_4f0,local_494,(int)piVar1 + 1);
          pppppcStack_4dc = local_4b0;
        }
        local_490 = piVar1;
        _ppppcStack_528 = CONCAT44(ppppcStack_4e4,ppppcStack_4e8);
        local_4e0 = piVar1;
        local_14._0_1_ = 3;
        local_494 = (char *****)local_458;
        if (piVar1 != (int *)0x0) {
          iVar6 = 0;
          local_530 = local_4f0;
          ppppcStack_52c = ppppcStack_4ec;
          while( true ) {
            pppppcVar10 = (char *****)&local_458;
            if (0xf < local_444) {
              pppppcVar10 = local_494;
            }
            iVar6 = FUN_00557bd0(iVar6,pppppcVar10,10);
            iVar16 = local_514;
            if (iVar6 == -1) break;
            ppppppuVar13 = local_48c;
            if (0xf < local_478) {
              ppppppuVar13 = (undefined4 ******)local_48c[0];
            }
            FUN_00499580(iVar6,10,ppppppuVar13,local_47c);
            iVar6 = iVar6 + local_47c;
          }
        }
        local_530 = local_4f0;
        local_4f0 = (char *****)((uint)local_4f0 & 0xffffff00);
        local_4a0 = CONCAT44(pppppcStack_4dc,local_4e0);
        pppppcStack_4dc = (char *****)0xf;
        local_4e0 = (int *)0x0;
        ppppcStack_52c = ppppcStack_4ec;
        ppppcStack_528 = ppppcStack_4e8;
        ppppcStack_524 = ppppcStack_4e4;
        FUN_0040d040();
        local_474 = local_530;
        ppppcStack_470 = ppppcStack_52c;
        ppppcStack_46c = ppppcStack_528;
        ppppcStack_468 = ppppcStack_524;
        local_444 = 0xf;
        local_14 = (uint)local_14._1_3_ << 8;
        local_464 = local_4a0;
        local_448 = 0;
        local_458 = local_458 & 0xffffffffffffff00;
        if (0xf < local_478) {
          uVar4 = local_478 + 1;
          ppppppuVar13 = (undefined4 ******)local_48c[0];
          if (0xfff < uVar4) {
            ppppppuVar13 = (undefined4 ******)local_48c[0][-1];
            uVar4 = local_478 + 0x24;
            if (0x1f < (uint)((int)local_48c[0] + (-4 - (int)ppppppuVar13))) goto LAB_008f19db;
          }
          FUN_00aef15c(ppppppuVar13,uVar4);
        }
        iVar6 = DAT_00c72a20;
        local_47c = 0;
        local_478 = 0xf;
        local_48c[0] = (undefined4 *****)((uint)local_48c[0] & 0xffffff00);
        local_4b0 = (char *****)&DAT_00000009;
        FUN_004288a0(local_578,&local_4b0);
        in_ECX = local_4d4;
        if ((*(char *)(local_570 + 0xd) != '\0') ||
           (iVar12 = local_570, 9 < *(int *)(local_570 + 0x10))) {
          iVar12 = *(int *)(iVar6 + 0x1cc);
        }
        if (((iVar12 != *(int *)(iVar6 + 0x1cc)) && (*(int *)(local_4d4 + 8) - 1U < 0x1d)) &&
           (*(int *)(DAT_00c7169c + 0x4a920) == 0)) {
          FUN_0040cf50(&local_474);
          local_4b0 = (char *****)FUN_00682b90();
          if (&local_474 != (char ******)local_4b0) {
            if (0xf < local_464._4_4_) {
              uVar4 = local_464._4_4_ + 1;
              ppppppcVar15 = (char ******)local_474;
              if (0xfff < uVar4) {
                ppppppcVar15 = (char ******)local_474[-1];
                uVar4 = local_464._4_4_ + 0x24;
                if ((char *)0x1f < (char *)((int)local_474 + (-4 - (int)ppppppcVar15)))
                goto LAB_008f19db;
              }
              FUN_00aef15c(ppppppcVar15,uVar4);
            }
            local_474 = (char *****)*local_4b0;
            ppppcStack_470 = local_4b0[1];
            ppppcStack_46c = local_4b0[2];
            ppppcStack_468 = local_4b0[3];
            local_464 = *(undefined8 *)(local_4b0 + 4);
            local_4b0[4] = (char ****)0x0;
            local_4b0[5] = (char ****)0xf;
            *(char *)local_4b0 = '\0';
          }
          if (0xf < local_444) {
            uVar4 = local_444 + 1;
            ppppcVar14 = (char ****)(char *****)local_458;
            if (0xfff < uVar4) {
              ppppcVar14 = ((char *****)local_458)[-1];
              uVar4 = local_444 + 0x24;
              if (0x1f < (uint)((int)(char *****)local_458 + (-4 - (int)ppppcVar14)))
              goto LAB_008f19db;
            }
            FUN_00aef15c(ppppcVar14,uVar4);
          }
          local_448 = 0;
          local_444 = 0xf;
          local_458 = local_458 & 0xffffffffffffff00;
        }
        ppppppcVar15 = &local_474;
        if ((local_464._4_4_ < 0x10) ||
           (ppppppcVar15 = (char ******)local_474, (char ******)local_474 != (char ******)0x0)) {
          local_4b0 = (char *****)((int)ppppppcVar15 + 1);
          do {
            cVar3 = *(char *)ppppppcVar15;
            ppppppcVar15 = (char ******)((int)ppppppcVar15 + 1);
          } while (cVar3 != '\0');
        }
        FUN_00a2c250(0,local_440,0x200,1);
        local_494 = (char *****)(DAT_00c7169c + 0x4ae74);
        if (((local_4b4 != 1.4013e-45) && (local_4b4 != 2.8026e-45)) &&
           ((*(int *)(DAT_00c7169c + 0x4a920) != 2 && (*(int *)(DAT_00c7169c + 0x4a920) != 0xb)))) {
          local_494 = (char *****)(DAT_00c7169c + 0x4ae28);
        }
        local_45c = 0;
        local_458 = 0xffff;
        local_4cc = local_4c4 + DAT_00c35e20 + local_4b8;
        local_4f4 = local_4c8 + DAT_00c35e24 + local_4bc;
        local_450 = 0x3f800000;
        local_44c = 0xffffffff;
        local_448 = 0;
        local_444 = 0;
        local_14._0_1_ = 4;
        local_520 = 0;
        local_4b0 = (char *****)(((float)((uint)local_4ac >> 0x10 & 0xff) + 0.0) / 255.0);
        uVar4 = (uint)local_4ac >> 0x18;
        local_490 = (int *)(((float)((uint)local_4ac >> 8 & 0xff) + 0.0) / 255.0);
        local_4ac = ((float)((uint)local_4ac & 0xff) + 0.0) / 255.0;
        local_510 = ((float)uVar4 + 0.0) / 255.0;
        uVar11 = FUN_00a1c480(local_554,local_440,&local_45c,&DAT_00c3793c);
        local_14._0_1_ = 5;
        FUN_00a1c7d0(uVar11,0x3f800000,0x3f800000,local_4b0,local_490,local_4ac,local_510,0,
                     &local_45c);
        FUN_00a55d60();
        FUN_0069dac0();
        local_14 = (uint)local_14._1_3_ << 8;
        local_448 = 0;
        local_444 = 0;
        iVar6 = FUN_00a1ba10(local_440,0xffffffff);
        local_4f4 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]);
        if (local_4b4 == 2.8026e-45) {
          cVar3 = FUN_009e9b50();
          if (cVar3 != '\0') {
            local_490 = (int *)0x0;
            if (local_4b4 == 4.2039e-45) {
LAB_008f16e0:
              local_490 = (int *)(DAT_00c72a20 + 0x1cc);
              local_4cc = (float)local_4c0[3];
              FUN_004288a0(local_590,&local_4cc);
              if ((*(char *)(local_588 + 0xd) != '\0') ||
                 (iVar6 = local_588, local_4c0[3] < *(int *)(local_588 + 0x10))) {
                iVar6 = *local_490;
              }
              local_490 = (int *)(uint)(iVar6 == *local_490);
            }
            cVar3 = FUN_0040a5d0("NoAchievement",1);
            if (((cVar3 != '\0') && (*(int *)(iVar16 + 0x34) != 0)) &&
               (FUN_00408e00(), *(int *)(iVar16 + 0x34) != 0)) {
              *(undefined1 *)(iVar16 + 0x44) = 0;
            }
            local_504 = DAT_00c35e38 + local_4c4 + local_4b8 + DAT_00c35e20 + local_4f4;
            local_500 = DAT_00c35e3c + local_4c8 + local_4bc + DAT_00c35e24 + 0.0;
            if (*(char *)(in_ECX + 0x125) != '\0') {
              if (*(char *)(in_ECX + 0x8c) == '\0') {
                FUN_0040a030(&local_504,&DAT_00c7b640,&DAT_00c7b640);
              }
              else {
                FUN_0040a030(&local_504,&DAT_00c7b640,&DAT_00c7b640);
              }
              FUN_0040a030(&local_504,&DAT_00c7b640,&DAT_00c7b640);
            }
          }
        }
        else if (local_4b4 == 4.2039e-45) {
          local_4cc = (float)local_4c0[3];
          FUN_004288a0(local_584,&local_4cc);
          if ((*(char *)(local_57c + 0xd) != '\0') ||
             (iVar16 = in_ECX + 0x1c, iVar6 = local_57c, local_4c0[3] < *(int *)(local_57c + 0x10)))
          {
            iVar6 = DAT_00c798d0;
          }
          if (iVar6 != DAT_00c798d0) goto LAB_008f16e0;
        }
        local_14 = -1;
        if (0xf < local_464._4_4_) {
          uVar4 = local_464._4_4_ + 1;
          ppppppcVar15 = (char ******)local_474;
          if (0xfff < uVar4) {
            ppppppcVar15 = (char ******)local_474[-1];
            uVar4 = local_464._4_4_ + 0x24;
            if ((char *)0x1f < (char *)((int)local_474 + (-4 - (int)ppppppcVar15))) {
LAB_008f19db:
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(ppppppcVar15,uVar4);
        }
      }
      if (local_4a8 == (float)*(uint *)(in_ECX + 0xc)) {
        cVar3 = FUN_0040a5d0("Cursor",1);
        if (((cVar3 != '\0') && (*(int *)(iVar16 + 0x34) != 0)) &&
           (FUN_00408e00(), *(int *)(iVar16 + 0x34) != 0)) {
          *(undefined1 *)(iVar16 + 0x44) = 0;
        }
        local_50c = 0.0;
        if (local_4a1 == '\0') {
          local_50c = 16.0;
        }
        local_50c = local_4c4 + local_4b8 + DAT_00c35e20 + _DAT_00c35e30 + local_50c;
        local_508 = local_4c8 + local_4bc + DAT_00c35e24 + _DAT_00c35e34 + 0.0;
        if (*(char *)(in_ECX + 0x125) != '\0') {
          if (*(char *)(in_ECX + 0x8c) == '\0') {
            FUN_0040a030(&local_50c,&DAT_00c7b640,&DAT_00c7b640);
          }
          else {
            FUN_0040a030(&local_50c,&DAT_00c7b640,&DAT_00c7b640);
          }
          FUN_0040a030(&local_50c,&DAT_00c7b640,&DAT_00c7b640);
        }
      }
      local_4a8 = (float)((int)local_4a8 + 1);
    } while ((uint)local_4a8 < (uint)((*(int *)(in_ECX + 0x164) - *(int *)(in_ECX + 0x160)) / 0x28))
    ;
  }
  ExceptionList = local_1c;
  return;
}

