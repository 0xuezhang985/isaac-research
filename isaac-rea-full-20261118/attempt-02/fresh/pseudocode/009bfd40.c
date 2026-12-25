/* Static decompiler output; not original source. Address 0x009bfd40 */

float * FUN_009bfd40(int param_1)

{
  code *pcVar1;
  void *pvVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  float *in_ECX;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float in_XMM2_Da;
  float local_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float local_3c;
  float local_38;
  float local_34;
  float *local_30;
  uint local_2c;
  float local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  pvVar2 = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b0ebd0;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  in_ECX[1] = 0.0;
  in_ECX[2] = 0.0;
  in_ECX[3] = 0.0;
  local_14 = 0;
  *in_ECX = 0.0;
  local_24 = param_1;
  if (param_1 == 0) {
    ExceptionList = pvVar2;
    return in_ECX;
  }
  local_34 = in_XMM2_Da;
  local_30 = in_ECX;
  if (param_1 == 6) {
    uVar5 = 0x20;
    local_24 = 0x1f;
  }
  else if (param_1 == 3) {
    uVar5 = 4;
  }
  else if (param_1 == 4) {
    uVar5 = 5;
  }
  else if (param_1 == 5) {
    uVar5 = 6;
  }
  else if (param_1 == 1) {
    local_24 = 10;
    uVar5 = 0xb;
  }
  else if (param_1 == 2) {
    local_24 = 0xc;
    uVar5 = 0xd;
  }
  else {
    local_24 = (int)local_3c;
    uVar5 = (int)local_3c + 1;
    puVar3 = &stack0xfffffffc;
    if (uVar5 == 0) goto LAB_009bfdd2;
    if (0xfffffff < uVar5) {
      FUN_00415bc0(uVar4);
      pcVar1 = (code *)swi(3);
      pfVar6 = (float *)(*pcVar1)();
      return pfVar6;
    }
  }
  iVar7 = local_24;
  puStack_20 = &stack0xfffffffc;
  FUN_009c00c0(uVar5);
  local_3c = (float)iVar7;
  puVar3 = puStack_20;
LAB_009bfdd2:
  puStack_20 = puVar3;
  local_2c = 0;
  if (-1 < (int)local_3c) {
    iVar7 = (int)local_3c;
    local_3c = (float)(int)local_3c;
    do {
      fVar8 = ((float)(int)local_2c * 6.2831855) / local_3c;
      local_38 = fVar8;
      FUN_0041d540();
      local_28 = fVar8 * local_34;
      fVar8 = local_38;
      FUN_0041d520();
      fStack_48 = fVar8 * local_34;
      local_4c = local_28;
      if (param_1 == 1) {
        if ((local_2c & 1) != 0) {
          fStack_48 = fStack_48 * 0.382;
          local_4c = local_28 * 0.382;
        }
      }
      else if ((param_1 == 2) && ((local_2c & 1) != 0)) {
        local_4c = local_28 * 0.577;
        fStack_48 = fStack_48 * 0.577;
      }
      pfVar6 = (float *)in_ECX[2];
      fStack_40 = 0.0;
      if ((int)pfVar6 - (int)in_ECX[1] >> 4 != 0) {
        fVar8 = local_30[2];
        fVar9 = fStack_48 - *(float *)((int)fVar8 + -0xc);
        fVar10 = local_4c - *(float *)((int)fVar8 + -0x10);
        fVar9 = fVar9 * fVar9 + fVar10 * fVar10;
        FUN_00435a50();
        *(float *)((int)fVar8 + -4) = fVar9;
        *local_30 = fVar9 + *local_30;
        pfVar6 = (float *)in_ECX[2];
        iVar7 = local_24;
      }
      fStack_44 = *local_30;
      if (pfVar6 == (float *)in_ECX[3]) {
        FUN_00901310(pfVar6,&local_4c);
      }
      else {
        *pfVar6 = local_4c;
        pfVar6[1] = fStack_48;
        pfVar6[2] = fStack_44;
        pfVar6[3] = fStack_40;
        in_ECX[2] = (float)((int)in_ECX[2] + 0x10);
      }
      local_2c = local_2c + 1;
    } while ((int)local_2c <= iVar7);
  }
  ExceptionList = local_1c;
  return local_30;
}

