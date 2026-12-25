/* Static decompiler output; not original source. Address 0x004a2940 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_004a2940(float *param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  char local_730 [4];
  int local_72c;
  uint local_724;
  float local_720;
  undefined1 *local_71c;
  float *local_718;
  int local_714 [448];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af2fd0;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_71c = param_2;
  local_718 = param_1;
  local_14 = uVar2;
  memset(local_714,0,0x700);
  FUN_0041af60(local_730,1000,0x8d,1,0,0);
  local_8 = 0;
  uVar7 = 0;
  if (local_724 != 0) {
    iVar3 = *(int *)(DAT_00c71678 + 0x18300);
    do {
      uVar6 = 0;
      iVar8 = *(int *)(local_72c + uVar7 * 4);
      fVar13 = *(float *)(iVar8 + 0x33c);
      fVar14 = *(float *)(iVar8 + 0x340);
      do {
        iVar8 = (int)(((fVar13 + *(float *)((int)&DAT_00c5c5e8 + uVar6)) - 40.0) / 40.0 + 0.5);
        iVar5 = (int)(((fVar14 + *(float *)((int)&DAT_00c5c5ec + uVar6)) - 120.0) / 40.0 + 0.5);
        if ((((-1 < iVar8) && (iVar1 = *(int *)(iVar3 + 0xc), iVar8 < iVar1)) && (-1 < iVar5)) &&
           ((iVar5 < *(int *)(iVar3 + 0x10) && (iVar8 = iVar1 * iVar5 + iVar8, -1 < iVar8)))) {
          local_714[iVar8] = local_714[iVar8] + 1;
        }
        uVar6 = uVar6 + 8;
      } while (uVar6 < 0x48);
      uVar7 = uVar7 + 1;
      param_1 = local_718;
    } while (uVar7 < local_724);
  }
  iVar8 = FUN_006be840(uVar2);
  iVar3 = DAT_00c71678;
  local_718 = *(float **)(iVar8 + 0x33c);
  local_720 = *(float *)(iVar8 + 0x340);
  iVar8 = (int)(((float)local_718 - 40.0) / 40.0 + 0.5);
  iVar5 = (int)((local_720 - 120.0) / 40.0 + 0.5);
  if (((iVar8 < 0) || (iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar1 <= iVar8)) ||
     ((iVar5 < 0 || (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) <= iVar5)))) {
    *local_71c = 1;
  }
  else {
    iVar8 = iVar1 * iVar5 + iVar8;
    *local_71c = 1;
    if ((-1 < iVar8) && (iVar8 = local_714[iVar8], iVar8 != 0)) {
      uVar2 = 0;
      iVar5 = *(int *)(*(int *)(iVar3 + 0x18300) + 0xc);
      uVar7 = *(int *)(*(int *)(iVar3 + 0x18300) + 0x10) * iVar5;
      fVar13 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 1000.0;
      fVar14 = (float)local_718;
      fVar15 = local_720;
      if (uVar7 != 0) {
        do {
          fVar12 = (float)((int)uVar2 / iVar5) * 40.0 + 120.0;
          iVar3 = local_714[uVar2] * local_714[uVar2];
          fVar11 = (float)((int)uVar2 % iVar5) * 40.0 + 40.0;
          fVar10 = local_720 - fVar12;
          fVar9 = (float)local_718 - fVar11;
          fVar9 = fVar10 * fVar10 + fVar9 * fVar9 +
                  (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 10000.0;
          if (fVar9 < fVar13) {
            fVar13 = fVar9;
            fVar14 = fVar11;
            fVar15 = fVar12;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < uVar7);
      }
      *local_71c = 0;
      *param_1 = fVar14;
      param_1[1] = fVar15;
      if (local_730[0] != '\0') {
        ExceptionList = local_10;
        return param_1;
      }
      if (DAT_00c7de78 == 0) {
        puVar4 = &DAT_00c7f618;
      }
      else {
        puVar4 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_72c == 0) {
        ExceptionList = local_10;
        return param_1;
      }
      uVar7 = *(uint *)(local_72c + -4);
      uVar2 = *puVar4;
      *puVar4 = *puVar4 - uVar7;
      puVar4[1] = puVar4[1] - (uint)(uVar2 < uVar7);
      goto LAB_004a2cad;
    }
  }
  *param_1 = (float)local_718;
  param_1[1] = local_720;
  if (local_730[0] != '\0') {
    ExceptionList = local_10;
    return param_1;
  }
  if (DAT_00c7de78 == 0) {
    puVar4 = &DAT_00c7f618;
  }
  else {
    puVar4 = (uint *)(DAT_00c7de78 + 0x30);
  }
  if (local_72c == 0) {
    ExceptionList = local_10;
    return param_1;
  }
  uVar7 = *(uint *)(local_72c + -4);
  uVar2 = *puVar4;
  *puVar4 = *puVar4 - uVar7;
  puVar4[1] = puVar4[1] - (uint)(uVar2 < uVar7);
LAB_004a2cad:
  free((void *)(local_72c + -4));
  ExceptionList = local_10;
  return param_1;
}

