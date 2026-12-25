/* Static decompiler output; not original source. Address 0x00703770 */

void FUN_00703770(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  
  iVar4 = *(int *)(in_ECX + 0x18300);
  uVar2 = *param_1;
  uVar3 = param_1[1];
  iVar5 = *(int *)(DAT_00c71678 + 0x18300);
  piVar1 = (int *)(iVar5 + 0x70fc);
  *piVar1 = *piVar1 + 1;
  uVar6 = *(uint *)(iVar5 + 0x70fc) & 0x80000001;
  if ((int)uVar6 < 0) {
    uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
  }
  if (1 < uVar6) {
    FUN_00a112c0(0x10,"Shockwave id is too large!");
  }
  iVar5 = uVar6 + 0x407;
  *(undefined4 *)(iVar4 + iVar5 * 0x1c) = uVar2;
  *(undefined4 *)(iVar4 + 4 + iVar5 * 0x1c) = uVar3;
  *(undefined4 *)(iVar4 + 0xc + iVar5 * 0x1c) = param_2;
  *(undefined4 *)(iVar4 + 8 + iVar5 * 0x1c) = 0;
  *(undefined4 *)(iVar4 + 0x10 + iVar5 * 0x1c) = param_3;
  *(undefined4 *)(iVar4 + 0x14 + iVar5 * 0x1c) = 0;
  *(undefined4 *)(iVar4 + 0x18 + iVar5 * 0x1c) = param_4;
  return;
}

