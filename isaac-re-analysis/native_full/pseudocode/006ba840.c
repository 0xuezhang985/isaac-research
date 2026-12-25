/* Static decompiler output; not original source. Address 0x006ba840 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_006ba840(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  int iVar8;
  int in_ECX;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  int local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  uint uStack_40;
  int local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar5 = DAT_00c71678;
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00afa6c5;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = 0xf00000000;
  local_3c = 0;
  local_14 = 0;
  iVar8 = *(int *)(in_ECX + 0xc78);
  if (iVar8 < 0) {
LAB_006ba908:
    puVar6 = &stack0xfffffffc;
    if (*(char *)(*(int *)(in_ECX + 0x330) + 0xcd) != '\0') {
      iVar8 = FUN_006b9bb0(local_24);
      FUN_0040cf50(iVar8 * 0xc4 + iVar5 + 0x1895c);
      local_3c = local_54;
      uStack_38 = uStack_50;
      uStack_34 = uStack_4c;
      uStack_30 = uStack_48;
      local_2c = CONCAT44(uStack_40,local_44);
      puVar6 = puStack_20;
    }
  }
  else {
    iVar3 = *(int *)(*(int *)(in_ECX + 0x330) + 0x68);
    if ((*(int *)(*(int *)(in_ECX + 0x330) + 0x6c) - iVar3) / 0x7c <= iVar8) goto LAB_006ba908;
    piVar7 = (int *)(iVar8 * 0x7c + 0x2c + iVar3);
    puVar6 = &stack0xfffffffc;
    if (&local_3c != piVar7) {
      piVar1 = piVar7 + 4;
      if (0xf < (uint)piVar7[5]) {
        piVar7 = (int *)*piVar7;
      }
      puStack_20 = &stack0xfffffffc;
      FUN_0040ccd0(piVar7,*piVar1);
      puVar6 = puStack_20;
    }
  }
  puStack_20 = puVar6;
  if ((((*(char *)(in_ECX + 0xc63) == '\0') || (0x19 < *(uint *)(in_ECX + 0xc64))) ||
      (iVar8 = *(uint *)(in_ECX + 0xc64) * 0x40, iVar8 == -0xc354c0)) ||
     (*(float *)(&DAT_00c354cc + iVar8) <= 0.0)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  local_44 = 0;
  pcVar10 = "_champion";
  uStack_40 = 0xf;
  if (!bVar4) {
    pcVar10 = "";
  }
  local_54 = 0;
  pcVar9 = pcVar10;
  do {
    cVar2 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar2 != '\0');
  FUN_0040ccd0(pcVar10,(int)pcVar9 - (int)(pcVar10 + 1));
  local_14 = CONCAT31(local_14._1_3_,1);
  FUN_006b9c10(&local_3c,&local_54,0);
  if (0xf < uStack_40) {
    uVar11 = uStack_40 + 1;
    iVar8 = local_54;
    if (0xfff < uVar11) {
      iVar8 = *(int *)(local_54 + -4);
      uVar11 = uStack_40 + 0x24;
      if (0x1f < (local_54 - iVar8) - 4U) goto LAB_006baa37;
    }
    FUN_00aef15c(iVar8,uVar11);
  }
  if (0xf < local_2c._4_4_) {
    uVar11 = local_2c._4_4_ + 1;
    iVar8 = local_3c;
    if (0xfff < uVar11) {
      iVar8 = *(int *)(local_3c + -4);
      uVar11 = local_2c._4_4_ + 0x24;
      if (0x1f < (local_3c - iVar8) - 4U) {
LAB_006baa37:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar8,uVar11);
  }
  ExceptionList = local_1c;
  return param_1;
}

