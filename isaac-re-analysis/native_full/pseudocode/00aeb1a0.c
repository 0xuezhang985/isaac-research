/* Static decompiler output; not original source. Address 0x00aeb1a0 */

int FUN_00aeb1a0(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *param_2 & 0x1f;
  for (uVar3 = *param_2 >> 5; uVar3 < 4; uVar3 = uVar3 + 1) {
    uVar1 = *(uint *)(param_1 + uVar3 * 4) >> (sbyte)uVar4;
    if (uVar1 != 0) goto joined_r0x00aeb1e2;
    uVar4 = 0;
  }
LAB_00aeb1d3:
  *param_2 = 0x80;
  return 0;
joined_r0x00aeb1e2:
  for (; (uVar1 & 1) == 0; uVar1 = uVar1 >> 1) {
    uVar4 = uVar4 + 1;
  }
  if (uVar3 < 4) {
    iVar2 = 0;
    uVar4 = uVar4 + uVar3 * 0x20;
    *param_2 = uVar4;
    do {
      do {
        uVar1 = uVar1 >> 1;
        iVar2 = iVar2 + 1;
      } while ((uVar1 & 1) != 0);
      if ((uVar4 + iVar2 & 0x1f) == 0) {
        uVar3 = uVar3 + 1;
        if (3 < uVar3) {
          return iVar2;
        }
        uVar1 = *(uint *)(param_1 + uVar3 * 4);
      }
    } while ((uVar1 & 1) != 0);
    return iVar2;
  }
  goto LAB_00aeb1d3;
}

