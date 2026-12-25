/* Static decompiler output; not original source. Address 0x00a98d50 */

void FUN_00a98d50(void)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int *in_ECX;
  int in_EDX;
  undefined1 *puVar3;
  int iVar4;
  
  iVar4 = *in_ECX;
  if ((char)in_ECX[2] == '\x06') {
    puVar2 = (undefined1 *)(in_ECX[1] + in_EDX);
    if (*(char *)((int)in_ECX + 9) == '\b') {
      puVar3 = puVar2;
      if (iVar4 != 0) {
        do {
          puVar3[-1] = ~puVar2[-1];
          puVar3[-2] = puVar2[-2];
          puVar3[-3] = puVar2[-3];
          puVar3[-4] = puVar2[-4];
          iVar4 = iVar4 + -1;
          puVar2 = puVar2 + -4;
          puVar3 = puVar3 + -4;
        } while (iVar4 != 0);
        return;
      }
    }
    else {
      puVar3 = puVar2;
      if (iVar4 != 0) {
        do {
          puVar3[-1] = ~puVar2[-1];
          puVar3[-2] = ~puVar2[-2];
          puVar3[-3] = puVar2[-3];
          puVar3[-4] = puVar2[-4];
          puVar3[-5] = puVar2[-5];
          puVar3[-6] = puVar2[-6];
          puVar3[-7] = puVar2[-7];
          puVar3[-8] = puVar2[-8];
          iVar4 = iVar4 + -1;
          puVar2 = puVar2 + -8;
          puVar3 = puVar3 + -8;
        } while (iVar4 != 0);
        return;
      }
    }
  }
  else if ((char)in_ECX[2] == '\x04') {
    puVar2 = (undefined1 *)(in_ECX[1] + in_EDX);
    puVar3 = puVar2;
    if (*(char *)((int)in_ECX + 9) == '\b') {
      if (iVar4 != 0) {
        do {
          pbVar1 = puVar2 + -1;
          puVar2 = puVar2 + -2;
          puVar3[-1] = ~*pbVar1;
          puVar3[-2] = *puVar2;
          iVar4 = iVar4 + -1;
          puVar3 = puVar3 + -2;
        } while (iVar4 != 0);
        return;
      }
    }
    else {
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar3[-1] = ~puVar2[-1];
        puVar3[-2] = ~puVar2[-2];
        puVar3[-3] = puVar2[-3];
        puVar3[-4] = puVar2[-4];
        puVar2 = puVar2 + -4;
        puVar3 = puVar3 + -4;
      }
    }
  }
  return;
}

