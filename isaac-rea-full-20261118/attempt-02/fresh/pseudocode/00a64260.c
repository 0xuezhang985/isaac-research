/* Static decompiler output; not original source. Address 0x00a64260 */

void FUN_00a64260(void)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  uint *in_EDX;
  
  if ((*(char *)(in_ECX + 9) == '\x01') && (*(char *)(in_ECX + 8) == '\0')) {
    uVar1 = *(uint *)(in_ECX + 4);
    uVar2 = 0;
    if (uVar1 != 0) {
      if (0x3f < uVar1) {
        do {
          uVar2 = uVar2 + 0x40;
          *in_EDX = ~*in_EDX;
          in_EDX[1] = ~in_EDX[1];
          in_EDX[2] = ~in_EDX[2];
          in_EDX[3] = ~in_EDX[3];
          in_EDX[4] = ~in_EDX[4];
          in_EDX[5] = ~in_EDX[5];
          in_EDX[6] = ~in_EDX[6];
          in_EDX[7] = ~in_EDX[7];
          in_EDX[8] = ~in_EDX[8];
          in_EDX[9] = ~in_EDX[9];
          in_EDX[10] = ~in_EDX[10];
          in_EDX[0xb] = ~in_EDX[0xb];
          in_EDX[0xc] = ~in_EDX[0xc];
          in_EDX[0xd] = ~in_EDX[0xd];
          in_EDX[0xe] = ~in_EDX[0xe];
          in_EDX[0xf] = ~in_EDX[0xf];
          in_EDX = in_EDX + 0x10;
        } while (uVar2 < (uVar1 & 0xffffffc0));
        if (uVar1 <= uVar2) {
          return;
        }
      }
      iVar3 = uVar1 - uVar2;
      do {
        *(byte *)in_EDX = ~(byte)*in_EDX;
        in_EDX = (uint *)((int)in_EDX + 1);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  return;
}

