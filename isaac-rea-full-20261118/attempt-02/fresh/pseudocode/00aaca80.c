/* Static decompiler output; not original source. Address 0x00aaca80 */

int FUN_00aaca80(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  int in_ECX;
  int iVar3;
  int in_EDX;
  uint _Size;
  
  _Size = in_EDX + 7U & 0xfffffff8;
  iVar3 = *(int *)(in_ECX + 0x48);
  if (*(int *)(in_ECX + 0x4c) < (int)(iVar3 + _Size)) {
    if (*(int *)(in_ECX + 0x44) != 0) {
      puVar1 = malloc(8);
      *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + *(int *)(in_ECX + 0x48);
      puVar1[1] = *(undefined4 *)(in_ECX + 0x54);
      *puVar1 = *(undefined4 *)(in_ECX + 0x44);
      *(undefined4 **)(in_ECX + 0x54) = puVar1;
    }
    *(uint *)(in_ECX + 0x4c) = _Size;
    pvVar2 = malloc(_Size);
    *(void **)(in_ECX + 0x44) = pvVar2;
    iVar3 = 0;
  }
  *(uint *)(in_ECX + 0x48) = iVar3 + _Size;
  return *(int *)(in_ECX + 0x44) + iVar3;
}

