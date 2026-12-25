/* Static decompiler output; not original source. Address 0x009b8990 */

void FUN_009b8990(void)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 uVar9;
  int *in_ECX;
  byte *pbVar10;
  undefined4 extraout_EDX;
  bool bVar11;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &DAT_00b0e7bd;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
    iVar5 = FUN_00417870();
    iVar5 = *(int *)(iVar5 + 0x1618);
  }
  else {
    iVar5 = FUN_0090aeb0();
  }
  if ((*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) ||
     (((FUN_00417870(), *(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc) &&
       (cVar4 = FUN_0090b100(), cVar4 == '\0')) ||
      (bVar3 = true, *(int *)(DAT_00c7169c + 0x4b118) == 0)))) {
    bVar3 = false;
  }
  if ((*in_ECX != 1) && (*in_ECX != 4)) {
    ExceptionList = local_1c;
    return;
  }
  if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
    ExceptionList = local_1c;
    return;
  }
  iVar2 = in_ECX[1];
  iVar6 = 0x174;
  if (iVar2 != 1) {
    iVar6 = 0x60;
  }
  if (*(int *)(iVar6 + (int)in_ECX) != 0) {
    iVar6 = 0x184;
    if (iVar2 != 1) {
      iVar6 = 0x70;
    }
    if (*(char *)(iVar6 + (int)in_ECX) == '\0') {
      iVar6 = 0x174;
      if (iVar2 != 1) {
        iVar6 = 0x60;
      }
      pbVar7 = *(byte **)(iVar6 + (int)in_ECX);
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar7 = *(byte **)pbVar7;
      }
      pbVar10 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar7;
        bVar11 = bVar1 < *pbVar10;
        if (bVar1 != *pbVar10) {
LAB_009b8af8:
          uVar8 = -(uint)bVar11 | 1;
          goto LAB_009b8afd;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar11 = bVar1 < pbVar10[1];
        if (bVar1 != pbVar10[1]) goto LAB_009b8af8;
        pbVar7 = pbVar7 + 2;
        pbVar10 = pbVar10 + 2;
      } while (bVar1 != 0);
      uVar8 = 0;
LAB_009b8afd:
      if (uVar8 == 0) {
        local_14 = 0;
        FUN_00a0f550();
        FUN_00a1b140();
        local_14 = 0xffffffff;
      }
    }
  }
  if (iVar5 != 0) {
    iVar5 = FUN_0040b430();
    if (*(char *)(iVar5 + 0x74) != '\0') {
      iVar5 = 0x174;
      if (in_ECX[1] != 1) {
        iVar5 = 0x60;
      }
      if (*(int *)(iVar5 + (int)in_ECX) != 0) {
        FUN_0040ace0();
      }
      uVar9 = FUN_009b5800();
      FUN_0095adf0(uVar9,0x18,0,1);
    }
    iVar5 = FUN_0040b430();
    if (*(char *)(iVar5 + 0x74) != '\0') {
      iVar5 = 0x174;
      if (in_ECX[1] != 1) {
        iVar5 = 0x60;
      }
      if (*(int *)(iVar5 + (int)in_ECX) != 0) {
        FUN_0040ace0();
      }
      uVar9 = FUN_009b5800();
      FUN_0095adf0(uVar9,0x1c,0,1);
    }
    if ((char)in_ECX[0x515] != '\0') goto LAB_009b8e1f;
    if (bVar3) {
      if (in_ECX[0x5d] != 0) {
        FUN_0040ace0();
      }
      FUN_009b5800();
      FUN_004238f0(0x3f800000);
      FUN_0095adf0(extraout_EDX,0x1d,0,1);
    }
  }
  if ((char)in_ECX[0x515] == '\0') {
    ExceptionList = local_1c;
    return;
  }
LAB_009b8e1f:
  if (bVar3) {
    if (in_ECX[0x5d] != 0) {
      FUN_0040ace0();
    }
    FUN_0085b7f0();
  }
  ExceptionList = local_1c;
  return;
}

