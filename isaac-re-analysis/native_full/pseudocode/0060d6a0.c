/* Static decompiler output; not original source. Address 0x0060d6a0 */

int FUN_0060d6a0(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(in_ECX + 0x330) + 0xd0);
  if ((-1 < *(int *)(in_ECX + 0xd70)) && ((*(uint *)(in_ECX + 0x16c) & 0x200) != 0)) {
    iVar3 = 8;
  }
  iVar1 = *(int *)(in_ECX + 0x2c);
  if (iVar1 == 0xe7) {
    iVar3 = FUN_006470f0();
    return *(int *)(iVar3 + 0x7c);
  }
  if (iVar1 == 0xee) {
    if (*(int *)(in_ECX + 0xd88) < 2) {
LAB_0060d748:
      if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
        if (iVar1 == 0x3f) {
          iVar3 = iVar3 * 2;
        }
        else {
          if (iVar1 == 0x53) {
            return iVar3 << 2;
          }
          if (iVar1 == 0x83) {
            return 0x10;
          }
        }
      }
      return iVar3;
    }
  }
  else if (iVar1 != 0xf0) {
    if (iVar1 == 0xf3) {
      if (0 < *(int *)(in_ECX + 0xd88)) {
        return 0;
      }
      cVar2 = FUN_00417430(0,0x4000000);
      if (cVar2 != '\0') {
        return 0;
      }
    }
    else if ((iVar1 == 0xce) && (*(int *)(in_ECX + 0x30) == 0x2be)) {
      iVar3 = 2;
    }
    goto LAB_0060d748;
  }
  return 0;
}

