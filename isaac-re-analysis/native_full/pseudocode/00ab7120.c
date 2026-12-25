/* Static decompiler output; not original source. Address 0x00ab7120 */

uint FUN_00ab7120(void)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int *in_ECX;
  uint in_EDX;
  uint uVar4;
  uint uVar5;
  
  if (in_EDX < 0x21) {
    uVar1 = *(uint *)(&DAT_00b4f838 + in_EDX * 4);
    iVar2 = in_ECX[1];
    uVar5 = in_EDX + iVar2;
    if (in_ECX[4] + -4 <= *in_ECX) {
      if (in_ECX[4] - ((int)(uVar5 + 7) >> 3) < *in_ECX) goto LAB_00ab71f5;
      if (uVar5 == 0) {
        return 0;
      }
    }
    bVar3 = (byte)iVar2;
    uVar4 = (uint)(*(byte *)in_ECX[3] >> (bVar3 & 0x1f));
    if ((((8 < (int)uVar5) &&
         (uVar4 = uVar4 | (uint)((byte *)in_ECX[3])[1] << (8 - bVar3 & 0x1f), 0x10 < (int)uVar5)) &&
        (uVar4 = uVar4 | (uint)*(byte *)(in_ECX[3] + 2) << (0x10 - bVar3 & 0x1f), 0x18 < (int)uVar5)
        ) && ((uVar4 = uVar4 | (uint)*(byte *)(in_ECX[3] + 3) << (0x18 - bVar3 & 0x1f),
              0x20 < (int)uVar5 && (iVar2 != 0)))) {
      uVar4 = uVar4 | (uint)*(byte *)(in_ECX[3] + 4) << (0x20 - bVar3 & 0x1f);
    }
    in_ECX[1] = uVar5 & 7;
    iVar2 = (int)(uVar5 + ((int)uVar5 >> 0x1f & 7U)) >> 3;
    in_ECX[3] = in_ECX[3] + iVar2;
    *in_ECX = *in_ECX + iVar2;
    return uVar4 & uVar1;
  }
LAB_00ab71f5:
  *in_ECX = in_ECX[4];
  in_ECX[3] = 0;
  in_ECX[1] = 1;
  return 0xffffffff;
}

