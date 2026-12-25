/* Static decompiler output; not original source. Address 0x00a9e0f0 */

void FUN_00a9e0f0(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = 0;
  FUN_00a9e060(param_1,&local_8,&local_c);
  iVar1 = in_ECX + (local_8 * 0x20 + local_c) * 4;
  iVar2 = *(int *)(iVar1 + 0x10);
  *(int *)(param_1 + 0x10) = iVar2;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0xc) = param_1;
  }
  *(int *)(iVar1 + 0x10) = param_1;
  *(uint *)(in_ECX + 0x1010) = *(uint *)(in_ECX + 0x1010) | 1 << (local_8 & 0x1f);
  *(uint *)(in_ECX + 0x1014 + local_8 * 4) =
       *(uint *)(in_ECX + 0x1014 + local_8 * 4) | 1 << (local_c & 0x1f);
  return;
}

