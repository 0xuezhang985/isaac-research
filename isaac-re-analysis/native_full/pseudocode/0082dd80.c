/* Static decompiler output; not original source. Address 0x0082dd80 */

void FUN_0082dd80(void)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  int *in_ECX;
  bool bVar4;
  
  iVar2 = *in_ECX;
  if (iVar2 < 0x355) {
    if (iVar2 == 0x354) goto LAB_0082ddb5;
    if (iVar2 < 0xcc) {
      if (iVar2 != 0xcb) {
        if (iVar2 == 0x28) goto LAB_0082ddff;
        if (iVar2 != 0xca) {
          return;
        }
      }
      goto LAB_0082ddb5;
    }
    if (iVar2 == 0xda) {
LAB_0082ddff:
      if (*(short *)((int)in_ECX + 6) == 1) {
        *(undefined2 *)((int)in_ECX + 6) = 3;
        return;
      }
      if (*(short *)((int)in_ECX + 6) != 3) {
        return;
      }
      *(undefined2 *)((int)in_ECX + 6) = 1;
      return;
    }
    bVar4 = iVar2 == 0x324;
  }
  else {
    if (0x3ca < iVar2) {
      if (iVar2 != 6000) {
        return;
      }
      uVar1 = *(ushort *)(&DAT_00b6cd7c + (*(ushort *)(in_ECX + 1) & 0xf) * 4);
      uVar3 = *(ushort *)(in_ECX + 1) & 0xfff0 | uVar1;
      *(ushort *)(in_ECX + 1) = uVar3;
      if ((uVar1 & 0xf) != 0) {
        return;
      }
      if ((uVar3 & 0x10) != 0) {
        *(ushort *)(in_ECX + 1) = uVar3 & 0xffef | 0x20;
        return;
      }
      if ((uVar3 & 0x20) == 0) {
        return;
      }
      *(ushort *)(in_ECX + 1) = uVar3 & 0xffdf | 0x10;
      return;
    }
    if (iVar2 != 0x3ca) {
      if (iVar2 != 0x35e) {
        if (iVar2 != 0x377) {
          return;
        }
        *(short *)((int)in_ECX + 6) = 1 - *(short *)((int)in_ECX + 6);
        return;
      }
      goto LAB_0082ddff;
    }
    bVar4 = (short)in_ECX[1] == 1;
  }
  if (!bVar4) {
    return;
  }
LAB_0082ddb5:
  if (*(short *)((int)in_ECX + 6) == 0) {
    *(undefined2 *)((int)in_ECX + 6) = 2;
    return;
  }
  if (*(short *)((int)in_ECX + 6) != 2) {
    return;
  }
  *(undefined2 *)((int)in_ECX + 6) = 0;
  return;
}

