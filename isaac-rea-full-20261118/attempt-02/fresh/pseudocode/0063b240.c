/* Static decompiler output; not original source. Address 0x0063b240 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0063b240(void)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  char *pcVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar7;
  uint uVar8;
  int local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6ebd;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1c = 0;
  iVar5 = *(int *)(in_ECX + 0xd88);
  local_18 = 0xf;
  if (iVar5 < 1) {
    iVar5 = 0;
  }
  local_2c[0] = 0;
  iVar4 = 4;
  if (iVar5 < 4) {
    iVar4 = iVar5;
  }
  pcVar2 = (&PTR_s_gfx_familiar_familiar_125_lilspe_00b64488)[iVar4];
  pcVar6 = pcVar2;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  local_14 = uVar3;
  FUN_0040ccd0(pcVar2,(int)pcVar6 - (int)(pcVar2 + 1));
  local_8 = 0;
  FUN_0040bf30(0,local_2c);
  local_8 = 0xffffffff;
  uVar7 = extraout_ECX;
  if (0xf < local_18) {
    uVar8 = local_18 + 1;
    iVar5 = local_2c[0];
    if (0xfff < uVar8) {
      iVar5 = *(int *)(local_2c[0] + -4);
      uVar8 = local_18 + 0x24;
      if (0x1f < (local_2c[0] - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar8,uVar3);
    uVar7 = extraout_ECX_00;
  }
  FUN_0040c000(uVar7);
  ExceptionList = local_10;
  return;
}

