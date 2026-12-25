/* Static decompiler output; not original source. Address 0x00a98c40 */

void FUN_00a98c40(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int *in_ECX;
  int in_EDX;
  undefined1 *puVar4;
  int iVar5;
  
  iVar5 = *in_ECX;
  if ((char)in_ECX[2] == '\x06') {
    puVar3 = (undefined1 *)(in_ECX[1] + in_EDX);
    if (*(char *)((int)in_ECX + 9) == '\b') {
      puVar4 = puVar3;
      if (iVar5 != 0) {
        do {
          uVar1 = puVar3[-1];
          puVar4[-1] = puVar3[-2];
          puVar4[-2] = puVar3[-3];
          puVar4[-3] = puVar3[-4];
          puVar4[-4] = uVar1;
          iVar5 = iVar5 + -1;
          puVar3 = puVar3 + -4;
          puVar4 = puVar4 + -4;
        } while (iVar5 != 0);
        return;
      }
    }
    else {
      puVar4 = puVar3;
      if (iVar5 != 0) {
        do {
          uVar1 = puVar3[-1];
          uVar2 = puVar3[-2];
          puVar4[-1] = puVar3[-3];
          puVar4[-2] = puVar3[-4];
          puVar4[-3] = puVar3[-5];
          puVar4[-4] = puVar3[-6];
          puVar4[-5] = puVar3[-7];
          puVar4[-6] = puVar3[-8];
          puVar4[-7] = uVar1;
          puVar4[-8] = uVar2;
          iVar5 = iVar5 + -1;
          puVar3 = puVar3 + -8;
          puVar4 = puVar4 + -8;
        } while (iVar5 != 0);
        return;
      }
    }
  }
  else if ((char)in_ECX[2] == '\x04') {
    puVar3 = (undefined1 *)(in_ECX[1] + in_EDX);
    puVar4 = puVar3;
    if (*(char *)((int)in_ECX + 9) == '\b') {
      if (iVar5 != 0) {
        do {
          uVar1 = puVar3[-1];
          puVar3 = puVar3 + -2;
          puVar4[-1] = *puVar3;
          puVar4[-2] = uVar1;
          iVar5 = iVar5 + -1;
          puVar4 = puVar4 + -2;
        } while (iVar5 != 0);
        return;
      }
    }
    else {
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        uVar1 = puVar3[-1];
        uVar2 = puVar3[-2];
        puVar4[-1] = puVar3[-3];
        puVar4[-2] = puVar3[-4];
        puVar4[-3] = uVar1;
        puVar4[-4] = uVar2;
        puVar3 = puVar3 + -4;
        puVar4 = puVar4 + -4;
      }
    }
  }
  return;
}

