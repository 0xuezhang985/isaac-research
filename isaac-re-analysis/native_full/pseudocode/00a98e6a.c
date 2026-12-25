/* Static decompiler output; not original source. Address 0x00a98e6a */

void FUN_00a98e6a(void)

{
  undefined1 *puVar1;
  uint uVar2;
  uint in_EAX;
  uint uVar3;
  uint *in_ECX;
  undefined1 *puVar4;
  int in_EDX;
  undefined1 *puVar5;
  undefined1 unaff_BL;
  int unaff_EBP;
  int iVar6;
  
  uVar3 = in_EAX >> 8;
  *(uint **)(unaff_EBP + -4) = in_ECX;
  *(uint *)(unaff_EBP + 8) = uVar3;
  uVar2 = *in_ECX;
  if ((char)in_ECX[2] == '\0') {
    if (*(char *)((int)in_ECX + 9) == '\b') {
      puVar4 = (undefined1 *)(uVar2 + in_EDX);
      puVar5 = puVar4 + uVar2;
      if ((*(byte *)(unaff_EBP + 0xc) & 0x80) == 0) {
        uVar3 = uVar2;
        if (uVar2 != 0) {
          do {
            puVar1 = puVar4 + -1;
            puVar4 = puVar4 + -1;
            puVar5[-1] = *puVar1;
            puVar5 = puVar5 + -2;
            *puVar5 = unaff_BL;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
          in_ECX = *(uint **)(unaff_EBP + -4);
        }
      }
      else if (1 < uVar2) {
        iVar6 = uVar2 - 1;
        do {
          puVar5[-1] = unaff_BL;
          puVar4 = puVar4 + -1;
          puVar5 = puVar5 + -2;
          *puVar5 = *puVar4;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        iVar6 = *(int *)(unaff_EBP + -4);
        *(undefined2 *)(iVar6 + 10) = 0x1002;
        *(uint *)(iVar6 + 4) = uVar2 * 2;
        return;
      }
      *(undefined2 *)((int)in_ECX + 10) = 0x1002;
      in_ECX[1] = uVar2 * 2;
      return;
    }
    if (*(char *)((int)in_ECX + 9) != '\x10') {
      return;
    }
    puVar4 = (undefined1 *)(uVar2 + in_EDX);
    puVar5 = puVar4 + uVar2;
    if ((*(byte *)(unaff_EBP + 0xc) & 0x80) != 0) {
      if (1 < uVar2) {
        iVar6 = uVar2 - 1;
        do {
          puVar5[-1] = (char)uVar3;
          puVar5[-2] = unaff_BL;
          puVar5[-3] = puVar4[-1];
          puVar5[-4] = puVar4[-2];
          uVar3 = *(uint *)(unaff_EBP + 8);
          iVar6 = iVar6 + -1;
          puVar4 = puVar4 + -2;
          puVar5 = puVar5 + -4;
        } while (iVar6 != 0);
        in_ECX = *(uint **)(unaff_EBP + -4);
      }
      *(undefined2 *)((int)in_ECX + 10) = 0x2002;
      in_ECX[1] = uVar2 * 2;
      return;
    }
    uVar3 = uVar2;
    if (uVar2 != 0) {
      do {
        puVar1 = puVar4 + -1;
        puVar4 = puVar4 + -2;
        puVar5[-1] = *puVar1;
        puVar5[-2] = *puVar4;
        puVar5[-3] = (char)*(undefined4 *)(unaff_EBP + 8);
        puVar5[-4] = unaff_BL;
        uVar3 = uVar3 - 1;
        puVar5 = puVar5 + -4;
      } while (uVar3 != 0);
      in_ECX = *(uint **)(unaff_EBP + -4);
    }
    *(undefined2 *)((int)in_ECX + 10) = 0x1002;
    in_ECX[1] = uVar2 * 2;
    return;
  }
  if ((char)in_ECX[2] != '\x02') {
    return;
  }
  if (*(char *)((int)in_ECX + 9) == '\b') {
    puVar4 = (undefined1 *)(in_EDX + uVar2 * 3);
    puVar5 = puVar4 + uVar2;
    if ((*(byte *)(unaff_EBP + 0xc) & 0x80) == 0) {
      uVar3 = uVar2;
      if (uVar2 != 0) {
        do {
          puVar5[-1] = puVar4[-1];
          puVar5[-2] = puVar4[-2];
          puVar5[-3] = puVar4[-3];
          puVar5[-4] = unaff_BL;
          uVar3 = uVar3 - 1;
          puVar4 = puVar4 + -3;
          puVar5 = puVar5 + -4;
        } while (uVar3 != 0);
        in_ECX = *(uint **)(unaff_EBP + -4);
      }
    }
    else if (1 < uVar2) {
      iVar6 = uVar2 - 1;
      do {
        puVar5[-1] = unaff_BL;
        puVar5[-2] = puVar4[-1];
        puVar5[-3] = puVar4[-2];
        puVar5[-4] = puVar4[-3];
        iVar6 = iVar6 + -1;
        puVar4 = puVar4 + -3;
        puVar5 = puVar5 + -4;
      } while (iVar6 != 0);
      iVar6 = *(int *)(unaff_EBP + -4);
      *(undefined2 *)(iVar6 + 10) = 0x2004;
      *(uint *)(iVar6 + 4) = uVar2 * 4;
      return;
    }
    *(undefined2 *)((int)in_ECX + 10) = 0x2004;
    in_ECX[1] = uVar2 * 4;
    return;
  }
  if (*(char *)((int)in_ECX + 9) != '\x10') {
    return;
  }
  puVar4 = (undefined1 *)(in_EDX + uVar2 * 3);
  puVar5 = puVar4 + uVar2;
  if ((*(byte *)(unaff_EBP + 0xc) & 0x80) == 0) {
    uVar3 = uVar2;
    if (uVar2 == 0) goto LAB_00a990d3;
    do {
      puVar5[-1] = puVar4[-1];
      puVar5[-2] = puVar4[-2];
      puVar5[-3] = puVar4[-3];
      puVar5[-4] = puVar4[-4];
      puVar5[-5] = puVar4[-5];
      puVar5[-6] = puVar4[-6];
      puVar5[-7] = (char)*(undefined4 *)(unaff_EBP + 8);
      puVar5[-8] = unaff_BL;
      uVar3 = uVar3 - 1;
      puVar4 = puVar4 + -6;
      puVar5 = puVar5 + -8;
    } while (uVar3 != 0);
  }
  else {
    if (uVar2 < 2) goto LAB_00a990d3;
    iVar6 = uVar2 - 1;
    do {
      puVar5[-1] = (char)*(undefined4 *)(unaff_EBP + 8);
      puVar5[-2] = unaff_BL;
      puVar5[-3] = puVar4[-1];
      puVar5[-4] = puVar4[-2];
      puVar5[-5] = puVar4[-3];
      puVar5[-6] = puVar4[-4];
      puVar5[-7] = puVar4[-5];
      puVar5[-8] = puVar4[-6];
      iVar6 = iVar6 + -1;
      puVar4 = puVar4 + -6;
      puVar5 = puVar5 + -8;
    } while (iVar6 != 0);
  }
  in_ECX = *(uint **)(unaff_EBP + -4);
LAB_00a990d3:
  *(undefined2 *)((int)in_ECX + 10) = 0x4004;
  in_ECX[1] = uVar2 * 4;
  return;
}

