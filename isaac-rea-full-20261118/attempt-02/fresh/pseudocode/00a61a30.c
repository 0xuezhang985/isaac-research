/* Static decompiler output; not original source. Address 0x00a61a30 */

void FUN_00a61a30(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  if ((char)param_1 == '\0') {
    uVar1 = *(uint *)(in_ECX + 4) & 0xfffffffd;
  }
  else {
    uVar1 = *(uint *)(in_ECX + 4) | 2;
  }
  *(uint *)(in_ECX + 4) = uVar1;
  piVar2 = (int *)**(int **)(in_ECX + 0x24);
  if (piVar2 != *(int **)(in_ECX + 0x24)) {
    do {
      (*(code *)piVar2[2])(param_1,piVar2[3]);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(in_ECX + 0x24));
  }
  return;
}

