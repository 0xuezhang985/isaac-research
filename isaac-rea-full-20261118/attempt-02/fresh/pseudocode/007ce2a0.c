/* Static decompiler output; not original source. Address 0x007ce2a0 */

uint FUN_007ce2a0(int param_1,char param_2)

{
  int iVar1;
  uint in_EAX;
  int iVar2;
  int in_ECX;
  int *piVar3;
  bool bVar4;
  
  if (((param_1 == 0x102) || (param_1 == 0x290)) || (in_EAX = FUN_006dac60(), (char)in_EAX != '\0'))
  goto LAB_007ce31c;
  if (*(int *)(DAT_00c71678 + 0x26584) != 0) {
    bVar4 = false;
    iVar2 = FUN_009569a0(*(int *)(DAT_00c71678 + 0x26584));
    piVar3 = *(int **)(iVar2 + 0x20);
    iVar2 = *(int *)(iVar2 + 0x24) - (int)piVar3 >> 2;
    if (iVar2 != 0) {
      do {
        iVar1 = *piVar3;
        piVar3 = piVar3 + 1;
        if (iVar1 == param_1) {
          bVar4 = true;
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      in_EAX = 0;
      if (bVar4) goto LAB_007ce31c;
    }
  }
  in_EAX = 0;
  if (param_2 == '\0') {
    in_EAX = *(uint *)(in_ECX + 0x13c0);
    if (in_EAX == 2) {
      bVar4 = param_1 == 0x2e;
    }
    else if (in_EAX == 5) {
      if (param_1 == 0x75) goto LAB_007ce31c;
      bVar4 = param_1 == 0x7a;
    }
    else if (in_EAX == 6) {
      bVar4 = param_1 == 0x9d;
    }
    else if (in_EAX == 8) {
      bVar4 = param_1 == 0xd6;
    }
    else if (in_EAX == 10) {
      bVar4 = param_1 == 0x139;
    }
    else {
      if (in_EAX != 0xd) {
        if ((in_EAX != 0x12) || (param_1 != 0x248)) goto LAB_007ce37e;
        goto LAB_007ce31c;
      }
      if (param_1 == 0x168) goto LAB_007ce31c;
      bVar4 = param_1 == 0x19c;
    }
    if (bVar4) {
LAB_007ce31c:
      return in_EAX & 0xffffff00;
    }
  }
LAB_007ce37e:
  return CONCAT31((int3)(in_EAX >> 8),1);
}

