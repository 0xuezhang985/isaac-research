/* Static decompiler output; not original source. Address 0x00a64550 */

void FUN_00a64550(void)

{
  byte bVar1;
  undefined1 uVar2;
  int *in_ECX;
  undefined1 *in_EDX;
  undefined1 *puVar3;
  int iVar4;
  
  bVar1 = *(byte *)(in_ECX + 2);
  if ((bVar1 & 2) != 0) {
    iVar4 = *in_ECX;
    if (*(char *)((int)in_ECX + 9) == '\b') {
      if (bVar1 == 2) {
        if (iVar4 != 0) {
          do {
            uVar2 = *in_EDX;
            *in_EDX = in_EDX[2];
            in_EDX[2] = uVar2;
            iVar4 = iVar4 + -1;
            in_EDX = in_EDX + 3;
          } while (iVar4 != 0);
          return;
        }
      }
      else if ((bVar1 == 6) && (iVar4 != 0)) {
        do {
          uVar2 = *in_EDX;
          *in_EDX = in_EDX[2];
          in_EDX[2] = uVar2;
          iVar4 = iVar4 + -1;
          in_EDX = in_EDX + 4;
        } while (iVar4 != 0);
        return;
      }
    }
    else if (*(char *)((int)in_ECX + 9) == '\x10') {
      if (bVar1 == 2) {
        if (iVar4 != 0) {
          puVar3 = in_EDX + 1;
          do {
            uVar2 = puVar3[-1];
            puVar3[-1] = puVar3[3];
            puVar3[3] = uVar2;
            uVar2 = *puVar3;
            *puVar3 = puVar3[4];
            puVar3[4] = uVar2;
            iVar4 = iVar4 + -1;
            puVar3 = puVar3 + 6;
          } while (iVar4 != 0);
          return;
        }
      }
      else if ((bVar1 == 6) && (iVar4 != 0)) {
        puVar3 = in_EDX + 1;
        do {
          uVar2 = puVar3[-1];
          puVar3[-1] = puVar3[3];
          puVar3[3] = uVar2;
          uVar2 = *puVar3;
          *puVar3 = puVar3[4];
          puVar3[4] = uVar2;
          iVar4 = iVar4 + -1;
          puVar3 = puVar3 + 8;
        } while (iVar4 != 0);
      }
    }
  }
  return;
}

