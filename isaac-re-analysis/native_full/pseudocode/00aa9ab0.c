/* Static decompiler output; not original source. Address 0x00aa9ab0 */

void FUN_00aa9ab0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  int *in_ECX;
  byte *in_EDX;
  uint uVar6;
  
  do {
    if (param_1 == 0) {
      return;
    }
    iVar2 = in_ECX[4];
    param_1 = param_1 + -1;
    iVar3 = in_ECX[1];
    uVar1 = iVar3 + 8;
    if (*in_ECX < iVar2 + -4) {
LAB_00aa9b09:
      bVar4 = (byte)iVar3;
      bVar5 = *(byte *)in_ECX[3] >> (bVar4 & 0x1f);
      if ((((8 < (int)uVar1) &&
           (bVar5 = bVar5 | ((byte *)in_ECX[3])[1] << (8 - bVar4 & 0x1f), 0x10 < (int)uVar1)) &&
          (bVar5 = bVar5 | *(char *)(in_ECX[3] + 2) << (0x10 - bVar4 & 0x1f), 0x18 < (int)uVar1)) &&
         (bVar5 = bVar5 | *(char *)(in_ECX[3] + 3) << (0x18 - bVar4 & 0x1f), 0x20 < (int)uVar1)) {
        bVar5 = bVar5 | *(char *)(in_ECX[3] + 4) << (0x20 - bVar4 & 0x1f);
      }
      uVar6 = uVar1;
      if ((int)uVar1 < 0) {
        uVar6 = iVar3 + 0xf;
      }
      in_ECX[3] = in_ECX[3] + ((int)uVar6 >> 3);
      *in_ECX = *in_ECX + ((int)uVar6 >> 3);
      in_ECX[1] = uVar1 & 7;
    }
    else if (iVar2 - (iVar3 + 0xf >> 3) < *in_ECX) {
      in_ECX[3] = 0;
      bVar5 = 0xff;
      *in_ECX = iVar2;
      in_ECX[1] = 1;
    }
    else {
      if (uVar1 != 0) goto LAB_00aa9b09;
      bVar5 = 0;
    }
    *in_EDX = bVar5;
    in_EDX = in_EDX + 1;
  } while( true );
}

