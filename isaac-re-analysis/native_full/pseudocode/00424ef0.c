/* Static decompiler output; not original source. Address 0x00424ef0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00424ef0(char param_1)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char *pcVar6;
  undefined4 extraout_ECX_02;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  char *local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af19c5;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_24 = uVar4;
  local_3c[0] = (char *)FUN_0040cf00(uVar4);
  local_2c = 0x1d;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/completion_widget.anm2",0x1e);
  local_14 = 0;
  FUN_0040bd50(local_3c,0);
  local_14 = 0xffffffff;
  uVar7 = extraout_ECX;
  if (0xf < local_28) {
    uVar9 = local_28 + 1;
    pcVar6 = local_3c[0];
    if (0xfff < uVar9) {
      pcVar6 = *(char **)(local_3c[0] + -4);
      uVar9 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar6)) {
LAB_00424fd9:
        local_14 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar6,uVar9);
    uVar7 = extraout_ECX_00;
  }
  if (param_1 != '\0') {
    iVar10 = 0;
    do {
      local_3c[0] = (char *)FUN_0040cf00(uVar4);
      local_2c = 0x22;
      local_28 = 0x2f;
      builtin_strncpy(local_3c[0],"gfx/ui/completion_widget_pause.png",0x23);
      local_14 = 1;
      FUN_0040bf30(iVar10,local_3c);
      local_14 = 0xffffffff;
      uVar7 = extraout_ECX_01;
      if (0xf < local_28) {
        uVar9 = local_28 + 1;
        pcVar6 = local_3c[0];
        if (0xfff < uVar9) {
          pcVar6 = *(char **)(local_3c[0] + -4);
          uVar9 = local_28 + 0x24;
          if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar6)) goto LAB_00424fd9;
        }
        FUN_00aef15c(pcVar6,uVar9);
        uVar7 = extraout_ECX_02;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0xc);
  }
  FUN_0040c000(uVar7);
  pbVar2 = *(byte **)(in_ECX + 0x38);
  if (pbVar2 != (byte *)0x0) {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pbVar8 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar5;
      bVar11 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_004250d0:
        uVar4 = -(uint)bVar11 | 1;
        goto LAB_004250d5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar11 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_004250d0;
      pbVar5 = pbVar5 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_004250d5:
    if ((uVar4 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x48) != '\0'))))
    goto LAB_00425101;
  }
  cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x48) = 1;
  }
LAB_00425101:
  *(undefined4 *)(in_ECX + 0x118) = 0;
  ExceptionList = local_1c;
  return;
}

