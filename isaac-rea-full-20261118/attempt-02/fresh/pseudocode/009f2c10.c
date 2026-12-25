/* Static decompiler output; not original source. Address 0x009f2c10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009f2c10(int param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int in_ECX;
  byte *pbVar11;
  int iVar12;
  bool bVar13;
  undefined1 local_34 [4];
  int *local_30;
  int local_2c [5];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar12 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b10135;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar4;
  if (param_1 == 2) {
    *(undefined4 *)(in_ECX + 0x118) = 2;
    iVar8 = FUN_0072fd10(param_2);
    if ((iVar8 != 0) && (piVar9 = (int *)FUN_009f2e20(&param_2), iVar12 = param_2, *piVar9 == 0)) {
      piVar9 = (int *)(iVar8 + 0x38);
      if (0xf < *(uint *)(iVar8 + 0x4c)) {
        piVar9 = (int *)*piVar9;
      }
      uVar10 = FUN_009588a0(local_34,piVar9);
      local_8 = 1;
      FUN_009f2e20(&param_2);
      FUN_0040c3b0(uVar10);
      local_8 = 2;
      iVar12 = param_2;
      if (((local_30 != (int *)0x0) &&
          (cVar3 = (**(code **)(*local_30 + 0xc))(), iVar12 = param_2, cVar3 != '\0')) &&
         (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(local_34);
        iVar12 = param_2;
      }
    }
LAB_009f2def:
    *(int *)(in_ECX + 0x11c) = iVar12;
  }
  else {
    pbVar5 = (byte *)FUN_009f2b10(local_2c,param_1);
    local_8 = 0;
    if (0xf < *(uint *)(pbVar5 + 0x14)) {
      pbVar5 = *(byte **)pbVar5;
    }
    pbVar2 = *(byte **)(in_ECX + 0x34);
    if (pbVar2 == (byte *)0x0) {
LAB_009f2caa:
      cVar3 = FUN_0040a5d0(pbVar5,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0(uVar4);
        *(undefined1 *)(in_ECX + 0x44) = 1;
      }
    }
    else {
      pbVar6 = pbVar2;
      pbVar11 = pbVar5;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar6 = *(byte **)pbVar2;
      }
      do {
        bVar1 = *pbVar6;
        bVar13 = bVar1 < *pbVar11;
        if (bVar1 != *pbVar11) {
LAB_009f2c97:
          uVar7 = -(uint)bVar13 | 1;
          goto LAB_009f2c9c;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar13 = bVar1 < pbVar11[1];
        if (bVar1 != pbVar11[1]) goto LAB_009f2c97;
        pbVar6 = pbVar6 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_009f2c9c:
      if ((uVar7 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x44) == '\0'))))
      goto LAB_009f2caa;
    }
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar12 = local_2c[0];
      if (0xfff < uVar4) {
        iVar12 = *(int *)(local_2c[0] + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < (local_2c[0] - iVar12) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar12,uVar4);
    }
    *(int *)(in_ECX + 0x118) = param_1;
    if (-1 < param_2) {
      iVar8 = *(int *)(in_ECX + 0x34);
      if (iVar8 == 0) {
        iVar12 = 0;
      }
      else {
        iVar12 = *(int *)(iVar8 + 0x30);
      }
      if (param_2 <= iVar12) {
        iVar12 = param_2;
        if (iVar8 != 0) {
          FUN_00408e00();
          iVar12 = param_2;
        }
        goto LAB_009f2def;
      }
    }
    FUN_00a112c0(8,"Invalid icon id (%d) for Icon Type %d \n",param_2,param_1);
  }
  ExceptionList = local_10;
  return;
}

