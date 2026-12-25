/* Static decompiler output; not original source. Address 0x00791420 */

void FUN_00791420(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  if (param_2 < 0) {
    uVar5 = 0;
    do {
      FUN_00791420(param_1,uVar5);
      uVar5 = uVar5 + 1;
    } while (uVar5 < 4);
    return;
  }
  if (param_2 < 4) {
    iVar2 = FUN_007910f0(param_2);
    if (*(int *)((param_2 + 0xac) * 0x20 + in_ECX) != 0) {
      iVar3 = FUN_00791320(param_2);
      iVar4 = param_1;
      if (iVar3 < param_1) {
        iVar4 = iVar3;
      }
      *(int *)(param_2 * 0x20 + 0x1588 + in_ECX) = iVar4;
      param_1 = param_1 - iVar3;
      if (param_1 < 0) {
        param_1 = 0;
      }
      if (param_1 < iVar3) {
        iVar3 = param_1;
      }
      *(int *)(param_2 * 0x20 + 0x158c + in_ECX) = iVar3;
    }
    iVar3 = FUN_007910f0(param_2);
    if ((iVar2 != iVar3) &&
       ((cVar1 = FUN_00771550(0x65,0), cVar1 != '\0' || (cVar1 = FUN_00771550(100,0), cVar1 != '\0')
        ))) {
      *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0x41f;
      FUN_00763570();
    }
    iVar2 = DAT_00c71678;
    if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
      *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
      *(undefined4 *)(iVar2 + 0x22edc) = 2;
    }
    return;
  }
  return;
}

