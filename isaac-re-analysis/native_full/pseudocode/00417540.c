/* Static decompiler output; not original source. Address 0x00417540 */

void FUN_00417540(int param_1,int param_2)

{
  int iVar1;
  undefined1 *in_ECX;
  int iVar2;
  uint uVar3;
  
  *in_ECX = 1;
  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(in_ECX + 8) = param_2;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(int *)(in_ECX + 4) = iVar1 + iVar2 * 4;
  iVar2 = *(int *)(param_1 + 0xc);
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < (uint)(iVar2 + param_2)) {
    FUN_00a112c0(0x10,"EL: invalid sublist\n");
    iVar2 = *(int *)(param_1 + 0xc);
    uVar3 = *(uint *)(param_1 + 8);
  }
  if (uVar3 < (uint)(iVar2 + param_2)) {
    iVar2 = 0;
    *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  }
  *(int *)(param_1 + 0xc) = iVar2 + param_2;
  return;
}

