/* Static decompiler output; not original source. Address 0x00a952b0 */

void FUN_00a952b0(void)

{
  int *in_ECX;
  undefined1 *in_EDX;
  undefined1 *puVar1;
  int iVar2;
  
  if ((char)in_ECX[2] == '\x06') {
    iVar2 = *in_ECX;
    if (*(char *)((int)in_ECX + 9) == '\b') {
      puVar1 = in_EDX;
      if (iVar2 != 0) {
        do {
          *puVar1 = *in_EDX;
          puVar1[1] = in_EDX[1];
          puVar1[2] = in_EDX[2];
          puVar1[3] = ~in_EDX[3];
          iVar2 = iVar2 + -1;
          in_EDX = in_EDX + 4;
          puVar1 = puVar1 + 4;
        } while (iVar2 != 0);
        return;
      }
    }
    else {
      puVar1 = in_EDX;
      if (iVar2 != 0) {
        do {
          *puVar1 = *in_EDX;
          puVar1[1] = in_EDX[1];
          puVar1[2] = in_EDX[2];
          puVar1[3] = in_EDX[3];
          puVar1[4] = in_EDX[4];
          puVar1[5] = in_EDX[5];
          puVar1[6] = ~in_EDX[6];
          puVar1[7] = ~in_EDX[7];
          iVar2 = iVar2 + -1;
          in_EDX = in_EDX + 8;
          puVar1 = puVar1 + 8;
        } while (iVar2 != 0);
        return;
      }
    }
  }
  else if ((char)in_ECX[2] == '\x04') {
    iVar2 = *in_ECX;
    puVar1 = in_EDX;
    if (*(char *)((int)in_ECX + 9) == '\b') {
      if (iVar2 != 0) {
        do {
          *puVar1 = *in_EDX;
          puVar1[1] = ~in_EDX[1];
          iVar2 = iVar2 + -1;
          in_EDX = in_EDX + 2;
          puVar1 = puVar1 + 2;
        } while (iVar2 != 0);
        return;
      }
    }
    else {
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar1 = *in_EDX;
        puVar1[1] = in_EDX[1];
        puVar1[2] = ~in_EDX[2];
        puVar1[3] = ~in_EDX[3];
        in_EDX = in_EDX + 4;
        puVar1 = puVar1 + 4;
      }
    }
  }
  return;
}

