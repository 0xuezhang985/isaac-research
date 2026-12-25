/* Static decompiler output; not original source. Address 0x00413cf0 */

void FUN_00413cf0(uint *param_1,uint param_2,int param_3,uint param_4,int param_5,undefined4 param_6
                 ,undefined4 param_7,uint param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar8 = param_4 + param_2;
  uVar7 = param_5 + param_3 + (uint)CARRY4(param_4,param_2);
  iVar1 = **(int **)(in_ECX + 0x1c);
  if ((*(byte *)(in_ECX + 0x3c) & 2) == 0) {
    uVar5 = **(uint **)(in_ECX + 0x20);
    if ((uVar5 != 0) && (*(uint *)(in_ECX + 0x38) < uVar5)) {
      *(uint *)(in_ECX + 0x38) = uVar5;
    }
  }
  else {
    uVar5 = 0;
  }
  iVar2 = **(int **)(in_ECX + 0xc);
  iVar3 = *(int *)(in_ECX + 0x38);
  uVar4 = iVar3 - iVar2;
  uVar6 = (int)uVar4 >> 0x1f;
  if (((uVar6 < uVar7) || ((uVar6 <= uVar7 && (uVar4 < uVar8)))) ||
     ((uVar8 != 0 || uVar7 != 0 &&
      ((((param_8 & 1) != 0 && (iVar1 == 0)) || (((param_8 & 2) != 0 && (uVar5 == 0)))))))) {
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
  }
  else {
    if (((param_8 & 1) != 0) && (iVar1 != 0)) {
      **(int **)(in_ECX + 0x1c) = iVar2 + uVar8;
      **(int **)(in_ECX + 0x2c) = iVar3 - (iVar2 + uVar8);
    }
    if (((param_8 & 2) != 0) && (uVar5 != 0)) {
      iVar1 = **(int **)(in_ECX + 0x20);
      iVar3 = **(int **)(in_ECX + 0x30);
      **(int **)(in_ECX + 0x10) = iVar2;
      **(int **)(in_ECX + 0x20) = iVar2 + uVar8;
      **(int **)(in_ECX + 0x30) = (iVar1 + iVar3) - (iVar2 + uVar8);
    }
    *param_1 = uVar8;
    param_1[1] = uVar7;
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}

