/* Static decompiler output; not original source. Address 0x008f8ee0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008f8ee0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  bool bVar15;
  uint local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af85cd;
  local_1c = ExceptionList;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (param_1 < 0) {
    return;
  }
  iVar13 = *(int *)(DAT_00c7169c + 0x2a67c) - *(int *)(DAT_00c7169c + 0x2a678);
  if (iVar13 / 0x148 <= param_1) {
    return;
  }
  iVar9 = param_1 * 0x148 + *(int *)(DAT_00c7169c + 0x2a678);
  if (iVar9 == 0) {
    return;
  }
  iVar2 = *(int *)(iVar9 + 0x140);
  if (iVar2 == 0) {
    return;
  }
  ExceptionList = &local_1c;
  local_24 = uVar8;
  pbVar10 = (byte *)FUN_00694de0(local_3c,iVar13);
  local_14 = 0;
  if (0xf < *(uint *)(pbVar10 + 0x14)) {
    pbVar10 = *(byte **)pbVar10;
  }
  pbVar3 = *(byte **)(iVar2 + 0x34);
  if (pbVar3 != (byte *)0x0) {
    pbVar11 = pbVar3;
    pbVar14 = pbVar10;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar11 = *(byte **)pbVar3;
    }
    do {
      bVar1 = *pbVar11;
      bVar15 = bVar1 < *pbVar14;
      if (bVar1 != *pbVar14) {
LAB_008f8fd0:
        uVar12 = -(uint)bVar15 | 1;
        goto LAB_008f8fd5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar11[1];
      bVar15 = bVar1 < pbVar14[1];
      if (bVar1 != pbVar14[1]) goto LAB_008f8fd0;
      pbVar11 = pbVar11 + 2;
      pbVar14 = pbVar14 + 2;
    } while (bVar1 != 0);
    uVar12 = 0;
LAB_008f8fd5:
    if ((uVar12 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(iVar2 + 0x44) != '\0'))))
    goto LAB_008f9000;
  }
  cVar7 = FUN_0040a5d0(pbVar10,1);
  if (cVar7 != '\0') {
    FUN_0040a1b0(uVar8);
    *(undefined1 *)(iVar2 + 0x44) = 1;
  }
LAB_008f9000:
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar12 = local_28 + 1;
    uVar8 = local_3c[0];
    if (0xfff < uVar12) {
      uVar8 = *(uint *)(local_3c[0] - 4);
      uVar12 = local_28 + 0x24;
      if (0x1f < (local_3c[0] - uVar8) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar8,uVar12);
  }
  local_2c = 0;
  local_28 = 0xf;
  iVar13 = *(int *)(iVar9 + 0x140);
  local_3c[0] = local_3c[0] & 0xffffff00;
  *(undefined4 *)(iVar13 + 0x9c) = *param_3;
  *(undefined4 *)(iVar13 + 0xa0) = param_3[1];
  iVar13 = *(int *)(iVar9 + 0x140);
  if ((undefined4 *)(iVar13 + 0xa8) != param_4) {
    uVar4 = param_4[1];
    uVar5 = param_4[2];
    uVar6 = param_4[3];
    *(undefined4 *)(iVar13 + 0xa8) = *param_4;
    *(undefined4 *)(iVar13 + 0xac) = uVar4;
    *(undefined4 *)(iVar13 + 0xb0) = uVar5;
    *(undefined4 *)(iVar13 + 0xb4) = uVar6;
    uVar4 = param_4[5];
    uVar5 = param_4[6];
    uVar6 = param_4[7];
    *(undefined4 *)(iVar13 + 0xb8) = param_4[4];
    *(undefined4 *)(iVar13 + 0xbc) = uVar4;
    *(undefined4 *)(iVar13 + 0xc0) = uVar5;
    *(undefined4 *)(iVar13 + 0xc4) = uVar6;
    *(undefined8 *)(iVar13 + 200) = *(undefined8 *)(param_4 + 8);
    *(undefined4 *)(iVar13 + 0xd0) = param_4[10];
  }
  FUN_0040a0d0(param_2,&DAT_00c7b640,&DAT_00c7b640);
  ExceptionList = local_1c;
  return;
}

