/* Static decompiler output; not original source. Address 0x0043db20 */

void FUN_0043db20(void)

{
  float *pfVar1;
  char cVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *in_ECX;
  int *piVar9;
  int iVar10;
  uint uVar11;
  float fVar12;
  char local_30 [4];
  int local_2c;
  uint local_24;
  float local_20;
  int *local_1c;
  float local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af22cd;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar10 = in_ECX[0x361];
  if (iVar10 == 0) {
    local_14 = in_ECX;
    cVar2 = FUN_006ac710(0xf,in_ECX[8]);
    iVar10 = DAT_00c71678;
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return;
    }
    iVar5 = *(int *)(DAT_00c71678 + 0x18300);
    if ((*(byte *)(*(int *)(iVar5 + 4) + 0x44) & 1) == 0) {
      ExceptionList = local_10;
      return;
    }
    iVar8 = *(int *)(iVar5 + 0x764);
    if (((((-1 < iVar8) && (iVar8 < 0x1c0)) &&
         (iVar5 = *(int *)(iVar5 + 0x24 + iVar8 * 4), iVar5 != 0)) &&
        ((*(int *)(iVar5 + 4) == 4 || (*(int *)(iVar5 + 4) == 0x16)))) &&
       (*(int *)(iVar5 + 0xc) != 2)) {
      in_ECX[0x361] = 1;
      in_ECX[0x35f] = iVar8;
      iVar10 = *(int *)(*(int *)(iVar10 + 0x18300) + 0xc);
      in_ECX[0xcd] = (int)((float)(iVar8 % iVar10) * 40.0 + 40.0);
      in_ECX[0xce] = (int)((float)(iVar8 / iVar10) * 40.0 + 120.0);
    }
    if (in_ECX[0x361] == 0) {
      FUN_0041af60(local_30,5,0x3c,0xffffffff,0,0);
      local_8 = 0;
      local_18 = 0.0;
      uVar11 = local_24;
      iVar10 = local_2c;
      if (local_24 != 0) {
        do {
          iVar5 = *(int *)(iVar10 + (int)local_18 * 4);
          if (((iVar5 != 0) && (*(int *)(iVar5 + 0x28) == 5)) && (*(int *)(iVar5 + 0x30) != 0)) {
            if (in_ECX[0xf1] != 0) {
              local_1c = in_ECX + 0xf1;
              FUN_004cf210(&local_1c);
            }
            in_ECX[0xf1] = iVar5;
            FUN_004cdcf0(in_ECX + 0xf1);
            in_ECX[0x361] = 2;
            iVar10 = *(int *)(iVar5 + 0x340);
            in_ECX[0xcd] = *(int *)(iVar5 + 0x33c);
            in_ECX[0xce] = iVar10;
            uVar11 = local_24;
            iVar10 = local_2c;
          }
          local_18 = (float)((int)local_18 + 1);
        } while ((uint)local_18 < uVar11);
      }
      local_8 = 0xffffffff;
      if (local_30[0] == '\0') {
        local_8 = 1;
        FUN_00a648b0(0,0);
        local_8 = 0xffffffff;
      }
    }
    iVar10 = in_ECX[0x361];
    if (iVar10 == 0) {
      fVar4 = (float)(*(int *)(DAT_00c71678 + 0x18300) + 0x724);
      uVar11 = 0;
      local_18 = fVar4;
      do {
        iVar10 = *(int *)((int)fVar4 + uVar11 * 4);
        if ((((iVar10 != 0) && ((*(uint *)(iVar10 + 0x3a0) & 0x50) == 0)) &&
            ((((*(uint *)(iVar10 + 0x3a0) & 0x20) == 0 || (*(int *)(iVar10 + 8) != 4)) &&
             ((iVar5 = FUN_0070d360(), iVar10 = DAT_00c71678, fVar4 = local_18, iVar5 != 4 &&
              (iVar5 = *(int *)((int)local_18 + uVar11 * 4), *(int *)(iVar5 + 0xc) != 2)))))) &&
           ((iVar5 = *(int *)(iVar5 + 0x160), iVar5 == 7 || (iVar5 == 8)))) {
          in_ECX[0x361] = 3;
          in_ECX[0x35f] = uVar11;
          iVar5 = *(int *)(*(int *)((int)local_18 + uVar11 * 4) + 0x24);
          iVar10 = *(int *)(*(int *)(iVar10 + 0x18300) + 0xc);
          in_ECX[0xcd] = (int)((float)(iVar5 % iVar10) * 40.0 + 40.0);
          in_ECX[0xce] = (int)((float)(iVar5 / iVar10) * 40.0 + 120.0);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < 8);
      iVar10 = in_ECX[0x361];
      if (iVar10 == 0) {
        fVar4 = (float)(*(int *)(DAT_00c71678 + 0x18300) + 0x724);
        uVar11 = 0;
        local_18 = fVar4;
        do {
          iVar10 = *(int *)((int)fVar4 + uVar11 * 4);
          if ((((iVar10 != 0) && ((*(uint *)(iVar10 + 0x3a0) & 0x50) == 0)) &&
              (((*(uint *)(iVar10 + 0x3a0) & 0x20) == 0 || (*(int *)(iVar10 + 8) != 4)))) &&
             ((((iVar5 = FUN_0070d360(), iVar10 = DAT_00c71678, fVar4 = local_18, iVar5 != 4 &&
                (iVar5 = *(int *)((int)local_18 + uVar11 * 4), *(int *)(iVar5 + 0xc) != 2)) &&
               (*(int *)(iVar5 + 0x160) != 7)) && (*(int *)(iVar5 + 0x160) != 8)))) {
            in_ECX = local_14;
            if (*(int *)(iVar5 + 0x394) == *(int *)(DAT_00c71678 + 0x18308)) {
              local_1c = *(int **)(DAT_00c7169c + 0x4b3d8);
              if (((local_1c != *(int **)(DAT_00c7169c + 0x4b3dc)) &&
                  (1 < (uint)((int)*(int **)(DAT_00c7169c + 0x4b3dc) - (int)local_1c >> 2))) &&
                 (*(uint *)(iVar5 + 0x154) < 0x1f)) goto LAB_0043df18;
            }
            local_14[0x361] = 4;
            local_14[0x35f] = uVar11;
            iVar5 = *(int *)(*(int *)((int)local_18 + uVar11 * 4) + 0x24);
            iVar10 = *(int *)(*(int *)(iVar10 + 0x18300) + 0xc);
            local_14[0xcd] = (int)((float)(iVar5 % iVar10) * 40.0 + 40.0);
            local_14[0xce] = (int)((float)(iVar5 / iVar10) * 40.0 + 120.0);
          }
LAB_0043df18:
          uVar11 = uVar11 + 1;
        } while (uVar11 < 8);
        iVar10 = in_ECX[0x361];
      }
    }
    iVar5 = in_ECX[0x35c];
    if (iVar10 != 0) {
      if (iVar5 < 0) {
        ExceptionList = local_10;
        return;
      }
      FUN_00612440(iVar5,0);
      in_ECX[0x35c] = -1;
      ExceptionList = local_10;
      return;
    }
    if (-1 < iVar5) {
      in_ECX[0xdb] = 0x3f800000;
      ExceptionList = local_10;
      return;
    }
    iVar5 = FUN_004362a0();
    in_ECX[0xdb] = 0x3f333333;
    iVar10 = in_ECX[0x104];
    local_1c = (int *)(*(short *)(iVar5 + 0x18c) + 7);
    piVar9 = local_1c;
    if ((int)local_1c < 1) {
      piVar9 = (int *)0x0;
    }
    piVar6 = (int *)0xa;
    if ((int)piVar9 < 10) {
      piVar6 = piVar9;
    }
    local_20 = (float)local_14[0xd0];
    local_18 = (float)local_14[0xcf];
    fVar4 = local_20 - *(float *)(iVar10 + 0x340);
    fVar12 = local_18 - *(float *)(iVar10 + 0x33c);
    fVar4 = fVar4 * fVar4 + fVar12 * fVar12;
    FUN_00435a50(uVar3);
    if (fVar4 < (float)(&DAT_00c34130)[(int)piVar6 * 5]) {
      FUN_006127b0(local_1c);
      ExceptionList = local_10;
      return;
    }
    local_1c = (int *)(*(float *)(iVar10 + 0x340) - local_20);
    local_18 = *(float *)(iVar10 + 0x33c) - local_18;
    fVar4 = (float)local_1c * (float)local_1c + local_18 * local_18;
    FUN_00435a50();
    if (0.0 < fVar4) {
      local_1c = (int *)((2.0 / fVar4) * (float)local_1c);
      local_18 = (2.0 / fVar4) * local_18;
    }
    local_14[0xd9] = (int)(((float)local_14[0xe7] * (float)local_1c) / 0.7 + (float)local_14[0xd9]);
    local_14[0xd8] = (int)(((float)local_14[0xe7] * local_18) / 0.7 + (float)local_14[0xd8]);
    ExceptionList = local_10;
    return;
  }
  iVar5 = in_ECX[0xf1];
  pfVar1 = (float *)(in_ECX + 0xcf);
  in_ECX[0xdb] = 0x3f333333;
  local_18 = (float)in_ECX[0xcd];
  fVar4 = (float)in_ECX[0xce];
  if (iVar5 != 0) {
    local_18 = *(float *)(iVar5 + 0x33c);
    fVar4 = *(float *)(iVar5 + 0x340);
  }
  local_18 = local_18 - *pfVar1;
  local_14 = (int *)(fVar4 - (float)in_ECX[0xd0]);
  fVar4 = local_18 * local_18 + (float)local_14 * (float)local_14;
  if (fVar4 <= 225.0) {
    if (iVar10 == 2) {
      if ((((iVar5 != 0) && (*(int *)(iVar5 + 0x28) == 5)) && (*(int *)(iVar5 + 0x30) != 0)) &&
         (cVar2 = FUN_006e6e40(0), cVar2 != '\0')) goto LAB_0043e26e;
    }
    else if (iVar10 == 1) {
      if ((((uint)in_ECX[0x35f] < 0x1c0) &&
          (iVar10 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x24 + in_ECX[0x35f] * 4),
          iVar10 != 0)) && (*(int *)(iVar10 + 0xc) != 2)) {
        iVar10 = FUN_00703950(pfVar1);
        fVar4 = (float)in_ECX[0xd0] - *(float *)(iVar10 + 0x340);
        fVar12 = *pfVar1 - *(float *)(iVar10 + 0x33c);
        fVar4 = fVar4 * fVar4 + fVar12 * fVar12;
        FUN_00435a50();
        if (100.0 < fVar4) {
          FUN_006ff2a0(pfVar1,0x42200000,0x42a00000,1,in_ECX,DAT_00c79100,DAT_00c79104,DAT_00c79108,
                       DAT_00c7910c,4,0,0);
          uVar7 = FUN_006eef60();
          piVar9 = (int *)FUN_00428b20(1000,1,pfVar1,&DAT_00c7b640,0,0,uVar7);
          (**(code **)(*piVar9 + 0xc))();
          uVar7 = FUN_00435c70();
          (**(code **)(*in_ECX + 0x24))(uVar7);
        }
        goto LAB_0043e200;
      }
    }
    else if (iVar10 == 3) {
      if (*(int *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x724 + in_ECX[0x35f] * 4) + 0xc) !=
          2) {
        FUN_0070fb60(0,0);
LAB_0043e26e:
        uVar7 = FUN_00435c70();
        (**(code **)(*in_ECX + 0x24))(uVar7);
      }
    }
    else {
      if (iVar10 != 4) goto LAB_0043e200;
      if (*(int *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x724 + in_ECX[0x35f] * 4) + 0xc) !=
          2) {
        cVar2 = FUN_00710480(in_ECX[0x104],1);
        if (cVar2 == '\0') {
          FUN_00710dd0();
        }
        goto LAB_0043e26e;
      }
    }
    in_ECX[0x361] = 0;
    iVar10 = 0;
LAB_0043e43e:
    iVar5 = in_ECX[0xf1];
    if (iVar5 != 0) {
LAB_0043e448:
      if ((*(char *)(iVar5 + 0x172) == '\0') || (*(char *)(iVar5 + 0x173) != '\0'))
      goto LAB_0043e460;
    }
  }
  else {
    FUN_00435a50(uVar3);
    if (0.0 < fVar4) {
      local_18 = local_18 * (2.0 / fVar4);
      local_14 = (int *)((float)local_14 * (2.0 / fVar4));
    }
    in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * (float)local_14) / 0.7 + (float)in_ECX[0xd9]);
    in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * local_18) / 0.7 + (float)in_ECX[0xd8]);
LAB_0043e200:
    iVar10 = in_ECX[0x361];
    if (iVar10 != 1) {
      if (iVar10 == 2) {
        iVar5 = in_ECX[0xf1];
        if (iVar5 != 0) {
          iVar8 = 0;
          if (*(int *)(iVar5 + 0x28) == 5) {
            iVar8 = iVar5;
          }
          if (*(int *)(iVar8 + 0x30) == 1) goto LAB_0043e448;
        }
      }
      else if (((iVar10 != 4) && (iVar10 != 3)) ||
              (*(int *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x724 + in_ECX[0x35f] * 4) + 0xc
                       ) != 2)) goto LAB_0043e43e;
LAB_0043e460:
      in_ECX[0x361] = 0;
      goto LAB_0043e46a;
    }
    if (((0x1bf < (uint)in_ECX[0x35f]) ||
        (iVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x24 + in_ECX[0x35f] * 4), iVar5 == 0))
       || (*(int *)(iVar5 + 0xc) == 2)) {
      in_ECX[0x361] = 0;
      iVar10 = 0;
    }
  }
  if (iVar10 != 0) {
    ExceptionList = local_10;
    return;
  }
LAB_0043e46a:
  in_ECX[0xd8] = DAT_00c7b640;
  in_ECX[0xd9] = DAT_00c7b644;
  ExceptionList = local_10;
  return;
}

