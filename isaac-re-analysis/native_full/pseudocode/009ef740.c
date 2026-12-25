/* Static decompiler output; not original source. Address 0x009ef740 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009ef740(void)

{
  char cVar1;
  char *pcVar2;
  int in_ECX;
  undefined4 uVar3;
  char ****ppppcVar4;
  undefined4 extraout_ECX;
  int iVar5;
  undefined4 extraout_ECX_00;
  char ****ppppcVar6;
  uint uVar7;
  char ***local_54 [4];
  undefined4 local_44;
  uint local_40;
  int local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0fe7d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_54[0] = (char ***)FUN_0040cf00(local_24);
  local_44 = 0x11;
  local_40 = 0x1f;
  *local_54[0] = (char **)0x2f786667;
  local_54[0][1] = (char **)0x6d2f6975;
  local_54[0][2] = (char **)0x206e6961;
  local_54[0][3] = (char **)0x756e656d;
  *(char *)(local_54[0] + 4) = '/';
  *(char *)((int)local_54[0] + 0x11) = '\0';
  local_14 = 0;
  if (*(char *)(in_ECX + 0x11d) == '\0') {
    if (*(char *)(in_ECX + 0x11c) == '\0') {
      pcVar2 = "titlemenu.png";
      uVar3 = 0xd;
    }
    else {
      pcVar2 = "titlemenu_2.png";
      uVar3 = 0xf;
    }
  }
  else {
    pcVar2 = "titlemenu_3.png";
    uVar3 = 0xf;
  }
  FUN_004997f0(pcVar2,uVar3);
  local_2c = 0;
  ppppcVar6 = local_54;
  if (0xf < local_40) {
    ppppcVar6 = (char ****)local_54[0];
  }
  local_28 = 0xf;
  local_3c[0] = 0;
  ppppcVar4 = ppppcVar6;
  do {
    cVar1 = *(char *)ppppcVar4;
    ppppcVar4 = (char ****)((int)ppppcVar4 + 1);
  } while (cVar1 != '\0');
  FUN_0040ccd0(ppppcVar6,(int)ppppcVar4 - (int)((int)ppppcVar6 + 1));
  local_14._0_1_ = 1;
  FUN_0040bf30(0,local_3c);
  local_14._0_1_ = 0;
  if (0xf < local_28) {
    uVar7 = local_28 + 1;
    iVar5 = local_3c[0];
    if (0xfff < uVar7) {
      iVar5 = *(int *)(local_3c[0] + -4);
      uVar7 = local_28 + 0x24;
      if (0x1f < (local_3c[0] - iVar5) - 4U) goto LAB_009ef92e;
    }
    FUN_00aef15c(iVar5,uVar7);
  }
  ppppcVar6 = local_54;
  if (0xf < local_40) {
    ppppcVar6 = (char ****)local_54[0];
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = 0;
  ppppcVar4 = ppppcVar6;
  do {
    cVar1 = *(char *)ppppcVar4;
    ppppcVar4 = (char ****)((int)ppppcVar4 + 1);
  } while (cVar1 != '\0');
  FUN_0040ccd0(ppppcVar6,(int)ppppcVar4 - (int)((int)ppppcVar6 + 1));
  local_14._0_1_ = 2;
  FUN_0040bf30(1,local_3c);
  local_14._0_1_ = 0;
  uVar3 = extraout_ECX;
  if (0xf < local_28) {
    uVar7 = local_28 + 1;
    iVar5 = local_3c[0];
    if (0xfff < uVar7) {
      iVar5 = *(int *)(local_3c[0] + -4);
      uVar7 = local_28 + 0x24;
      if (0x1f < (local_3c[0] - iVar5) - 4U) goto LAB_009ef92e;
    }
    FUN_00aef15c(iVar5,uVar7);
    uVar3 = extraout_ECX_00;
  }
  FUN_0040c000(uVar3);
  if (0xf < local_40) {
    uVar7 = local_40 + 1;
    ppppcVar6 = (char ****)local_54[0];
    if (0xfff < uVar7) {
      ppppcVar6 = (char ****)local_54[0][-1];
      uVar7 = local_40 + 0x24;
      if ((char *)0x1f < (char *)((int)local_54[0] + (-4 - (int)ppppcVar6))) {
LAB_009ef92e:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppcVar6,uVar7);
  }
  ExceptionList = local_1c;
  return;
}

