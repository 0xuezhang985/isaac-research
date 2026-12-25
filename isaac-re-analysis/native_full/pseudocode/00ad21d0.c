/* Static decompiler output; not original source. Address 0x00ad21d0 */

undefined4 FUN_00ad21d0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int in_EDX;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int local_c;
  
  iVar7 = in_EDX - in_ECX;
  uVar8 = param_2 - param_1;
  uVar4 = (int)uVar8 >> 0x1f;
  iVar2 = (int)uVar8 / iVar7;
  iVar9 = 0;
  fVar1 = *(float *)(param_3 + in_ECX * 4);
  iVar10 = (int)(fVar1 * 7.3142858 + 1023.5);
  if (iVar10 < 0x400) {
    if (iVar10 < 0) {
      iVar10 = 0;
    }
  }
  else {
    iVar10 = 0x3ff;
  }
  local_c = 1;
  uVar5 = iVar2 * iVar7 >> 0x1f;
  param_2 = (param_1 - iVar10) * (param_1 - iVar10);
  if (fVar1 <= *(float *)(param_5 + 0x458) + *(float *)(param_4 + in_ECX * 4)) {
    if ((float)param_1 + *(float *)(param_5 + 0x448) < (float)iVar10) {
      return 1;
    }
    if ((float)iVar10 < (float)param_1 - *(float *)(param_5 + 0x44c)) {
      return 1;
    }
  }
  iVar10 = in_ECX + 1;
  if (iVar10 < in_EDX) {
    pfVar6 = (float *)(param_4 + iVar10 * 4);
    do {
      iVar9 = iVar9 + (((uVar8 ^ uVar4) - uVar4) - ((iVar2 * iVar7 ^ uVar5) - uVar5));
      iVar3 = iVar2;
      if (iVar7 <= iVar9) {
        iVar9 = iVar9 - iVar7;
        iVar3 = (uVar4 & 0xfffffffe) + 1 + iVar2;
      }
      param_1 = param_1 + iVar3;
      fVar1 = *(float *)((param_3 - param_4) + (int)pfVar6);
      iVar3 = (int)(fVar1 * 7.3142858 + 1023.5);
      if (iVar3 < 0x400) {
        if (iVar3 < 0) {
          iVar3 = 0;
        }
      }
      else {
        iVar3 = 0x3ff;
      }
      local_c = local_c + 1;
      param_2 = param_2 + (param_1 - iVar3) * (param_1 - iVar3);
      if ((fVar1 <= *(float *)(param_5 + 0x458) + *pfVar6) && (iVar3 != 0)) {
        if ((float)param_1 + *(float *)(param_5 + 0x448) < (float)iVar3) {
          return 1;
        }
        if ((float)iVar3 < (float)param_1 - *(float *)(param_5 + 0x44c)) {
          return 1;
        }
      }
      iVar10 = iVar10 + 1;
      pfVar6 = pfVar6 + 1;
    } while (iVar10 < in_EDX);
  }
  fVar1 = *(float *)(param_5 + 0x450);
  if ((((*(float *)(param_5 + 0x448) * *(float *)(param_5 + 0x448)) / (float)local_c <= fVar1) &&
      ((*(float *)(param_5 + 0x44c) * *(float *)(param_5 + 0x44c)) / (float)local_c <= fVar1)) &&
     (fVar1 < (float)(param_2 / local_c))) {
    return 1;
  }
  return 0;
}

