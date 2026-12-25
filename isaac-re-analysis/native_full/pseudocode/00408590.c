/* Static decompiler output; not original source. Address 0x00408590 */

undefined4 FUN_00408590(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x98);
  if (piVar3 != (int *)0x0) {
    iVar1 = *(int *)(in_ECX + 0x20);
    if (((piVar3[0xc] != iVar1) || (piVar3[0xd] != *(int *)(in_ECX + 0x24))) &&
       ((iVar2 = *(int *)(in_ECX + 0x24), iVar1 != piVar3[0xc] || (iVar2 != piVar3[0xd])))) {
      (**(code **)(*piVar3 + 0x44))(iVar1,iVar2);
      piVar3[0xc] = iVar1;
      piVar3[0xd] = iVar2;
      piVar3 = *(int **)(in_ECX + 0x98);
    }
    iVar1 = *(int *)(in_ECX + 0x28);
    if (((piVar3[0xe] != iVar1) || (piVar3[0xf] != *(int *)(in_ECX + 0x2c))) &&
       ((iVar2 = *(int *)(in_ECX + 0x2c), iVar1 != piVar3[0xe] || (iVar2 != piVar3[0xf])))) {
      (**(code **)(*piVar3 + 0x48))(iVar1,iVar2);
      piVar3[0xe] = iVar1;
      piVar3[0xf] = iVar2;
    }
  }
  FUN_0040c550(in_ECX + 0x98);
  return param_1;
}

