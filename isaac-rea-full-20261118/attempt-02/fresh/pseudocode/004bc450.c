/* Static decompiler output; not original source. Address 0x004bc450 */

void thunk_FUN_004bb0e0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  iVar3 = *(int *)(in_ECX + 0x3d4);
  if (((*(int *)(in_ECX + 0xb64) == 10) && (*(int *)(in_ECX + 0xbec) != 0)) &&
     (FUN_004bb830(10), *(int *)(*(int *)(in_ECX + 0xbec) + 0x3bc) != 0)) {
    FUN_004bb830(10);
  }
  if (iVar3 == 0) {
    return;
  }
  if (*(char *)(in_ECX + 0x171) == '\0') {
    if (*(int *)(iVar3 + 0xb64) == 0) {
      FUN_004ce8a0();
    }
    *(undefined4 *)(iVar3 + 0xb64) = 3;
    *(undefined4 *)(iVar3 + 0x33c) = *(undefined4 *)(in_ECX + 0x334);
    *(undefined4 *)(iVar3 + 0x340) = *(undefined4 *)(in_ECX + 0x338);
    *(undefined4 *)(iVar3 + 0x360) = DAT_00c7b640;
    *(undefined4 *)(iVar3 + 0x364) = DAT_00c7b644;
    return;
  }
  iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
  iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10);
  iVar4 = (int)((*(float *)(iVar3 + 0x33c) - 40.0) / 40.0 + 0.5);
  iVar3 = (int)((*(float *)(iVar3 + 0x340) - 120.0) / 40.0 + 0.5);
  if (iVar4 < 1) {
LAB_004bb1a5:
    if (iVar4 < 0) goto LAB_004bb1bb;
LAB_004bb1a9:
    if (iVar1 + -1 < iVar4) goto LAB_004bb1bb;
  }
  else {
    if (iVar1 + -1 <= iVar4) goto LAB_004bb1a9;
    if (0 < iVar3) {
      if (iVar3 < iVar2 + -1) {
        return;
      }
      goto LAB_004bb1a5;
    }
  }
  if ((-1 < iVar3) && (iVar3 <= iVar2 + -1)) {
    return;
  }
LAB_004bb1bb:
  FUN_004b8a30();
  return;
}

