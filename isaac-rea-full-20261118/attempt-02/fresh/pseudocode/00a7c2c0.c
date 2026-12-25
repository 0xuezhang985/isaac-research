/* Static decompiler output; not original source. Address 0x00a7c2c0 */

int FUN_00a7c2c0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  (**(code **)(in_ECX[0x28] + 0xc))(0xffffffff);
  if (in_ECX[0x26] == 0) {
    (**(code **)(in_ECX[0x28] + 0x10))();
    return -1;
  }
  iVar2 = (**(code **)(*in_ECX + 0x60))();
  iVar3 = (**(code **)(*in_ECX + 0x60))();
  (**(code **)(*in_ECX + 0x60))();
  iVar2 = FUN_00aa7fb0(param_1,iVar3 * (int)(0x10000 / (ulonglong)(uint)(iVar2 * 2)));
  if (0 < iVar2) goto LAB_00a7c39c;
  if (*(char *)((int)in_ECX + 9) == '\0') {
    cVar1 = (**(code **)(*in_ECX + 0x70))();
    if (cVar1 != '\0') {
      iVar2 = -1;
      goto LAB_00a7c39c;
    }
    if (*(char *)((int)in_ECX + 9) == '\0') goto LAB_00a7c39c;
  }
  iVar3 = in_ECX[0x25];
  if (*(char *)(iVar3 + 0x30) == '\0') {
    FUN_00aa1590();
    *(undefined4 *)(iVar3 + 0x3f0) = 0;
    *(undefined1 *)(iVar3 + 0x571) = 1;
    *(undefined4 *)(iVar3 + 0x574) = 0xffffffff;
    FUN_00aa50a0();
  }
  else {
    *(undefined4 *)(iVar3 + 0x74) = 2;
  }
LAB_00a7c39c:
  iVar3 = (**(code **)(*in_ECX + 0x60))();
  (**(code **)(in_ECX[0x28] + 0x10))();
  return iVar3 * iVar2 * 2;
}

