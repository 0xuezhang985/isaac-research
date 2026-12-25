/* Static decompiler output; not original source. Address 0x00a951b0 */

void FUN_00a951b0(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int *in_ECX;
  undefined1 *in_EDX;
  undefined1 *puVar3;
  int iVar4;
  
  if ((char)in_ECX[2] == '\x06') {
    iVar4 = *in_ECX;
    if (*(char *)((int)in_ECX + 9) == '\b') {
      puVar3 = in_EDX;
      if (iVar4 != 0) {
        do {
          uVar1 = *puVar3;
          *in_EDX = puVar3[1];
          in_EDX[1] = puVar3[2];
          in_EDX[2] = puVar3[3];
          in_EDX[3] = uVar1;
          iVar4 = iVar4 + -1;
          in_EDX = in_EDX + 4;
          puVar3 = puVar3 + 4;
        } while (iVar4 != 0);
        return;
      }
    }
    else {
      puVar3 = in_EDX;
      if (iVar4 != 0) {
        do {
          uVar1 = *puVar3;
          uVar2 = puVar3[1];
          *in_EDX = puVar3[2];
          in_EDX[1] = puVar3[3];
          in_EDX[2] = puVar3[4];
          in_EDX[3] = puVar3[5];
          in_EDX[4] = puVar3[6];
          in_EDX[5] = puVar3[7];
          in_EDX[6] = uVar1;
          in_EDX[7] = uVar2;
          iVar4 = iVar4 + -1;
          in_EDX = in_EDX + 8;
          puVar3 = puVar3 + 8;
        } while (iVar4 != 0);
        return;
      }
    }
  }
  else if ((char)in_ECX[2] == '\x04') {
    iVar4 = *in_ECX;
    puVar3 = in_EDX;
    if (*(char *)((int)in_ECX + 9) == '\b') {
      if (iVar4 != 0) {
        do {
          uVar1 = *puVar3;
          *in_EDX = puVar3[1];
          in_EDX[1] = uVar1;
          iVar4 = iVar4 + -1;
          in_EDX = in_EDX + 2;
          puVar3 = puVar3 + 2;
        } while (iVar4 != 0);
        return;
      }
    }
    else {
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        uVar1 = *in_EDX;
        uVar2 = in_EDX[1];
        *puVar3 = in_EDX[2];
        puVar3[1] = in_EDX[3];
        puVar3[2] = uVar1;
        puVar3[3] = uVar2;
        in_EDX = in_EDX + 4;
        puVar3 = puVar3 + 4;
      }
    }
  }
  return;
}

