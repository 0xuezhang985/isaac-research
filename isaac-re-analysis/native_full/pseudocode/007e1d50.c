/* Static decompiler output; not original source. Address 0x007e1d50 */

void FUN_007e1d50(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  int iVar3;
  
  if (((param_1 < 0) || ((in_ECX[200] - in_ECX[199]) / 0x60 <= param_1)) &&
     (FUN_00a112c0(0x10,"Music ID %d out of bounds.\n",param_1), param_1 < 0)) {
    return;
  }
  if (param_1 < (in_ECX[200] - in_ECX[199]) / 0x60) {
    iVar1 = param_1 * 0x60 + in_ECX[199];
    if (*(int *)(iVar1 + 0x44) == 0) {
      puVar2 = (undefined4 *)(iVar1 + 4);
      if (0xf < *(uint *)(iVar1 + 0x18)) {
        puVar2 = (undefined4 *)*puVar2;
      }
      FUN_00a112c0(1,"[warn] no music for ID %d (%s).\n",param_1,puVar2);
      return;
    }
    iVar3 = 2;
    do {
      FUN_007df600();
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar3 = *in_ECX;
    in_ECX[0xc3] = param_1;
    in_ECX[0xc4] = 0;
    in_ECX[iVar3 * 0x61 + 0x5f] = param_2;
    in_ECX[iVar3 * 0x61 + 0x5e] = param_2;
    FUN_007df710(iVar1);
    FUN_007df5b0();
  }
  return;
}

