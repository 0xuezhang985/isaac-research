/* Static decompiler output; not original source. Address 0x00a8c1c0 */

undefined4 FUN_00a8c1c0(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar3 = *(uint *)(in_ECX + 0x48) & 1;
  iVar2 = *(int *)(*(int *)(in_ECX + 0x40) +
                  (*(uint *)(in_ECX + 0x48) >> 1 & *(int *)(in_ECX + 0x44) - 1U) * 4);
  local_c = *(undefined4 *)(iVar2 + uVar3 * 8);
  local_8 = *(undefined4 *)(iVar2 + 4 + uVar3 * 8);
  piVar1 = (int *)(in_ECX + 0x4c);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined4 *)(in_ECX + 0x48) = 0;
  }
  else {
    *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x48) + 1;
  }
  alSourceUnqueueBuffers(*(undefined4 *)(in_ECX + 0x20),1,&local_c);
  alDeleteBuffers(1,&local_c);
  return local_8;
}

