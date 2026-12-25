/* Static decompiler output; not original source. Address 0x004a6500 */

/* WARNING: Instruction at (ram,0x004a837f) overlaps instruction at (ram,0x004a8379)
    */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004a844a) */

void FUN_004a6500(void)

{
  byte ********ppppppppbVar1;
  byte bVar2;
  byte ***pppbVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  float *pfVar15;
  byte *****pppppbVar16;
  int *in_ECX;
  char *pcVar17;
  byte *pbVar18;
  byte ************ppppppppppppbVar19;
  int *piVar20;
  int extraout_ECX;
  byte ******ppppppbVar21;
  byte *******pppppppbVar22;
  byte *******pppppppbVar23;
  uint uVar24;
  byte ******ppppppbVar25;
  byte ****ppppbVar26;
  byte *****pppppbVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  double dVar31;
  undefined4 in_stack_ffffff18;
  undefined4 in_stack_ffffff1c;
  undefined4 uVar32;
  undefined4 in_stack_ffffff20;
  TypeDescriptor *pTVar33;
  undefined4 in_stack_ffffff24;
  undefined8 uVar34;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  byte *******local_b4;
  byte *******local_b0;
  byte *******local_ac;
  float local_a8;
  byte ************local_a4;
  byte *******local_a0;
  int *local_9c;
  int *local_98;
  byte *******local_94;
  char local_90 [4];
  int local_8c;
  byte *******local_84;
  int *local_80;
  byte *******local_7c;
  byte ************local_78;
  float local_74;
  float local_70;
  float local_6c;
  byte ************local_68;
  float local_64;
  float local_60;
  uint local_58;
  int *local_54;
  byte *******local_50;
  byte *******local_4c;
  int *local_48;
  char local_41;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  byte ***********pppppppppppbStack_2c;
  float fStack_28;
  byte *******pppppppbStack_24;
  float local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8._0_1_ = 0xff;
  local_8._1_3_ = 0xffffff;
  puStack_c = &LAB_00af312f;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_68 = (byte ************)in_ECX[0xe1];
  local_4c = (byte *******)in_ECX[0xe0];
  local_54 = in_ECX;
  if ((float)local_68 == 0.0) {
    in_stack_ffffff24 = 0x10;
    in_stack_ffffff20 = 0x4a6565;
    FUN_00a112c0(0x10,"Start and End parameters cannot be the same!",local_14);
  }
  fVar29 = ((float)local_4c - 0.0) / ((float)local_68 - 0.0);
  if (fVar29 <= 0.0) {
    fVar29 = 0.0;
  }
  local_58 = 0x3f800000;
  if (1.0 <= fVar29) {
    fVar29 = 1.0;
  }
  iVar6 = (int)(fVar29 * 5.0 + 0.0);
  local_68 = *(byte *************)(&DAT_00c5c630 + iVar6 * 8);
  local_94 = *(byte ********)(&DAT_00c5c634 + iVar6 * 8);
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    FUN_004a6240();
    ppppbVar26 = (byte ****)0x0;
    pppppbVar27 = DAT_00c71678[0x60c0];
    if (pppppbVar27[0x499] != (byte ****)0x0) {
      do {
        pppbVar3 = pppppbVar27[0x497][(int)ppppbVar26];
        if ((((((int)DAT_00c71678[0x9985] < 2) ||
              (pppbVar3[10] != (byte **)((int)&iRam00000000 + 1))) &&
             (0x3dd < (int)pppbVar3[10] - 10U)) ||
            ((cVar5 = (*(code *)(*pppbVar3)[0x12])(), cVar5 == '\0' ||
             (pppbVar3[10] == (byte **)0x362)))) || (((uint)pppbVar3[0x5a] & 0x20000000) != 0)) {
          bVar28 = false;
        }
        else {
          bVar28 = true;
        }
        if (bVar28) {
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          local_30 = 0;
          pppppppppppbStack_2c = (byte ***********)DAT_00c7b640;
          fStack_28 = DAT_00c7b644;
          pppppppbStack_24 = DAT_00c7b640;
          local_20 = DAT_00c7b644;
          local_1c = 0;
          local_18 = 0;
          (*(code *)(*pppbVar3)[9])();
        }
        if (pppbVar3[10] == (byte **)&DAT_00000009) {
          *(undefined1 *)((int)pppbVar3 + 0x173) = 1;
        }
        ppppbVar26 = (byte ****)((int)ppppbVar26 + 1);
        in_ECX = local_54;
      } while (ppppbVar26 < pppppbVar27[0x499]);
    }
    iVar6 = in_ECX[0xdc];
    *(undefined1 *)((int)in_ECX + 0x173) = 0;
    FUN_00812f50(&local_64,in_ECX + 0xcf,iVar6,iVar6,iVar6);
    (**(code **)(*in_ECX + 0x44))();
    pcVar4 = *(code **)(*in_ECX + 4);
    uVar7 = FUN_006eef60();
    (*pcVar4)(0x19c,0,0,uVar7);
    in_ECX[0xcf] = (int)local_64;
    in_ECX[0xd0] = (int)local_60;
    cVar5 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
    *(undefined1 *)((int)in_ECX + 0xbd3) = 0x11;
    *(undefined2 *)(in_ECX + 0x2f4) = 5;
    in_ECX[0xd8] = (int)DAT_00c7b640;
    in_ECX[0xd9] = (int)DAT_00c7b644;
    in_ECX[0xe0] = 0x3f800000;
    *(undefined1 *)(in_ECX + 0xec) = 1;
    in_ECX[0x62] = 0;
    ExceptionList = local_10;
    return;
  }
  cVar5 = *(char *)((int)in_ECX + 0xbd3);
  if (cVar5 == '\x11') {
    if (*(char *)((int)in_ECX + 0x151) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    if (0 < (int)DAT_00c71678[0x994e]) goto LAB_004a68bf;
    uVar7 = 0x3f;
    if (*(ushort *)(in_ECX + 0x2f4) == 1) {
      uVar7 = 0x11;
    }
    FUN_007059f0((int)((float)*(ushort *)(in_ECX + 0x2f4) * 0.4 * 30.0),uVar7);
    piVar20 = in_ECX + 0x2f4;
    *(short *)piVar20 = (short)*piVar20 + -1;
    if ((short)*piVar20 != 0) goto LAB_004a68bf;
    *(undefined1 *)((int)in_ECX + 0xbd3) = 0x12;
    *(undefined2 *)(in_ECX + 0x2f4) = 10;
    local_58 = 0xa7;
    FUN_00956780();
    FUN_0092dc30(local_58,0x40a00000,2,0,0x3dcccccd,0);
LAB_004a68a0:
    cVar5 = FUN_0040a5d0("IdleNoLoop",1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
LAB_004a68bf:
    in_ECX[0xd8] = (int)DAT_00c7b640;
    in_ECX[0xd9] = (int)DAT_00c7b644;
    ExceptionList = local_10;
    return;
  }
  if (cVar5 == '\x12') {
    pbVar10 = (byte *)in_ECX[0x1f];
    if (pbVar10 != (byte *)0x0) {
      if ((char)in_ECX[0x23] != '\0') {
        pbVar8 = pbVar10;
        if (0xf < *(uint *)(pbVar10 + 0x14)) {
          pbVar8 = *(byte **)pbVar10;
        }
        pcVar17 = "IdleNoLoop";
        do {
          bVar2 = *pbVar8;
          bVar28 = bVar2 < (byte)*pcVar17;
          if (bVar2 != *pcVar17) {
LAB_004a6930:
            uVar9 = -(uint)bVar28 | 1;
            goto LAB_004a6935;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar8[1];
          bVar28 = bVar2 < (byte)pcVar17[1];
          if (bVar2 != pcVar17[1]) goto LAB_004a6930;
          pbVar8 = pbVar8 + 2;
          pcVar17 = pcVar17 + 2;
        } while (bVar2 != 0);
        uVar9 = 0;
LAB_004a6935:
        if (uVar9 == 0) {
          FUN_00409100();
          FUN_00409100();
          pbVar10 = (byte *)in_ECX[0x1f];
        }
      }
      if ((pbVar10 != (byte *)0x0) && ((char)in_ECX[0x23] == '\0')) {
        pbVar10 = (byte *)in_ECX[0x1f];
        if (pbVar10 == (byte *)0x0) {
          pbVar10 = &DAT_00b1a4ec;
        }
        else if (0xf < *(uint *)(pbVar10 + 0x14)) {
          pbVar10 = *(byte **)pbVar10;
        }
        pcVar17 = "IdleNoLoop";
        do {
          bVar2 = *pbVar10;
          bVar28 = bVar2 < (byte)*pcVar17;
          if (bVar2 != *pcVar17) {
LAB_004a6994:
            uVar9 = -(uint)bVar28 | 1;
            goto LAB_004a6999;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar10[1];
          bVar28 = bVar2 < (byte)pcVar17[1];
          if (bVar2 != pcVar17[1]) goto LAB_004a6994;
          pbVar10 = pbVar10 + 2;
          pcVar17 = pcVar17 + 2;
        } while (bVar2 != 0);
        uVar9 = 0;
LAB_004a6999:
        if (uVar9 == 0) {
          piVar20 = in_ECX + 0x2f4;
          *(short *)piVar20 = (short)*piVar20 + -1;
          if ((short)*piVar20 == 0) {
            FUN_0040a380("Scream",0);
            goto LAB_004a68bf;
          }
          goto LAB_004a68a0;
        }
      }
    }
    pbVar10 = (byte *)in_ECX[0x1f];
    if ((pbVar10 != (byte *)0x0) && ((char)in_ECX[0x23] == '\0')) {
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar10 = *(byte **)pbVar10;
      }
      pcVar17 = "Scream";
      do {
        bVar2 = *pbVar10;
        bVar28 = bVar2 < (byte)*pcVar17;
        if (bVar2 != *pcVar17) {
LAB_004a6a08:
          uVar9 = -(uint)bVar28 | 1;
          goto LAB_004a6a0d;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar10[1];
        bVar28 = bVar2 < (byte)pcVar17[1];
        if (bVar2 != pcVar17[1]) goto LAB_004a6a08;
        pbVar10 = pbVar10 + 2;
        pcVar17 = pcVar17 + 2;
      } while (bVar2 != 0);
      uVar9 = 0;
LAB_004a6a0d:
      if (uVar9 == 0) {
        *(undefined1 *)((int)in_ECX + 0x173) = 1;
      }
    }
    goto LAB_004a68bf;
  }
  if (cVar5 == '\0') {
    *(undefined1 *)(in_ECX + 0xec) = 1;
    pbVar10 = (byte *)in_ECX[0x1f];
    if (pbVar10 != (byte *)0x0) {
      pbVar8 = pbVar10;
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar8 = *(byte **)pbVar10;
      }
      pbVar18 = &DAT_00b1bc54;
      do {
        bVar2 = *pbVar8;
        bVar28 = bVar2 < *pbVar18;
        if (bVar2 != *pbVar18) {
LAB_004a6a66:
          uVar9 = -(uint)bVar28 | 1;
          goto LAB_004a6a6b;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar8[1];
        bVar28 = bVar2 < pbVar18[1];
        if (bVar2 != pbVar18[1]) goto LAB_004a6a66;
        pbVar8 = pbVar8 + 2;
        pbVar18 = pbVar18 + 2;
      } while (bVar2 != 0);
      uVar9 = 0;
LAB_004a6a6b:
      if ((uVar9 == 0) && ((pbVar10[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_004a6a9e;
    }
    cVar5 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
LAB_004a6a9e:
    *(undefined1 *)((int)in_ECX + 0xbd3) = 0x10;
    in_ECX[0x2f2] = 0;
    in_ECX[0x2f3] = 0;
    uVar9 = FUN_006eef60();
    iVar6 = (int)((ulonglong)uVar9 % 0xffffffff);
    *(short *)(in_ECX + 0x2f4) =
         (short)(int)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) /
                      (4.2949673e+09 / ((float)local_94 - (float)local_68)) + (float)local_68) *
         0x1e;
    uVar9 = FUN_006eef60();
    in_ECX[0x2f6] = 0xff;
    in_ECX[0x2f7] = 0;
    in_ECX[0x2d9] = 8;
    *(char *)((int)in_ECX + 0xbd2) = (char)((ulonglong)uVar9 % 3) + '\x02';
    in_ECX[0x311] = 0x78;
    uVar9 = in_ECX[0x2f8];
    uVar12 = local_54[0x2f8];
    uVar11 = FUN_006eef60();
    local_54[0x2f8] =
         (uVar11 % 600 + 300 & 0x3ff) << 0xf | (uVar12 >> 7 & 0xff | (uVar12 >> 0x19) << 0x12) << 7
         | uVar9 & 0x7f;
    local_54[0x2f9] = 0;
    ExceptionList = local_10;
    return;
  }
  if (cVar5 == '\b') {
    piVar20 = in_ECX + 0x2f4;
    *(short *)piVar20 = (short)*piVar20 + -1;
    if (((short)*piVar20 == 0) || (cVar5 = '\b', *(char *)((int)in_ECX + 0xbd2) == '\0')) {
      *(undefined1 *)((int)in_ECX + 0xbd3) = 0x10;
      cVar5 = '\x10';
      in_ECX[0x104] = 0;
    }
  }
  local_48 = (int *)in_ECX[0xe0];
  local_9c = (int *)in_ECX[0xe1];
  iVar6 = in_ECX[0x2f2];
  in_ECX[0x310] = (int)((1.0 - (float)local_48 / (float)local_9c) * 80.0);
  if (iVar6 == 0x19c) {
    in_ECX[0x310] = 0;
  }
  if (cVar5 != '\x10') {
    if (cVar5 != '\b') {
      ExceptionList = local_10;
      return;
    }
    local_7c = (byte *******)in_ECX[10];
    local_60 = (float)in_ECX[0xb];
    in_ECX[10] = iVar6;
    in_ECX[0xb] = in_ECX[0x2f3];
    if (iVar6 == 0x19c) {
      if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] == '\0')) {
        pbVar10 = (byte *)in_ECX[0x1f];
        if (0xf < *(uint *)(pbVar10 + 0x14)) {
          pbVar10 = *(byte **)pbVar10;
        }
        pcVar17 = "Blink";
        do {
          bVar2 = *pbVar10;
          bVar28 = bVar2 < (byte)*pcVar17;
          if (bVar2 != *pcVar17) {
LAB_004a7bc0:
            uVar9 = -(uint)bVar28 | 1;
            goto LAB_004a7bc5;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar10[1];
          bVar28 = bVar2 < (byte)pcVar17[1];
          if (bVar2 != pcVar17[1]) goto LAB_004a7bc0;
          pbVar10 = pbVar10 + 2;
          pcVar17 = pcVar17 + 2;
        } while (bVar2 != 0);
        uVar9 = 0;
LAB_004a7bc5:
        if (uVar9 == 0) {
          FUN_0040a380(&DAT_00b1bc54,0);
        }
      }
      in_ECX[0xd8] = (int)DAT_00c7b640;
      in_ECX[0xd9] = (int)DAT_00c7b644;
      local_74 = (float)in_ECX[0xcf] - 100.0;
      local_70 = (float)in_ECX[0xd0] - 100.0;
      cVar5 = FUN_00944a40();
      if (cVar5 == '\0') {
        local_74 = (float)in_ECX[0xcf] + 100.0;
        local_70 = (float)in_ECX[0xd0] - 100.0;
        cVar5 = FUN_00944a40();
        if (cVar5 == '\0') {
          local_74 = (float)in_ECX[0xcf] - 100.0;
          local_70 = (float)in_ECX[0xd0] + 100.0;
          cVar5 = FUN_00944a40();
          if (cVar5 == '\0') {
            local_74 = (float)in_ECX[0xcf] + 100.0;
            local_70 = (float)in_ECX[0xd0] + 100.0;
            cVar5 = FUN_00944a40();
            if (cVar5 == '\0') {
              uVar9 = in_ECX[0x2f8];
              uVar12 = uVar9 >> 0xf & 0x3ff;
              if (0x1e < uVar12) {
                uVar12 = 0x1e;
              }
              local_54[0x2f9] = 0;
              local_54[0x2f8] =
                   (((uVar9 >> 0x19) << 10 | uVar12) << 8 | uVar9 >> 7 & 0xff) << 7 | uVar9 & 0x7f;
              in_ECX = local_54;
            }
          }
        }
      }
LAB_004a7d83:
      FUN_004a8b70();
      in_ECX[10] = (int)local_7c;
      in_ECX[0xb] = (int)local_60;
      local_78 = (byte ************)in_ECX[0x2f8];
      local_20 = 0.0;
      local_1c = 0;
      local_9c = (int *)((uint)local_78 >> 7 & 0xff);
      fVar29 = (float)(((uint)local_78 >> 0x19 | (in_ECX[0x2f9] & 7U) << 7) + 1);
      uVar9 = (uint)local_78 >> 0xf & 0x3ff;
      local_18 = 0;
      local_30 = 0;
      pppppppppppbStack_2c = (byte ***********)0x0;
      fStack_28 = 0.0;
      pppppppbStack_24 = (byte *******)0x0;
      if (local_9c == (int *)0x0) {
        uStack_3c = 0x3f800000;
        uStack_38 = 0x3f800000;
      }
      else {
        uStack_3c = 0x3f333333;
        uStack_38 = 0x3f333333;
      }
      local_40 = 0x3f800000;
      uStack_34 = 0x3f800000;
      local_70 = fVar29;
      (**(code **)(*in_ECX + 0x3c))(&local_40,0xffffffff,0xff,0,1);
      uVar12 = in_ECX[0x2f2];
      if (uVar12 < 0x107) {
        if (uVar12 == 0x106) goto LAB_004a81e2;
        switch(uVar12) {
        case 0x24:
        case 0x2d:
        case 0x4e:
        case 0x66:
          goto LAB_004a81e2;
        }
      }
      else {
        switch(uVar12) {
        case 0x107:
        case 0x10a:
        case 0x10e:
        case 0x111:
        case 0x19d:
          goto LAB_004a81e2;
        }
      }
      bVar28 = uVar9 != 0;
      uVar9 = uVar9 - 1;
      if (bVar28) goto LAB_004a81e2;
      iVar6 = FUN_006eef60();
      local_4c = (byte *******)
                 ((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                  * 160.0 + 160.0);
      iVar6 = FUN_006be840();
      if ((*(float *)(iVar6 + 0x360) == (float)DAT_00c7b640) &&
         (*(float *)(iVar6 + 0x364) == DAT_00c7b644)) {
        iVar6 = FUN_006be840();
        local_60 = *(float *)(iVar6 + 0x33c);
        local_7c = *(byte ********)(iVar6 + 0x340);
        pfVar15 = (float *)FUN_0067f070();
      }
      else {
        iVar6 = FUN_006be840();
        local_60 = *(float *)(iVar6 + 0x33c);
        local_7c = *(byte ********)(iVar6 + 0x340);
        iVar6 = FUN_006be840();
        local_6c = *(float *)(iVar6 + 0x360);
        local_68 = *(byte *************)(iVar6 + 0x364);
        pfVar15 = (float *)FUN_00a10030();
      }
      local_64 = (float)local_4c * *pfVar15 + local_60;
      local_60 = (float)local_4c * pfVar15[1] + (float)local_7c;
      FUN_00812f50(&local_80,&local_64,0x43200000,0x43200000,0x43200000);
      local_54 = local_80;
      local_50 = local_7c;
      local_48 = (int *)0x0;
      iVar6 = FUN_006eef60();
      piVar20 = (int *)0x0;
      local_60 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                 * 360.0;
      do {
        uVar9 = 0;
        ppppppbVar25 = DAT_00c71678 + 0x6eaa;
        ppppppbVar21 = DAT_00c71678;
        if ((int)DAT_00c71678[0x6eab] - (int)*ppppppbVar25 >> 2 == 0) {
LAB_004a8344:
          uVar34 = CONCAT44((undefined1 *)((int)piVar20 + 1),"??? teleport: %d tries\n");
          in_stack_ffffff20 = 1;
          in_stack_ffffff1c = 0x4a8351;
          FUN_00a112c0(1,"??? teleport: %d tries\n",(undefined1 *)((int)piVar20 + 1));
          in_ECX[0xcf] = (int)local_54;
          in_ECX[0xd0] = (int)local_50;
          if (in_ECX[0x319] != 0x12) {
            if (in_ECX[0x319] != 0x13) goto LAB_004a8395;
            goto code_r0x004a8388;
          }
          local_58 = 0x3fc00000;
          goto LAB_004a8395;
        }
        while( true ) {
          pppppbVar27 = ppppppbVar25[1];
          if ((int)pppppbVar27 - (int)*ppppppbVar25 >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
            pppppbVar27 = ppppppbVar25[1];
            ppppppbVar21 = DAT_00c71678;
          }
          pppppbVar16 = *ppppppbVar25;
          if (uVar9 < (uint)((int)pppppbVar27 - (int)pppppbVar16 >> 2)) {
            pppppbVar16 = pppppbVar16 + uVar9;
          }
          fVar29 = (float)(*pppppbVar16)[0xcf] - (float)local_54;
          fVar30 = (float)(*pppppbVar16)[0xd0] - (float)local_50;
          if (fVar30 * fVar30 + fVar29 * fVar29 < 25600.0) break;
          ppppppbVar25 = ppppppbVar21 + 0x6eaa;
          uVar9 = uVar9 + 1;
          piVar20 = local_48;
          if ((uint)((int)ppppppbVar21[0x6eab] - (int)*ppppppbVar25 >> 2) <= uVar9)
          goto LAB_004a8344;
        }
        local_4c = (byte *******)((float)(int)local_48 * 160.0 * 0.25 + 320.0);
        iVar6 = FUN_006be840();
        uVar9 = (uint)local_48 & 0x80000003;
        if ((int)uVar9 < 0) {
          uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
        }
        pppppppbVar23 = (byte *******)(((float)(int)uVar9 * 90.0 + local_60) * 0.017453292);
        local_7c = pppppppbVar23;
        FUN_0041d540();
        local_6c = (float)pppppppbVar23 * (float)local_4c + *(float *)(iVar6 + 0x33c);
        pppppppbVar23 = local_7c;
        FUN_0041d520();
        local_68 = (byte ************)
                   ((float)pppppppbVar23 * (float)local_4c + *(float *)(iVar6 + 0x340));
        FUN_00812f50(&local_98,&local_6c,0x43200000,0x43200000,0x43200000);
        local_50 = local_94;
        piVar20 = (int *)((int)local_48 + 1);
        local_54 = local_98;
        local_48 = piVar20;
      } while ((int)piVar20 < 0x14);
      FUN_00a112c0(1,"??? teleport: %d tries\n",piVar20);
      fVar29 = local_70;
    }
    else {
      local_41 = '\0';
      if (iVar6 == 0x19b) {
        if (((in_ECX[0x2d9] == 4) && (in_ECX[0x104] == 0)) &&
           ((in_ECX[0x1f] == 0 || ((char)in_ECX[0x23] == '\0')))) {
          local_41 = '\x01';
        }
        else {
          local_41 = '\0';
        }
      }
      local_70 = (float)in_ECX[0x2f0];
      ppppppppbVar1 = (byte ********)(in_ECX + 2);
      local_78 = (byte ************)in_ECX[3];
      local_50 = (byte *******)0x0;
      local_b4 = (byte *******)0x0;
      local_4c = (byte *******)0x0;
      local_ac = (byte *******)0x0;
      local_68 = (byte ************)*ppppppppbVar1;
      local_b0 = (byte *******)0x0;
      if (local_68 == local_78) {
LAB_004a7609:
        pppppppbVar23 = local_b0;
        local_a8 = (float)in_ECX[5];
        local_a4 = (byte ************)in_ECX[6];
        local_a0 = (byte *******)in_ECX[7];
        local_8 = 4;
        in_ECX[3] = (int)*ppppppppbVar1;
        in_ECX[5] = 0;
        in_ECX[6] = 0;
        in_ECX[7] = 0;
        local_b4 = local_50;
        local_ac = local_4c;
        local_94 = local_a0;
        local_78 = (byte ************)local_a8;
        local_68 = local_a4;
        FUN_004a9860();
        in_ECX[0xe0] = (int)local_48;
        in_ECX[0xe1] = (int)local_9c;
        if (ppppppppbVar1 != &local_b4) {
          FUN_004aab30(local_50,pppppppbVar23,local_60);
        }
        cVar5 = local_41;
        in_ECX[6] = (int)local_68;
        in_ECX[5] = (int)local_78;
        in_ECX[7] = (int)local_94;
        local_48 = (int *)in_ECX[10];
        if (local_48 == (int *)0x19b) {
          ppppbVar26 = (byte ****)0x0;
          pppppbVar27 = DAT_00c71678[0x60c0];
          local_48 = (int *)0x19b;
          if (pppppbVar27[0x499] != (byte ****)0x0) {
            do {
              if (((cVar5 != '\0') && (pppppbVar27[0x497][(int)ppppbVar26][10] == (byte **)0x19b))
                 && (pppppbVar27[0x497][(int)ppppbVar26][0xb] == (byte **)((int)&iRam00000000 + 1)))
              {
                FUN_004a5d10(1,0);
              }
              ppppbVar26 = (byte ****)((int)ppppbVar26 + 1);
            } while (ppppbVar26 < pppppbVar27[0x499]);
            local_48 = (int *)local_54[10];
            in_ECX = local_54;
          }
        }
        uVar9 = in_ECX[0x2f8];
        uVar24 = uVar9 >> 0xf & 0x3ff;
        uVar11 = FUN_00aefca0();
        in_ECX = local_54;
        uVar12 = 0;
        if (uVar11 <= uVar24) {
          uVar12 = uVar24 - uVar11;
        }
        local_54[0x2f9] = 0;
        local_54[0x2f8] =
             ((uVar12 & 0x3ff | (uVar9 >> 0x19) << 10) << 8 | (uint)local_54[0x2f8] >> 7 & 0xff) <<
             7 | local_54[0x2f8] & 0x7fU;
        if (((int *)local_54[0x2f2] != local_48) ||
           (piVar20 = local_48, local_54[0x2f3] != local_54[0xb])) {
          local_54[0x2f2] = (int)local_48;
          local_54[0x2f3] = local_54[0xb];
          FUN_004a5d10(local_54[0xb],0);
          piVar20 = (int *)in_ECX[10];
        }
        if ((int)local_70 < in_ECX[0x2f0]) {
          FUN_0041af60(local_90,piVar20,in_ECX[0xb] + 10,0xffffffff,0,0);
          pppppppbVar23 = (byte *******)0x0;
          local_8._0_1_ = 5;
          if (local_84 != (byte *******)0x0) {
            do {
              FUN_004a5d10(in_ECX[0xb],0);
              FUN_004a5d10(in_ECX[0xb] + 10,1);
              pppppppbVar23 = (byte *******)((int)pppppppbVar23 + 1);
            } while (pppppppbVar23 < local_84);
          }
          local_8 = CONCAT31(local_8._1_3_,4);
          FUN_004175b0();
          piVar20 = (int *)in_ECX[10];
        }
        if (piVar20 == (int *)0x41) {
          if (((in_ECX[0xb] == 1) && (cVar5 = FUN_006ac710(8,0), cVar5 != '\0')) &&
             ((in_ECX[0x2d9] == 9 &&
              (((in_ECX[0x104] < 3 && (1 < in_ECX[0x104])) && (in_ECX[0xd] != 0x41)))))) {
            FUN_0041af60(local_90,0x41,1,0xffffffff,0,0);
            pppppppbVar23 = local_84;
            local_8._0_1_ = 6;
            pppppppbVar22 = (byte *******)0x0;
            if (local_84 != (byte *******)0x0) {
              do {
                FUN_004a5d10(in_ECX[0xb],1);
                pppppppbVar22 = (byte *******)((int)pppppppbVar22 + 1);
              } while (pppppppbVar22 < pppppppbVar23);
            }
            local_8 = CONCAT31(local_8._1_3_,4);
            FUN_004175b0();
            piVar20 = (int *)in_ECX[10];
            goto LAB_004a7933;
          }
        }
        else {
LAB_004a7933:
          if (piVar20 == (int *)&DAT_00000065) {
            FUN_0041af60(local_90,0x65,in_ECX[0xb],0xffffffff,0,0);
            local_8._0_1_ = 7;
            local_94 = (byte *******)0x0;
            if (local_84 != (byte *******)0x0) {
              do {
                local_9c = *(int **)(local_8c + (int)local_94 * 4);
                if (local_9c != in_ECX) {
                  iVar6 = local_9c[0x1f];
                  local_48 = local_9c + 0x12;
                  if (iVar6 == 0) {
                    iVar14 = -1;
                  }
                  else {
                    local_70 = (float)local_9c[0x22];
                    dVar31 = floor((double)local_70);
                    local_70 = (float)dVar31;
                    iVar14 = (int)dVar31;
                  }
                  if (iVar14 == 0) {
                    if (iVar6 == 0) {
                      local_18 = 0xf;
                      local_1c = 0;
                      pppppppppppbStack_2c = (byte ***********)0x0;
                    }
                    else {
                      FUN_0040cf50();
                    }
                    local_8 = CONCAT31(local_8._1_3_,8);
                    FUN_004a5d10(in_ECX[0xb],1);
                    piVar20 = local_48;
                    local_68 = &pppppppppppbStack_2c;
                    if (0xf < local_18) {
                      local_68 = (byte ************)pppppppppppbStack_2c;
                    }
                    pbVar10 = (byte *)local_48[0xd];
                    if (pbVar10 == (byte *)0x0) {
LAB_004a7a7b:
                      cVar5 = FUN_0040a5d0(local_68,1);
                      if (cVar5 != '\0') {
                        FUN_0040a1b0();
                        *(undefined1 *)(piVar20 + 0x11) = 1;
                      }
                    }
                    else {
                      ppppppppppppbVar19 = local_68;
                      if (0xf < *(uint *)(pbVar10 + 0x14)) {
                        pbVar10 = *(byte **)pbVar10;
                      }
                      do {
                        bVar2 = *pbVar10;
                        bVar28 = bVar2 < *(byte *)ppppppppppppbVar19;
                        if (bVar2 != *(byte *)ppppppppppppbVar19) {
LAB_004a7a60:
                          uVar9 = -(uint)bVar28 | 1;
                          goto LAB_004a7a65;
                        }
                        if (bVar2 == 0) break;
                        bVar2 = pbVar10[1];
                        bVar28 = bVar2 < *(byte *)((int)ppppppppppppbVar19 + 1);
                        if (bVar2 != *(byte *)((int)ppppppppppppbVar19 + 1)) goto LAB_004a7a60;
                        pbVar10 = pbVar10 + 2;
                        ppppppppppppbVar19 = (byte ************)((int)ppppppppppppbVar19 + 2);
                      } while (bVar2 != 0);
                      uVar9 = 0;
LAB_004a7a65:
                      if ((uVar9 != 0) ||
                         ((*(char *)(local_48[0xd] + 0x34) != '\0' && ((char)local_48[0x11] == '\0')
                          ))) goto LAB_004a7a7b;
                    }
                    local_8._0_1_ = 7;
                    *(undefined1 *)(local_9c + 0xec) = 1;
                    if (0xf < local_18) {
                      if ((0xfff < local_18 + 1) &&
                         ((byte *)0x1f <
                          (byte *)((int)pppppppppppbStack_2c + (-4 - (int)pppppppppppbStack_2c[-1]))
                         )) goto LAB_004a7b68;
                      FUN_00aef15c();
                    }
                  }
                }
                local_94 = (byte *******)((int)local_94 + 1);
              } while (local_94 < local_84);
            }
            if (local_90[0] == '\0') {
              local_8 = CONCAT31(local_8._1_3_,9);
              FUN_00a648b0(0,0);
            }
          }
        }
        local_8._0_1_ = 0xff;
        local_8._1_3_ = 0xffffff;
        if (local_50 != (byte *******)0x0) {
          uVar9 = (((int)local_4c - (int)local_50) / 0x38) * 0x38;
          pppppppbVar23 = local_50;
          if (0xfff < uVar9) {
            pppppppbVar23 = (byte *******)local_50[-1];
            uVar9 = uVar9 + 0x23;
            if (0x1f < (uint)((int)local_50 + (-4 - (int)pppppppbVar23))) {
LAB_004a7b68:
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pppppppbVar23,uVar9);
        }
        goto LAB_004a7d83;
      }
      uVar9 = ((int)local_78 - (int)local_68) / 0x38;
      if (uVar9 < 0x4924925) {
        local_b4 = (byte *******)FUN_0040cf00();
        local_ac = local_b4 + uVar9 * 0xe;
        local_b0 = local_b4;
        local_b0 = (byte *******)FUN_004aaaf0(local_68,local_78,local_b4);
        local_4c = local_ac;
        local_50 = local_b4;
        goto LAB_004a7609;
      }
      uVar34 = CONCAT44(0x4a83f9,in_stack_ffffff24);
      piVar20 = (int *)FUN_0040cee0();
      if (extraout_ECX == 1) {
        cRam0000007e = cRam0000007e + (char)((uint)piVar20 >> 8);
        *(char *)piVar20 = (char)*piVar20 + (char)piVar20;
        iVar6 = iRam00000000 + (int)piVar20 * 4;
        iRam00000000._0_1_ = (char)iVar6;
        iRam00000000 = CONCAT31((int3)((uint)iVar6 >> 8),(char)iRam00000000 + (char)piVar20);
        iRam00000000 = iRam00000000 + (int)piVar20 * 0xf;
        *piVar20 = (int)(*piVar20 + (int)piVar20);
        iRam00000000 = iRam00000000 + (int)piVar20 * 0xb;
        *piVar20 = (int)(*piVar20 + (int)piVar20);
      }
      else {
code_r0x004a8388:
        local_58 = 0x3f000000;
LAB_004a8395:
        local_4c = (byte *******)0xd6;
        FUN_00956780();
        in_stack_ffffff18 = 0x3f800000;
      }
      FUN_0092dc30(local_4c,in_stack_ffffff18,in_stack_ffffff1c,in_stack_ffffff20,uVar34);
      in_ECX[0x2f6] = in_ECX[0x2f6] & 0xffffff;
      in_ECX[0x2f7] = 0;
      fVar29 = 0.0;
    }
    uVar9 = FUN_006eef60();
    uVar9 = uVar9 % 600 + 300;
LAB_004a81e2:
    in_ECX[0x2f9] = 0;
    in_ECX[0x2f8] =
         ((uVar9 & 0x3ff | (int)fVar29 << 10) << 8 | (uint)local_9c & 0xff) << 7 |
         (uint)local_78 & 0x7f;
    if ((in_ECX[0x104] == 1) &&
       ((((((iVar6 = in_ECX[0x2d9], iVar6 == 6 || (iVar6 == 7)) || (iVar6 == 0x10)) ||
          ((iVar6 == 8 || (iVar6 == 9)))) || ((iVar6 == 10 || ((iVar6 == 0xb || (iVar6 == 0xd))))))
        || ((iVar6 == 0xe || (iVar6 == 0xf)))))) {
      *(char *)((int)in_ECX + 0xbd2) = *(char *)((int)in_ECX + 0xbd2) + -1;
    }
    iVar6 = in_ECX[0x2fa];
    if (iVar6 == 0) {
      ExceptionList = local_10;
      return;
    }
    if (*(char *)(iVar6 + 0x173) != '\0') {
      ExceptionList = local_10;
      return;
    }
    local_c4 = 0;
    local_c0 = 0;
    local_bc = 0;
    local_b8 = 0;
    local_b4 = DAT_00c7b640;
    local_b0 = (byte *******)DAT_00c7b644;
    local_ac = DAT_00c7b640;
    local_a8 = DAT_00c7b644;
    local_a4 = (byte ************)0x0;
    local_a0 = (byte *******)0x0;
    (**(code **)(*in_ECX + 0x20))
              (*(undefined4 *)(iVar6 + 0x14),*(undefined4 *)(iVar6 + 0x18),
               *(undefined4 *)(iVar6 + 0x1c),&local_c4,0x1e);
    FUN_004a9860();
    FUN_004a8b70();
    ExceptionList = local_10;
    return;
  }
  FUN_004a6240();
  if (((in_ECX[0x2f2] == 0x111) && (in_ECX[0x2f3] == 10)) && ((int *)in_ECX[0xf0] != (int *)0x0)) {
    (**(code **)(*(int *)in_ECX[0xf0] + 0x28))();
  }
  uVar9 = FUN_006eef60();
  local_48 = (int *)(uVar9 % 100);
  local_58 = 100;
  pppppbVar27 = (byte *****)0x0;
  local_50 = (byte *******)0x19c;
  do {
    pppppppbVar23 = local_50;
    local_58 = local_58 + -1;
    if ((local_48 < 10) ||
       ((((local_50 != (byte *******)0x19c && (local_50 != (byte *******)0x38a)) &&
         ((local_50 != (byte *******)0x38b &&
          (iVar6 = FUN_00694fb0(local_50,pppppbVar27,0), (*(uint *)(iVar6 + 0xd8) & 0x200) == 0))))
        && ((pppppppbVar23 != (byte *******)in_ECX[0x2f2] ||
            (pppppbVar27 != (byte *****)in_ECX[0x2f3])))))) break;
    pppppbVar27 = (byte *****)0x0;
    local_4c = (byte *******)DAT_00c71678;
    local_50 = (byte *******)0x0;
    uVar9 = (int)DAT_00c71678[0x9a76] - (int)DAT_00c71678[0x9a75] >> 3;
    if (uVar9 != 0) {
      uVar12 = FUN_006eef60();
      uVar12 = uVar12 % uVar9;
      local_50 = (byte *******)local_4c[0x9a75][uVar12 * 2];
      pppppbVar27 = local_4c[0x9a75][uVar12 * 2 + 1];
    }
  } while (local_58 != 0);
  in_ECX[0x2f2] = (int)local_50;
  in_ECX[0x2f3] = (int)pppppbVar27;
  if (local_50 == (byte *******)0x0) {
    FUN_00a112c0(0x10,"No form for Delirium");
  }
  uVar9 = in_ECX[0x2f8];
  local_58 = uVar9 >> 0x19 | (in_ECX[0x2f9] & 7U) << 7;
  uVar12 = in_ECX[0x2f8] & 0x7f;
  if ((in_ECX[0x2f2] == 0x2d) || ((in_ECX[0x2f2] == 0x54 && (in_ECX[0x2f3] == 10)))) {
LAB_004a6dd0:
    uVar11 = 0;
  }
  else {
    uVar11 = FUN_006eef60();
    if (uVar12 <= uVar11 % 100) {
      uVar12 = uVar12 + 10;
      goto LAB_004a6dd0;
    }
    uVar11 = 0x78;
    uVar12 = 0;
  }
  in_ECX[0x2f9] = 0;
  iVar6 = in_ECX[0x2f2];
  in_ECX[0x2f8] = ((uVar9 >> 0xf & 0x3ff | local_58 << 10) << 8 | uVar11) << 7 | uVar12 & 0x7f;
  if (iVar6 == 0x10a) {
    in_ECX[0x2f3] = 0;
  }
  else if ((iVar6 == 0x2d) || ((iVar6 == 0x54 && (uVar9 = FUN_006eef60(), (uVar9 & 1) == 0)))) {
    in_ECX[0x2f3] = 10;
  }
  local_50 = (byte *******)in_ECX[10];
  iVar6 = in_ECX[0xdc];
  local_58 = in_ECX[0xe0];
  local_78 = (byte ************)in_ECX[0xb];
  in_ECX[10] = in_ECX[0x2f2];
  in_ECX[0xb] = in_ECX[0x2f3];
  local_48 = (int *)in_ECX[0xe1];
  FUN_00812f50(&local_64,in_ECX + 0xcf,iVar6,iVar6,iVar6);
  (**(code **)(*in_ECX + 0x44))();
  FUN_00a112c0(1,"Changed Delirium form to %d:%u.\n",in_ECX[0x2f2],in_ECX[0x2f3]);
  pcVar4 = *(code **)(*in_ECX + 4);
  uVar7 = FUN_006eef60();
  (*pcVar4)(in_ECX[10],in_ECX[0xb],0,uVar7);
  in_ECX[0xcf] = (int)local_64;
  in_ECX[0xd0] = (int)local_60;
  in_ECX[0x2f2] = in_ECX[10];
  in_ECX[0x2d9] = 0;
  in_ECX[0x2f3] = in_ECX[0xb];
  uVar9 = FUN_006eef60();
  iVar6 = (int)((ulonglong)uVar9 % 0xffffffff);
  *(short *)(in_ECX + 0x2f4) =
       (short)(int)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) /
                    (4.2949673e+09 / ((float)local_94 - (float)local_68)) + (float)local_68) * 0x1e;
  uVar9 = FUN_006eef60();
  *(char *)((int)in_ECX + 0xbd2) = (char)((ulonglong)uVar9 % 3) + '\x02';
  FUN_004a5d10(in_ECX[0xb],1);
  FUN_004a8680();
  FUN_004a84f0();
  *(undefined1 *)((int)in_ECX + 0xbd3) = 8;
  in_ECX[0x104] = 0;
  if (in_ECX[10] == 0x54) {
    if (in_ECX[0x2f3] == 10) {
      in_ECX[0x62] = 0;
    }
    else {
      in_ECX[0x2f0] = 2;
      in_ECX[0x2d9] = 4;
    }
  }
  iVar6 = FUN_006be840();
  local_4c = *(byte ********)(iVar6 + 0x33c);
  local_68 = *(byte *************)(iVar6 + 0x340);
  if ((in_ECX[10] == 0x24) || (in_ECX[10] == 0x4e)) {
    FUN_006c2990();
  }
  iVar6 = FUN_006be840();
  *(byte ********)(iVar6 + 0x33c) = local_4c;
  *(byte *************)(iVar6 + 0x340) = local_68;
  iVar6 = in_ECX[10];
  if (iVar6 == 0x2d) {
    FUN_006d6ba0(0x65,0x3f800000,0x2d,0,0x3f800000);
    in_ECX[0x5a] = in_ECX[0x5a] | 0x40000;
    in_ECX[0x5b] = in_ECX[0x5b];
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    iVar6 = in_ECX[10];
    in_ECX[0x2d9] = 3;
    in_ECX[0xc] = 2;
    in_ECX[0x2e8] = 0x1e;
    in_ECX[0x62] = 0;
  }
  if (iVar6 == 0x4f) {
    FUN_006c2990();
    FUN_0041af60(local_90,in_ECX[10],0x14,0xffffffff,0,0);
    pppppppbVar23 = local_84;
    iVar6 = local_8c;
    local_8 = 0;
    pppppppbVar22 = (byte *******)0x0;
    if (local_84 != (byte *******)0x0) {
      do {
        FUN_004a5d10(*(undefined4 *)(*(int *)(iVar6 + (int)pppppppbVar22 * 4) + 0x2c),1);
        pppppppbVar22 = (byte *******)((int)pppppppbVar22 + 1);
        in_ECX = local_54;
      } while (pppppppbVar22 < pppppppbVar23);
    }
    if (in_ECX[0xf0] != 0) {
      FUN_004a5d10(*(undefined4 *)(in_ECX[0xf0] + 0x2c),1);
    }
    if (local_90[0] == '\0') {
      local_8 = 1;
      FUN_00a648b0(0,0);
    }
    local_8._0_1_ = 0xff;
    local_8._1_3_ = 0xffffff;
  }
  if (in_ECX[10] == 0x197) {
    FUN_006c2990();
    in_ECX[0x2d9] = 3;
    pbVar10 = (byte *)in_ECX[0x1f];
    if (pbVar10 != (byte *)0x0) {
      pbVar8 = pbVar10;
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar8 = *(byte **)pbVar10;
      }
      pbVar18 = &DAT_00b1bc54;
      do {
        bVar2 = *pbVar8;
        bVar28 = bVar2 < *pbVar18;
        if (bVar2 != *pbVar18) {
LAB_004a71c3:
          uVar9 = -(uint)bVar28 | 1;
          goto LAB_004a71c8;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar8[1];
        bVar28 = bVar2 < pbVar18[1];
        if (bVar2 != pbVar18[1]) goto LAB_004a71c3;
        pbVar8 = pbVar8 + 2;
        pbVar18 = pbVar18 + 2;
      } while (bVar2 != 0);
      uVar9 = 0;
LAB_004a71c8:
      if ((uVar9 == 0) && ((pbVar10[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_004a71f4;
    }
    cVar5 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
LAB_004a71f4:
  if (in_ECX[10] == 0x45) {
    if (in_ECX[0xb] == 1) {
LAB_004a7212:
      FUN_006c2990();
      FUN_0041af60(local_90,in_ECX[10],in_ECX[0xb],0xffffffff,0,0);
      local_8 = 2;
      pppppppbVar23 = (byte *******)0x0;
      if (local_84 != (byte *******)0x0) {
        do {
          FUN_004a5d10(*(undefined4 *)(*(int *)(local_8c + (int)pppppppbVar23 * 4) + 0x2c),1);
          pppppppbVar23 = (byte *******)((int)pppppppbVar23 + 1);
        } while (pppppppbVar23 < local_84);
      }
      local_8._0_1_ = 0xff;
      local_8._1_3_ = 0xffffff;
      if (local_90[0] == '\0') {
        local_8 = 3;
        FUN_00a648b0(0,0);
        local_8._0_1_ = 0xff;
        local_8._1_3_ = 0xffffff;
      }
    }
  }
  else if (in_ECX[10] == 0x19a) goto LAB_004a7212;
  if (in_ECX[10] == 0x19a) {
    iVar6 = in_ECX[0xf0];
    if (in_ECX[0x2fa] != 0) {
      local_4c = (byte *******)(in_ECX + 0x2fa);
      FUN_004cf210();
    }
    in_ECX[0x2fa] = iVar6;
    if (iVar6 != 0) {
      FUN_004cdcf0();
    }
  }
  iVar6 = in_ECX[10];
  if (iVar6 == 0x107) {
    FUN_006c2990();
    iVar6 = in_ECX[10];
  }
  if (iVar6 == 0x61) {
    FUN_006c2990();
    iVar6 = in_ECX[0xf0];
    uVar9 = 0;
    do {
      while (iVar6 != 0) {
        FUN_004a5d10(*(undefined4 *)(iVar6 + 0x2c),1);
        if (uVar9 == 0) {
          iVar6 = *(int *)(iVar6 + 0x3c0);
        }
        else {
          iVar6 = *(int *)(iVar6 + 0x3bc);
        }
      }
      iVar6 = in_ECX[0xef];
      uVar9 = uVar9 + 1;
    } while (uVar9 < 2);
    iVar6 = in_ECX[10];
  }
  if (iVar6 == 0x111) {
    if (in_ECX[0xb] != 10) goto LAB_004a740d;
    FUN_006c2990();
    iVar6 = in_ECX[10];
  }
  if (((iVar6 == 0x1c) || (iVar6 == 0x3e)) || (iVar6 == 0x4e)) {
    FUN_006c2990();
    iVar6 = in_ECX[0xf0];
    uVar9 = 0;
    do {
      while (iVar6 != 0) {
        FUN_004a5d10(*(undefined4 *)(iVar6 + 0x2c),1);
        *(uint *)(iVar6 + 0x168) = *(uint *)(iVar6 + 0x168) | 0x80040000;
        *(int **)(iVar6 + 0x380) = local_48;
        *(int **)(iVar6 + 900) = local_48;
        *(undefined1 *)(iVar6 + 0x3b0) = 1;
        *(undefined4 *)(iVar6 + 0x16c) = *(undefined4 *)(iVar6 + 0x16c);
        if (uVar9 == 0) {
          iVar6 = *(int *)(iVar6 + 0x3c0);
        }
        else {
          iVar6 = *(int *)(iVar6 + 0x3bc);
        }
      }
      iVar6 = in_ECX[0xef];
      uVar9 = uVar9 + 1;
    } while (uVar9 < 2);
    iVar6 = in_ECX[10];
  }
  if (iVar6 == 0x1c) {
    in_ECX[0x2d9] = 1;
  }
LAB_004a740d:
  uVar7 = 2;
  in_ECX[0x2f8] = in_ECX[0x2f8] & 0x1ffffff;
  in_ECX[0xe0] = local_58;
  in_ECX[0xe1] = (int)local_48;
  in_ECX[10] = (int)local_50;
  in_ECX[0xb] = (int)local_78;
  local_60 = (float)in_ECX[0x2f9];
  in_ECX[0x2f9] = 0;
  if ((float)in_ECX[0xdc] < 13.0) {
    uVar7 = 1;
  }
  if ((18.0 <= (float)in_ECX[0xdc]) || (30.0 < (float)in_ECX[0x57])) {
    uVar7 = 3;
  }
  uVar13 = FUN_006eef60();
  uVar34 = 0xc5d5ac;
  pTVar33 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
  uVar32 = 0;
  uVar7 = FUN_00428b20(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,uVar7,uVar13);
  iVar6 = __RTDynamicCast(uVar7,uVar32,pTVar33,uVar34);
  *(int *)(iVar6 + 0x34c) = in_ECX[0xd3];
  *(int *)(iVar6 + 0x350) = in_ECX[0xd4];
  *(float *)(iVar6 + 0x358) = (float)in_ECX[0xd4] + 1.0;
  ExceptionList = local_10;
  return;
}

