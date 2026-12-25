/* Static decompiler output; not original source. Address 0x009a6570 */

undefined4 FUN_009a6570(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  undefined4 uVar5;
  
  iVar1 = *(int *)(DAT_00c7169c + 0x4b3d8);
  iVar2 = *(int *)(DAT_00c7169c + 0x4b3dc);
  if (iVar1 == iVar2) {
LAB_009a65a9:
    bVar3 = false;
    if ((iVar1 != iVar2) || ((param_1 != 0 && (param_1 != 4)))) {
LAB_009a661a:
      if ((param_2 == 0) ||
         ((*(int *)(param_2 + 0x13c0) != 0x13 && (*(int *)(param_2 + 0x13c0) != 0x14)))) {
        return 2;
      }
      bVar4 = FUN_009a8430();
      if (2 < bVar4) {
        return 3;
      }
      goto joined_r0x009a663e;
    }
  }
  else {
    if (1 < *(int *)(DAT_00c71678 + 0x26614)) goto LAB_009a661a;
    if (*(int *)(DAT_00c7169c + 0x2a3dc) != 3) goto LAB_009a65a9;
    bVar3 = true;
  }
  if ((param_2 == 0) ||
     ((*(int *)(param_2 + 0x13c0) != 0x13 && (*(int *)(param_2 + 0x13c0) != 0x14)))) {
    if (bVar3) {
      return 0;
    }
    uVar5 = 0;
    bVar4 = FUN_009a8430();
    if (2 < bVar4) {
      uVar5 = 2;
    }
    return uVar5;
  }
  if (bVar3) {
    return 1;
  }
  bVar4 = FUN_009a8430();
  if (3 < bVar4) {
    return 3;
  }
joined_r0x009a663e:
  if (iVar1 == iVar2) {
    return 1;
  }
  return 3;
}

