/* Static decompiler output; not original source. Address 0x007f9ee0 */

void FUN_007f9ee0(float *param_1)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_3c;
  undefined1 local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar4 = (int)((*param_1 - 40.0) / 40.0 + 0.5);
  if ((((iVar4 < 0) || (*(int *)(in_ECX + 0xc) <= iVar4)) ||
      (iVar2 = (int)((param_1[1] - 120.0) / 40.0 + 0.5), iVar2 < 0)) ||
     (*(int *)(in_ECX + 0x10) <= iVar2)) {
    uVar5 = 0xffffffff;
LAB_007f9f79:
    uVar6 = 0;
LAB_007f9f7f:
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = DAT_00c7b640;
    local_1c = DAT_00c7b644;
    local_18 = DAT_00c7b640;
    local_14 = DAT_00c7b644;
    local_10 = 0;
    local_c = 0;
    if ((uVar5 < 0x1c0) && (piVar1 = *(int **)(in_ECX + 0x24 + uVar5 * 4), piVar1 != (int *)0x0)) {
      if (piVar1[1] == 5) {
        piVar1[1] = 2;
      }
      (**(code **)(*piVar1 + 0x14))(1,&local_30);
    }
    if (uVar6 == 0) goto LAB_007fa044;
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xc) * iVar2 + iVar4;
    if (0x1bf < uVar5) goto LAB_007f9f79;
    uVar6 = *(uint *)(in_ECX + 0x24 + uVar5 * 4);
    local_3c = uVar6;
    if ((uVar6 == 0) || (*(int *)(uVar6 + 4) != 7)) goto LAB_007f9f7f;
    FUN_0081e6e0(uVar6,0);
    uVar6 = local_3c;
  }
  if (((*(int *)(uVar6 + 4) == 0xe) && (local_3c = uVar5, uVar5 < 0x1c0)) &&
     ((iVar4 = *(int *)(in_ECX + 0x24 + uVar5 * 4), iVar4 != 0 && (*(int *)(iVar4 + 4) != 1)))) {
    *(undefined4 *)(in_ECX + 0x76c + uVar5 * 4) = 900;
    FUN_004e45c0(local_38,&local_3c);
  }
LAB_007fa044:
  iVar4 = (int)((*param_1 - 40.0) / 40.0 + 0.5);
  iVar2 = (int)((param_1[1] - 120.0) / 40.0 + 0.5);
  if ((((iVar4 < 0) || (*(int *)(in_ECX + 0xc) <= iVar4)) || (iVar2 < 0)) ||
     (*(int *)(in_ECX + 0x10) <= iVar2)) {
    iVar4 = -1;
  }
  else {
    iVar4 = *(int *)(in_ECX + 0xc) * iVar2 + iVar4;
  }
  iVar4 = FUN_007f0800(iVar4);
  if (iVar4 != 0) {
    pfVar3 = (float *)FUN_00813520(local_38,param_1,0,0,0,0);
    *param_1 = *pfVar3;
    param_1[1] = pfVar3[1];
  }
  return;
}

