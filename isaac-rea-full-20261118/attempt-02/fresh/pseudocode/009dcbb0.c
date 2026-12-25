/* Static decompiler output; not original source. Address 0x009dcbb0 */

undefined4 FUN_009dcbb0(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  
  param_2 = in_ECX[1] + param_2;
  iVar3 = in_ECX[2];
  if (iVar3 < param_2) {
    iVar4 = in_ECX[3];
    do {
      if (iVar4 < 1) break;
      bVar2 = *(byte *)((iVar3 - in_ECX[1]) + param_1);
      if (*in_ECX < 1) {
        if ((char)bVar2 < '\0') {
          bVar1 = bVar2 & 0x1f | 0xc2;
          if ((bVar2 & 0x1e) != 0) {
            bVar1 = bVar2 & 0x1f | 0xc0;
          }
          FUN_0059c4c0(bVar1);
          *in_ECX = 1;
        }
        else {
          if (bVar2 == 0) {
            bVar2 = 1;
          }
          FUN_0059c4c0(bVar2);
        }
      }
      else {
        FUN_0059c4c0(bVar2 & 0x3f | 0x80);
        *in_ECX = *in_ECX + -1;
      }
      in_ECX[3] = in_ECX[3] + -1;
      iVar3 = in_ECX[2] + 1;
      iVar4 = in_ECX[3];
      in_ECX[2] = iVar3;
    } while (iVar3 < param_2);
  }
  in_ECX[1] = param_2;
  return CONCAT31((int3)((uint)iVar3 >> 8),in_ECX[3] < 1);
}

