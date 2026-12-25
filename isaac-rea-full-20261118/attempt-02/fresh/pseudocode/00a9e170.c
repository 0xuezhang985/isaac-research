/* Static decompiler output; not original source. Address 0x00a9e170 */

void FUN_00a9e170(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = 0;
  FUN_00a9e060(param_1,&local_8,&local_c);
  if (*(int *)(param_1 + 0xc) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10) = *(undefined4 *)(param_1 + 0x10);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc) = *(undefined4 *)(param_1 + 0xc);
  }
  iVar2 = local_8 * 0x20 + local_c;
  iVar1 = in_ECX + iVar2 * 4;
  if (*(int *)(in_ECX + 0x10 + iVar2 * 4) == param_1) {
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if ((*(int *)(iVar1 + 0x10) == 0) &&
     (uVar3 = *(uint *)(in_ECX + 0x1014 + local_8 * 4) & ~(1 << (local_c & 0x1f)),
     *(uint *)(in_ECX + 0x1014 + local_8 * 4) = uVar3, uVar3 == 0)) {
    *(uint *)(in_ECX + 0x1010) = *(uint *)(in_ECX + 0x1010) & ~(1 << (local_8 & 0x1f));
  }
  return;
}

