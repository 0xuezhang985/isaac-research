/* Static decompiler output; not original source. Address 0x00413e00 */

void FUN_00413e00(uint *param_1,uint param_2,int param_3,int param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_20;
  uint uStack_1c;
  
  iVar1 = **(int **)(in_ECX + 0x1c);
  if ((*(byte *)(in_ECX + 0x3c) & 2) == 0) {
    uVar7 = **(uint **)(in_ECX + 0x20);
    if ((uVar7 != 0) && (*(uint *)(in_ECX + 0x38) < uVar7)) {
      *(uint *)(in_ECX + 0x38) = uVar7;
    }
  }
  else {
    uVar7 = 0;
  }
  iVar2 = **(int **)(in_ECX + 0xc);
  iVar3 = *(int *)(in_ECX + 0x38);
  uVar4 = iVar3 - iVar2;
  uVar8 = (int)uVar4 >> 0x1f;
  if (param_4 == 0) {
    uStack_1c = 0;
    local_20 = 0;
LAB_00413ec6:
    uVar9 = local_20 + param_2;
    uVar5 = uStack_1c + param_3 + (uint)CARRY4(local_20,param_2);
    if (((uVar5 <= uVar8) && ((uVar5 < uVar8 || (uVar9 <= uVar4)))) &&
       ((uVar9 == 0 && uVar5 == 0 ||
        ((((param_5 & 1) == 0 || (iVar1 != 0)) && (((param_5 & 2) == 0 || (uVar7 != 0)))))))) {
      iVar6 = iVar2 + uVar9;
      if (((param_5 & 1) != 0) && (iVar1 != 0)) {
        **(int **)(in_ECX + 0x1c) = iVar6;
        **(int **)(in_ECX + 0x2c) = iVar3 - iVar6;
      }
      if (((param_5 & 2) != 0) && (uVar7 != 0)) {
        iVar1 = **(int **)(in_ECX + 0x20);
        iVar3 = **(int **)(in_ECX + 0x30);
        **(int **)(in_ECX + 0x10) = iVar2;
        **(int **)(in_ECX + 0x20) = iVar6;
        **(int **)(in_ECX + 0x30) = (iVar1 + iVar3) - iVar6;
      }
      *param_1 = uVar9;
      param_1[1] = uVar5;
      goto LAB_00413f70;
    }
  }
  else if (param_4 == 1) {
    if ((param_5 & 3) != 3) {
      if ((param_5 & 1) == 0) {
        if (((param_5 & 2) != 0) && ((uVar7 != 0 || (iVar2 == 0)))) {
          uStack_1c = (int)(uVar7 - iVar2) >> 0x1f;
          local_20 = uVar7 - iVar2;
          goto LAB_00413ec6;
        }
      }
      else if ((iVar1 != 0) || (iVar2 == 0)) {
        uStack_1c = iVar1 - iVar2 >> 0x1f;
        local_20 = iVar1 - iVar2;
        goto LAB_00413ec6;
      }
    }
  }
  else {
    uStack_1c = uVar8;
    local_20 = uVar4;
    if (param_4 == 2) goto LAB_00413ec6;
  }
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
LAB_00413f70:
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}

