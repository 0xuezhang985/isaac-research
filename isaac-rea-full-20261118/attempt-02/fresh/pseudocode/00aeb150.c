/* Static decompiler output; not original source. Address 0x00aeb150 */

int FUN_00aeb150(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = 0;
  uVar4 = 0;
  do {
    uVar3 = *(uint *)(param_1 + uVar4 * 4);
    if (uVar3 == 0xffffffff) {
      iVar1 = iVar1 + 0x20;
    }
    else {
      for (; uVar3 != 0; uVar3 = uVar3 >> 1) {
        iVar2 = iVar1 + 1;
        if ((uVar3 & 1) == 0) {
          iVar2 = iVar1;
        }
        iVar1 = iVar2;
      }
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  return iVar1 * (param_2 >> 7);
}

