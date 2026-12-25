/* Static decompiler output; not original source. Address 0x00791380 */

undefined4 FUN_00791380(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int in_ECX;
  int extraout_ECX;
  
  if ((param_1 == 3) ||
     (((param_1 == 2 && (*(int *)(in_ECX + 0x15c0) == 0x244)) &&
      (*(int *)(DAT_00c71678 + 0x26584) == 0x2c)))) {
    return 0;
  }
  iVar1 = *(int *)(param_1 * 0x20 + 0x159c + in_ECX);
  iVar2 = *(int *)((param_1 + 0xac) * 0x20 + in_ECX);
  if (((iVar2 != 0x263) && (iVar2 != 0x2d0)) && (iVar2 != 0x93)) {
    if (((iVar2 == 0x23) && (cVar3 = FUN_007aa7c0(0xf), param_1 = extraout_ECX, cVar3 != '\0')) &&
       (iVar1 == 1)) {
      return 1;
    }
    uVar4 = FUN_007911f0(iVar2,iVar1,param_1);
    return uVar4;
  }
  return 1;
}

