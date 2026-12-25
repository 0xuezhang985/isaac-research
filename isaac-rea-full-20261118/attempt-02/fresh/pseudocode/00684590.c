/* Static decompiler output; not original source. Address 0x00684590 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_00684590(undefined4 *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_3c [4];
  int *local_38;
  undefined4 *local_34;
  undefined1 local_30 [8];
  int local_28;
  int local_24 [4];
  undefined4 local_14;
  uint local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_3c;
  local_24[0] = 0;
  local_34 = param_1;
  local_14 = 0;
  local_10 = 0xf;
  pcVar5 = param_2;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_0040ccd0(param_2,(int)pcVar5 - (int)(param_2 + 1));
  FUN_00685bc0(local_30,local_24);
  iVar2 = local_24[0];
  if (*(char *)(local_28 + 0xd) == '\0') {
    piVar3 = (int *)(local_28 + 0x10);
    if (0xf < *(uint *)(local_28 + 0x24)) {
      piVar3 = (int *)*piVar3;
    }
    iVar4 = FUN_00423480(piVar3,*(undefined4 *)(local_28 + 0x20));
    iVar7 = local_28;
    if (-1 < iVar4) goto LAB_00684639;
  }
  iVar7 = *local_38;
LAB_00684639:
  if (0xf < local_10) {
    uVar6 = local_10 + 1;
    iVar4 = iVar2;
    if (0xfff < uVar6) {
      iVar4 = *(int *)(iVar2 + -4);
      uVar6 = local_10 + 0x24;
      if (0x1f < (iVar2 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar6);
  }
  if (iVar7 == *local_38) {
    *param_1 = 0;
    param_1[4] = 0;
    param_1[5] = 0xf;
    *(undefined1 *)param_1 = 0;
    FUN_0040ccd0(&DAT_00b1a4ec,0);
  }
  else {
    FUN_0040cf50(iVar7 + 0x28);
  }
  return param_1;
}

