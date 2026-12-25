/* Static decompiler output; not original source. Address 0x00a1efa0 */

uint FUN_00a1efa0(void)

{
  char cVar1;
  int *in_ECX;
  uint uVar2;
  
  uVar2 = 0;
  if ((*(byte *)(in_ECX + 2) & 2) != 0) {
    cVar1 = (**(code **)(*in_ECX + 0x24))(0);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*in_ECX + 0x24))(1);
      if (cVar1 != '\0') {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 1;
    }
    cVar1 = (**(code **)(*in_ECX + 0x24))(2);
    if (cVar1 != '\0') {
      return uVar2 | 4;
    }
    cVar1 = (**(code **)(*in_ECX + 0x24))(3);
    if (cVar1 != '\0') {
      uVar2 = uVar2 | 8;
    }
  }
  return uVar2;
}

