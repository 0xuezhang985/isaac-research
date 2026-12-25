/* Static decompiler output; not original source. Address 0x00a64320 */

void FUN_00a64320(uint param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *in_ECX;
  uint uVar3;
  undefined1 *in_EDX;
  int iVar4;
  undefined1 *puVar5;
  
  uVar2 = *in_ECX;
  if (*(char *)((int)in_ECX + 10) != '\x04') {
    if (*(char *)((int)in_ECX + 10) == '\x02') {
      if (*(char *)((int)in_ECX + 9) == '\b') {
        if (uVar2 != 0) {
          uVar3 = uVar2;
          puVar5 = in_EDX;
          if ((param_1 & 0x80) != 0) {
            do {
              *puVar5 = *in_EDX;
              in_EDX = in_EDX + 2;
              uVar3 = uVar3 - 1;
              puVar5 = puVar5 + 1;
            } while (uVar3 != 0);
            *(undefined1 *)((int)in_ECX + 0xb) = 8;
            in_ECX[1] = uVar2;
            *(byte *)(in_ECX + 2) = (byte)in_ECX[2] & 0xfb;
            *(undefined1 *)((int)in_ECX + 10) = 1;
            return;
          }
          do {
            puVar1 = in_EDX + 1;
            in_EDX = in_EDX + 2;
            *puVar5 = *puVar1;
            puVar5 = puVar5 + 1;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
        *(undefined1 *)((int)in_ECX + 0xb) = 8;
        in_ECX[1] = uVar2;
        *(byte *)(in_ECX + 2) = (byte)in_ECX[2] & 0xfb;
        *(undefined1 *)((int)in_ECX + 10) = 1;
        return;
      }
      uVar3 = uVar2;
      puVar5 = in_EDX;
      if ((param_1 & 0x80) == 0) {
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar5 = in_EDX[2];
          puVar5[1] = in_EDX[3];
          in_EDX = in_EDX + 4;
          puVar5 = puVar5 + 2;
        }
      }
      else if (1 < uVar2) {
        iVar4 = uVar2 - 1;
        do {
          puVar5[2] = in_EDX[4];
          puVar5[3] = in_EDX[5];
          iVar4 = iVar4 + -1;
          in_EDX = in_EDX + 4;
          puVar5 = puVar5 + 2;
        } while (iVar4 != 0);
      }
      *(undefined1 *)((int)in_ECX + 0xb) = 0x10;
      in_ECX[1] = uVar2 * 2;
      *(byte *)(in_ECX + 2) = (byte)in_ECX[2] & 0xfb;
      *(undefined1 *)((int)in_ECX + 10) = 1;
    }
    return;
  }
  if (*(char *)((int)in_ECX + 9) != '\b') {
    uVar3 = uVar2;
    puVar5 = in_EDX;
    if ((param_1 & 0x80) == 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = in_EDX[2];
        puVar5[1] = in_EDX[3];
        puVar5[2] = in_EDX[4];
        puVar5[3] = in_EDX[5];
        puVar5[4] = in_EDX[6];
        puVar5[5] = in_EDX[7];
        in_EDX = in_EDX + 8;
        puVar5 = puVar5 + 6;
      }
    }
    else if (1 < uVar2) {
      iVar4 = uVar2 - 1;
      do {
        puVar5[6] = in_EDX[8];
        puVar5[7] = in_EDX[9];
        puVar5[8] = in_EDX[10];
        puVar5[9] = in_EDX[0xb];
        puVar5[10] = in_EDX[0xc];
        puVar5[0xb] = in_EDX[0xd];
        iVar4 = iVar4 + -1;
        in_EDX = in_EDX + 8;
        puVar5 = puVar5 + 6;
      } while (iVar4 != 0);
    }
    *(undefined1 *)((int)in_ECX + 0xb) = 0x30;
    in_ECX[1] = uVar2 * 6;
    *(byte *)(in_ECX + 2) = (byte)in_ECX[2] & 0xfb;
    *(undefined1 *)((int)in_ECX + 10) = 3;
    return;
  }
  uVar3 = uVar2;
  puVar5 = in_EDX;
  if ((param_1 & 0x80) == 0) {
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = in_EDX[1];
      puVar5[1] = in_EDX[2];
      puVar5[2] = in_EDX[3];
      in_EDX = in_EDX + 4;
      puVar5 = puVar5 + 3;
    }
  }
  else if (1 < uVar2) {
    iVar4 = uVar2 - 1;
    do {
      in_EDX[3] = puVar5[4];
      in_EDX[4] = puVar5[5];
      in_EDX[5] = puVar5[6];
      iVar4 = iVar4 + -1;
      in_EDX = in_EDX + 3;
      puVar5 = puVar5 + 4;
    } while (iVar4 != 0);
    *(undefined1 *)((int)in_ECX + 0xb) = 0x18;
    in_ECX[1] = uVar2 * 3;
    *(byte *)(in_ECX + 2) = (byte)in_ECX[2] & 0xfb;
    *(undefined1 *)((int)in_ECX + 10) = 3;
    return;
  }
  *(undefined1 *)((int)in_ECX + 0xb) = 0x18;
  in_ECX[1] = uVar2 * 3;
  *(byte *)(in_ECX + 2) = (byte)in_ECX[2] & 0xfb;
  *(undefined1 *)((int)in_ECX + 10) = 3;
  return;
}

