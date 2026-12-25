/* Static decompiler output; not original source. Address 0x008f8a60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008f8a60(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  bool bVar11;
  uint local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff10d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (param_1 < 0) {
    return;
  }
  iVar8 = *(int *)(DAT_00c7169c + 0x2a67c) - *(int *)(DAT_00c7169c + 0x2a678);
  if (iVar8 / 0x148 <= param_1) {
    return;
  }
  iVar10 = param_1 * 0x148 + *(int *)(DAT_00c7169c + 0x2a678);
  if (iVar10 == 0) {
    return;
  }
  iVar10 = *(int *)(iVar10 + 0x13c);
  if (iVar10 == 0) {
    return;
  }
  ExceptionList = &local_10;
  local_14 = uVar4;
  pbVar5 = (byte *)FUN_00694de0(local_2c,iVar8);
  local_8 = 0;
  if (0xf < *(uint *)(pbVar5 + 0x14)) {
    pbVar5 = *(byte **)pbVar5;
  }
  pbVar2 = *(byte **)(iVar10 + 0x34);
  if (pbVar2 != (byte *)0x0) {
    pbVar6 = pbVar2;
    pbVar9 = pbVar5;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    do {
      bVar1 = *pbVar6;
      bVar11 = bVar1 < *pbVar9;
      if (bVar1 != *pbVar9) {
LAB_008f8b40:
        uVar7 = -(uint)bVar11 | 1;
        goto LAB_008f8b45;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar11 = bVar1 < pbVar9[1];
      if (bVar1 != pbVar9[1]) goto LAB_008f8b40;
      pbVar6 = pbVar6 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_008f8b45:
    if ((uVar7 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(iVar10 + 0x44) != '\0'))))
    goto LAB_008f8b70;
  }
  cVar3 = FUN_0040a5d0(pbVar5,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0(uVar4);
    *(undefined1 *)(iVar10 + 0x44) = 1;
  }
LAB_008f8b70:
  local_8 = 0xffffffff;
  if (0xf < local_18) {
    uVar7 = local_18 + 1;
    uVar4 = local_2c[0];
    if (0xfff < uVar7) {
      uVar4 = *(uint *)(local_2c[0] - 4);
      uVar7 = local_18 + 0x24;
      if (0x1f < (local_2c[0] - uVar4) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar4,uVar7);
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = local_2c[0] & 0xffffff00;
  FUN_0040a0d0(param_2,&DAT_00c7b640,&DAT_00c7b640);
  ExceptionList = local_10;
  return;
}

