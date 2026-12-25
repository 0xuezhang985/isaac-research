/* Static decompiler output; not original source. Address 0x0053bae0 */

void FUN_0053bae0(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int *in_ECX;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char local_34 [4];
  int *local_30;
  uint local_28;
  undefined1 local_24 [4];
  float local_20;
  float local_1c;
  int *local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af480d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar3 = FUN_009be530(DAT_00c71678 + 0x1baa8,in_ECX[0xfb]);
  if ((iVar3 != 0) && (*(char *)((int)in_ECX + 0x173) == '\0')) {
    FUN_009e5c00(in_ECX);
    (**(code **)(*in_ECX + 0x28))(uVar2);
    FUN_007599d0(1,in_ECX + 0xcf,0);
    ExceptionList = local_10;
    return;
  }
  iVar3 = FUN_009be080(9,DAT_00c71678 + 0x1baa8,1);
  if ((iVar3 != 0) && ((in_ECX[0x5a] & 0x20000000U) == 0)) {
    FUN_006c0f30(0xd,0,0,0xffffffff);
    iVar3 = DAT_00c7b640;
    in_ECX[0x2ee] = DAT_00c7b640;
    iVar5 = DAT_00c7b644;
    in_ECX[0x2ef] = DAT_00c7b644;
    in_ECX[0x2ec] = iVar3;
    in_ECX[0x2ed] = iVar5;
    ExceptionList = local_10;
    return;
  }
  FUN_0041af60(local_34,0xde,0xffffffff,0xffffffff,1,0);
  local_8 = 0;
  piVar1 = in_ECX + 0xef;
  local_18 = local_30;
  if (((*piVar1 == 0) && (local_28 != 0)) && (iVar3 = *local_30, *piVar1 = iVar3, iVar3 != 0)) {
    FUN_004cdcf0(piVar1);
  }
  if (in_ECX[0xc] == 1) {
    fVar7 = (float)in_ECX[0xe1];
    if (fVar7 < (float)in_ECX[0xe0]) {
      local_20 = (float)in_ECX[0xe0] - 4.0;
      pfVar4 = &local_20;
      if (local_20 <= fVar7) {
        pfVar4 = (float *)(in_ECX + 0xe1);
      }
      in_ECX[0xe0] = (int)*pfVar4;
    }
  }
  if (in_ECX[0x2d9] == 0) {
    piVar1 = (int *)in_ECX[0xef];
    in_ECX[0x61] = 0;
    if (in_ECX == piVar1) {
      in_ECX[0xcd] = in_ECX[0xcf];
      iVar3 = in_ECX[0xd0];
    }
    else {
      in_ECX[0xcd] = piVar1[0xcd];
      iVar3 = piVar1[0xce];
    }
    in_ECX[0xce] = iVar3;
    in_ECX[0x2f0] = 1;
    in_ECX[0x2ed] = 0x42200000;
    in_ECX[0x2d9] = 4;
  }
  else if (in_ECX[0x2d9] == 4) {
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      FUN_0040a380(&DAT_00b1de04,0);
    }
    pfVar4 = (float *)FUN_006bec40(local_24,0);
    uVar2 = 0;
    fVar7 = 0.0;
    iVar6 = 0;
    local_14 = 0.0;
    iVar3 = 0;
    local_1c = *pfVar4 - (float)in_ECX[0xcf];
    local_20 = pfVar4[1] - (float)in_ECX[0xd0];
    iVar5 = iVar3;
    if (local_28 != 0) {
      do {
        piVar1 = (int *)local_18[uVar2];
        iVar3 = iVar6;
        if (in_ECX != piVar1) {
          iVar3 = iVar5;
        }
        if (piVar1[0xef] == in_ECX[0xef]) {
          fVar7 = fVar7 + (float)piVar1[0xe7];
          iVar6 = iVar6 + 1;
        }
        uVar2 = uVar2 + 1;
        iVar5 = iVar3;
      } while (uVar2 < local_28);
      local_14 = fVar7;
      if (0 < iVar6) {
        local_14 = fVar7 / (float)iVar6;
      }
    }
    piVar1 = (int *)in_ECX[0xef];
    if (piVar1 == in_ECX) {
      if (in_ECX[0x3c7] == -1) {
        fVar8 = local_1c * local_1c + local_20 * local_20;
        FUN_00435a50();
        fVar7 = local_1c;
        if (0.0 < fVar8) {
          local_20 = (1.0 / fVar8) * local_20;
          fVar7 = local_1c * (1.0 / fVar8);
        }
        in_ECX[0xcd] = (int)((fVar7 + fVar7) * (float)in_ECX[0xe7] + (float)in_ECX[0xcd]);
        in_ECX[0xce] = (int)((local_20 + local_20) * (float)in_ECX[0xe7] + (float)in_ECX[0xce]);
      }
      else {
        pfVar4 = (float *)FUN_006d82d0(local_24);
        fVar7 = pfVar4[1];
        in_ECX[0xcd] = (int)(*pfVar4 * 2.5 * (float)in_ECX[0xe7] + (float)in_ECX[0xcd]);
        in_ECX[0xce] = (int)(fVar7 * 2.5 * (float)in_ECX[0xe7] + (float)in_ECX[0xce]);
      }
      if (in_ECX[0x2f0] == 0) {
        fVar7 = (float)in_ECX[0x2ed] - 0.5;
        in_ECX[0x2ed] = (int)fVar7;
        if (fVar7 < 40.0) {
          in_ECX[0x2f0] = 1;
        }
      }
      else {
        fVar7 = (float)in_ECX[0x2ed] + 0.5;
        in_ECX[0x2ed] = (int)fVar7;
        if (70.0 < fVar7) {
          in_ECX[0x2f0] = 0;
        }
      }
      fVar7 = (float)in_ECX[0x2ee] - local_14 * 0.09424778;
      in_ECX[0x2ee] = (int)fVar7;
      while (fVar7 < -3.1415927) {
        fVar7 = (float)in_ECX[0x2ee] + 6.2831855;
        in_ECX[0x2ee] = (int)fVar7;
      }
    }
    else if (piVar1 != (int *)0x0) {
      in_ECX[0xcd] = piVar1[0xcd];
      in_ECX[0xce] = piVar1[0xce];
      iVar5 = FUN_00447770();
      in_ECX[0x2ed] = *(int *)(iVar5 + 0xbb4);
      iVar5 = FUN_00447770();
      in_ECX[0x2ee] = *(int *)(iVar5 + 3000);
    }
    fVar7 = ((float)iVar3 * 6.2831855) / (float)iVar6;
    in_ECX[0x2ec] = (int)fVar7;
    fVar7 = fVar7 + (float)in_ECX[0x2ee];
    local_20 = fVar7;
    FUN_0041d520();
    local_14 = (float)in_ECX[0x2ed];
    local_1c = fVar7;
    FUN_0041d540();
    fVar8 = (local_20 * local_14 + (float)in_ECX[0xcd]) - (float)in_ECX[0xcf];
    fVar7 = (local_14 * local_1c + (float)in_ECX[0xce]) - (float)in_ECX[0xd0];
    fVar9 = fVar8 * fVar8 + fVar7 * fVar7;
    local_20 = fVar8;
    local_14 = fVar7;
    if (100.0 < fVar9) {
      FUN_00435a50();
      fVar7 = local_14;
      fVar8 = local_20;
      if (0.0 < fVar9) {
        fVar7 = local_14 * (1.0 / fVar9);
        fVar8 = local_20 * (1.0 / fVar9);
      }
      fVar8 = fVar8 * 6.0;
      fVar7 = fVar7 * 6.0;
    }
    in_ECX[0xd9] = (int)fVar7;
    in_ECX[0xd8] = (int)fVar8;
  }
  if (local_34[0] == '\0') {
    local_8 = 1;
    FUN_00a648b0(0,0);
  }
  ExceptionList = local_10;
  return;
}

