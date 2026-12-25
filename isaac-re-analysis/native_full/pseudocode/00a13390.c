/* Static decompiler output; not original source. Address 0x00a13390 */

void FUN_00a13390(undefined4 param_1,undefined4 param_2,char param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  
  if ((in_ECX[0x1a] != 0) && (param_3 != '\0')) {
    (**(code **)(*in_ECX + 0x14))(1);
  }
  iVar6 = in_ECX[0x1f];
  uVar1 = in_ECX[0x1e];
  if (((uVar1 + iVar6 & 1) == 0) && ((uint)in_ECX[0x1d] <= iVar6 + 2U >> 1)) {
    FUN_00499410(iVar6);
    uVar1 = in_ECX[0x1e];
    iVar6 = in_ECX[0x1f];
  }
  uVar1 = in_ECX[0x1d] * 2 - 1U & uVar1;
  in_ECX[0x1e] = uVar1;
  uVar1 = uVar1 + iVar6;
  uVar5 = in_ECX[0x1d] - 1U & uVar1 >> 1;
  iVar3 = in_ECX[0x1c];
  iVar6 = uVar5 * 4;
  if (*(int *)(iVar3 + uVar5 * 4) == 0) {
    uVar2 = FUN_00a0f4c0(0x10);
    *(undefined4 *)(iVar6 + in_ECX[0x1c]) = uVar2;
    iVar3 = in_ECX[0x1c];
  }
  iVar6 = *(int *)(iVar6 + iVar3);
  uVar1 = uVar1 & 1;
  *(undefined4 *)(iVar6 + uVar1 * 8) = 0;
  *(undefined4 *)(iVar6 + 4 + uVar1 * 8) = 0;
  in_ECX[0x1f] = in_ECX[0x1f] + 1;
  puVar4 = (undefined4 *)FUN_009e3d30();
  uVar2 = (**(code **)(*in_ECX + 0x28))(puVar4 + 1);
  *puVar4 = uVar2;
  (**(code **)(*in_ECX + 0x18))(param_1,param_2);
  return;
}

