/* Static decompiler output; not original source. Address 0x0074a090 */

void FUN_0074a090(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x18304);
  if ((iVar2 == -4) || (iVar2 == -0xb)) {
    iVar2 = *(int *)(in_ECX + 0x18308);
    if (-1 < iVar2) {
      *param_1 = 0x42f00000;
      param_1[1] = 0x43200000;
      return;
    }
    param_1[1] = 0x438c0000;
    if (iVar2 == -6) {
      *param_1 = 0x440c0000;
      return;
    }
    *param_1 = 0x43f00000;
    return;
  }
  if (iVar2 == -0xd) {
    *param_1 = 0x43dc0000;
    param_1[1] = 0x43280000;
    return;
  }
  if (iVar2 == -0xe) {
    *param_1 = 0x43a00000;
    param_1[1] = 0x43200000;
    return;
  }
  if (iVar2 == -0xf) {
    *param_1 = 0x42a00000;
    param_1[1] = 0x43c80000;
    return;
  }
  if ((-1 < iVar2) && (iVar2 == *(int *)(in_ECX + 0x18328))) {
    iVar2 = FUN_00740bc0(*(undefined4 *)(in_ECX + 0x18308),0xffffffff);
    if (((*(int *)(iVar2 + 0x10) != 0) && (*(int *)(*(int *)(iVar2 + 0x10) + 8) == 0x10)) ||
       ((*(int *)(in_ECX + 0x18308) == -0xd || (*(int *)(in_ECX + 0x18308) == -0x12)))) {
      uVar1 = *(undefined4 *)(in_ECX + 0x18324);
      *param_1 = *(undefined4 *)(in_ECX + 0x18320);
      param_1[1] = uVar1;
      return;
    }
  }
  uVar1 = DAT_00c7b644;
  *param_1 = DAT_00c7b640;
  param_1[1] = uVar1;
  return;
}

