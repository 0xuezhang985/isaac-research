/* Static decompiler output; not original source. Address 0x007c7c60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007c7c60(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  char *pcVar5;
  uint uVar6;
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
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar3 = *(int *)(in_ECX + 0x192c);
  if (3 < iVar3) {
    FUN_00a112c0(0x10,"[err] Purity has a wrong state!",local_14);
    iVar3 = *(int *)(in_ECX + 0x192c);
  }
  pcVar2 = (&PTR_s_gfx_characters_costumes_PurityGl_00b6bb40)[iVar3];
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  pcVar5 = pcVar2;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_0040ccd0(pcVar2,(int)pcVar5 - (int)(pcVar2 + 1));
  local_8 = 0;
  if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
      0x45) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x44);
  }
  FUN_007c7a20(uVar4,local_2c,0);
  if (0xf < local_18) {
    uVar6 = local_18 + 1;
    iVar3 = local_2c[0];
    if (0xfff < uVar6) {
      iVar3 = *(int *)(local_2c[0] + -4);
      uVar6 = local_18 + 0x24;
      if (0x1f < (local_2c[0] - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar3,uVar6);
  }
  ExceptionList = local_10;
  return;
}

