/* Static decompiler output; not original source. Address 0x009a12b0 */

undefined4 FUN_009a12b0(float *param_1,float *param_2,undefined4 param_3,uint param_4,int param_5)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  float in_XMM0_Da;
  float fVar10;
  float fVar11;
  float fVar12;
  char local_34 [4];
  int local_30;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0da3d;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(in_ECX + 0x1c) == *(int *)(in_ECX + 0x20)) {
    return 0;
  }
  ExceptionList = &local_10;
  local_18 = in_ECX;
  FUN_0041af60(local_34,param_3,param_4,0xffffffff,0,0);
  local_8 = 0;
  param_4 = 1;
  uVar7 = local_28;
  if (1 < (*(int *)(in_ECX + 0x20) - *(int *)(in_ECX + 0x1c) >> 3) - 1U) {
    do {
      uVar8 = 0;
      if (uVar7 != 0) {
        do {
          if (param_5 == 0) {
LAB_009a1371:
            iVar2 = *(int *)(in_ECX + 0x1c);
            iVar3 = *(int *)(local_30 + uVar8 * 4);
            local_24 = *(undefined4 *)(iVar3 + 0x33c);
            local_20 = *(undefined4 *)(iVar3 + 0x340);
            FUN_0099c340(iVar2 + param_4 * 8 + 8,&local_1c);
            if (in_XMM0_Da < *(float *)(iVar3 + 0x370) * *(float *)(iVar3 + 0x370)) {
              fVar11 = *(float *)(iVar2 + 8 + param_4 * 8) - *(float *)(iVar2 + param_4 * 8);
              fVar12 = *(float *)(iVar2 + 0xc + param_4 * 8) - *(float *)(iVar2 + 4 + param_4 * 8);
              fVar10 = fVar11 * fVar11 + fVar12 * fVar12;
              FUN_00435a50();
              if (0.0 < fVar10) {
                fVar11 = fVar11 * (1.0 / fVar10);
                fVar12 = fVar12 * (1.0 / fVar10);
              }
              pfVar1 = (float *)(iVar2 + (param_4 + 1) * 8);
              param_2[1] = fVar12;
              *param_2 = fVar11;
              fVar10 = *(float *)(iVar2 + param_4 * 8);
              fVar11 = *(float *)(iVar2 + 4 + param_4 * 8);
              fVar12 = pfVar1[1];
              fVar10 = fVar10 + (*pfVar1 - fVar10) * local_1c;
              *param_1 = fVar10;
              param_1[1] = fVar11 + (fVar12 - fVar11) * local_1c;
              *pfVar1 = fVar10;
              pfVar1[1] = param_1[1];
              if (pfVar1 != *(float **)(local_18 + 0x20)) {
                *(float **)(local_18 + 0x20) = pfVar1;
              }
              uVar6 = *(undefined4 *)(local_30 + uVar8 * 4);
              goto LAB_009a13e5;
            }
          }
          else {
            uVar6 = FUN_006a9140(uVar5);
            cVar4 = FUN_006a8fa0(uVar6);
            in_ECX = local_18;
            if (cVar4 == '\0') goto LAB_009a1371;
          }
          uVar8 = uVar8 + 1;
          uVar7 = local_28;
          in_ECX = local_18;
        } while (uVar8 < local_28);
      }
      param_4 = param_4 + 1;
    } while (param_4 < (*(int *)(in_ECX + 0x20) - *(int *)(in_ECX + 0x1c) >> 3) - 1U);
  }
  uVar6 = 0;
LAB_009a13e5:
  if (local_34[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar9 = &DAT_00c7f618;
    }
    else {
      puVar9 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_30 != 0) {
      uVar7 = *(uint *)(local_30 + -4);
      uVar5 = *puVar9;
      *puVar9 = *puVar9 - uVar7;
      puVar9[1] = puVar9[1] - (uint)(uVar5 < uVar7);
      free((void *)(local_30 + -4));
    }
  }
  ExceptionList = local_10;
  return uVar6;
}

