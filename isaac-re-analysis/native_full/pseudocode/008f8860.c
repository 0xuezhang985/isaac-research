/* Static decompiler output; not original source. Address 0x008f8860 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008f8860(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  bool bVar13;
  byte *local_40;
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
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (param_1 < 0) {
    return;
  }
  iVar10 = *(int *)(DAT_00c7169c + 0x2a67c) - *(int *)(DAT_00c7169c + 0x2a678);
  if (iVar10 / 0x148 <= param_1) {
    return;
  }
  iVar12 = param_1 * 0x148 + *(int *)(DAT_00c7169c + 0x2a678);
  if (iVar12 == 0) {
    return;
  }
  iVar2 = *(int *)(iVar12 + 0x138);
  if (iVar2 == 0) {
    return;
  }
  ExceptionList = &local_1c;
  local_24 = uVar7;
  local_40 = (byte *)FUN_00694de0(local_3c,iVar10);
  local_14 = 0;
  if (0xf < *(uint *)(local_40 + 0x14)) {
    local_40 = *(byte **)local_40;
  }
  pbVar8 = *(byte **)(iVar2 + 0x34);
  if (pbVar8 != (byte *)0x0) {
    pbVar11 = local_40;
    if (0xf < *(uint *)(pbVar8 + 0x14)) {
      pbVar8 = *(byte **)pbVar8;
    }
    do {
      bVar1 = *pbVar8;
      bVar13 = bVar1 < *pbVar11;
      if (bVar1 != *pbVar11) {
LAB_008f8953:
        uVar9 = -(uint)bVar13 | 1;
        goto LAB_008f8958;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar8[1];
      bVar13 = bVar1 < pbVar11[1];
      if (bVar1 != pbVar11[1]) goto LAB_008f8953;
      pbVar8 = pbVar8 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar1 != 0);
    uVar9 = 0;
LAB_008f8958:
    if ((uVar9 == 0) &&
       ((*(char *)(*(int *)(iVar2 + 0x34) + 0x34) == '\0' || (*(char *)(iVar2 + 0x44) != '\0'))))
    goto LAB_008f8987;
  }
  cVar6 = FUN_0040a5d0(local_40,1);
  if (cVar6 != '\0') {
    FUN_0040a1b0(uVar7);
    *(undefined1 *)(iVar2 + 0x44) = 1;
  }
LAB_008f8987:
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar9 = local_28 + 1;
    uVar7 = local_3c[0];
    if (0xfff < uVar9) {
      uVar7 = *(uint *)(local_3c[0] - 4);
      uVar9 = local_28 + 0x24;
      if (0x1f < (local_3c[0] - uVar7) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar7,uVar9);
  }
  iVar10 = *(int *)(iVar12 + 0x138);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = local_3c[0] & 0xffffff00;
  if ((undefined4 *)(iVar10 + 0xa8) != param_3) {
    uVar3 = param_3[1];
    uVar4 = param_3[2];
    uVar5 = param_3[3];
    *(undefined4 *)(iVar10 + 0xa8) = *param_3;
    *(undefined4 *)(iVar10 + 0xac) = uVar3;
    *(undefined4 *)(iVar10 + 0xb0) = uVar4;
    *(undefined4 *)(iVar10 + 0xb4) = uVar5;
    uVar3 = param_3[5];
    uVar4 = param_3[6];
    uVar5 = param_3[7];
    *(undefined4 *)(iVar10 + 0xb8) = param_3[4];
    *(undefined4 *)(iVar10 + 0xbc) = uVar3;
    *(undefined4 *)(iVar10 + 0xc0) = uVar4;
    *(undefined4 *)(iVar10 + 0xc4) = uVar5;
    *(undefined8 *)(iVar10 + 200) = *(undefined8 *)(param_3 + 8);
    *(undefined4 *)(iVar10 + 0xd0) = param_3[10];
    iVar10 = *(int *)(iVar12 + 0x138);
  }
  *(undefined4 *)(iVar10 + 0x9c) = *param_4;
  *(undefined4 *)(iVar10 + 0xa0) = param_4[1];
  FUN_0040a0d0(param_2,&DAT_00c7b640,&DAT_00c7b640);
  ExceptionList = local_1c;
  return;
}

