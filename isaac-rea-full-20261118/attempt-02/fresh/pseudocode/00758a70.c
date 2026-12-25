/* Static decompiler output; not original source. Address 0x00758a70 */

void FUN_00758a70(uint param_1,char param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  while( true ) {
    while( true ) {
      if ((0 < (int)param_1) && (1 < *(int *)(DAT_00c71678 + 0x26614))) {
        param_1 = param_1 << 3;
      }
      iVar2 = *(int *)(in_ECX + 0x13c0);
      if ((iVar2 != 0x28) || (*(int *)(in_ECX + 0x1e68) == 0)) break;
      param_3 = (uint)param_3._1_3_ << 8;
      in_ECX = *(int *)(in_ECX + 0x1e68);
    }
    if ((0 < (int)param_1) && ((param_2 == '\0' && (*(int *)(DAT_00c71678 + 0x26584) == 0x19)))) {
      return;
    }
    if (iVar2 != 0x11) break;
    if (*(int *)(in_ECX + 0x1d98) == 0) goto LAB_00758b08;
    param_3 = (uint)param_3._1_3_ << 8;
    param_2 = '\0';
    in_ECX = *(int *)(in_ECX + 0x1d98);
  }
  if (iVar2 == 0x24) {
    FUN_007d2d40(param_1);
    return;
  }
  if (((iVar2 == 0x16) && (param_2 == '\0')) && (0 < (int)param_1)) {
    param_1 = param_1 * 2;
  }
LAB_00758b08:
  iVar2 = FUN_007cafe0();
  if ((iVar2 != 1) && (iVar2 = FUN_007cafe0(), iVar2 != 2)) {
    iVar2 = FUN_007cafe0();
    if (iVar2 == 3) {
      iVar2 = param_1 + 1;
      if ((int)param_1 < 1) {
        iVar2 = param_1 - 1;
      }
      param_1 = iVar2 - (iVar2 >> 0x1f) & 0xfffffffe;
    }
    iVar1 = *(int *)(in_ECX + 0x1344);
    iVar2 = *(int *)(in_ECX + 0x1340) + *(int *)(in_ECX + 0x1d88) * 2;
    if ((int)(iVar1 + param_1) < iVar2) {
      iVar2 = iVar1 + param_1;
    }
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    *(int *)(in_ECX + 0x1344) = iVar2;
    if (0 < (int)param_1) {
      *(uint *)(in_ECX + 0x16c) = *(uint *)(in_ECX + 0x16c) & 0xfffffffb;
      *(undefined4 *)(in_ECX + 0x168) = *(undefined4 *)(in_ECX + 0x168);
      *(undefined4 *)(in_ECX + 0x138c) = 0;
    }
    if (iVar2 != iVar1) {
      FUN_007c9ea0();
    }
    FUN_007ca7c0(param_3);
    FUN_007cabc0();
    if ((0 < (int)param_1) && (iVar1 < *(int *)(in_ECX + 0x1344))) {
      FUN_009a90b0(in_ECX);
    }
  }
  return;
}

