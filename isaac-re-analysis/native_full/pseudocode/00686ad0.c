/* Static decompiler output; not original source. Address 0x00686ad0 */

undefined4 FUN_00686ad0(int param_1)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  iVar1 = param_1;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20730,&param_1,0,0);
  if (cVar2 == '\0') {
    if (*(int *)(in_ECX + 0x14) == iVar1) {
      *(undefined4 *)(in_ECX + 0x14) = 0;
      *(undefined4 *)(in_ECX + 0x18) = 0;
    }
  }
  else {
    if (*(int *)(in_ECX + 0x14) == iVar1) {
      *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
    }
    else {
      *(int *)(in_ECX + 0x14) = iVar1;
      *(undefined4 *)(in_ECX + 0x18) = 0;
    }
    param_1 = iVar1;
    cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a207d0,&param_1,0,0);
    if ((cVar2 != '\0') ||
       (((*(int *)(in_ECX + 0x14) == iVar1 && (0x13 < *(uint *)(in_ECX + 0x18))) &&
        ((*(uint *)(in_ECX + 0x18) & 1) == 0)))) {
      return 1;
    }
  }
  return 0;
}

