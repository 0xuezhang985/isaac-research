/* Static decompiler output; not original source. Address 0x0082d100 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0082d100(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 in_ECX;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint local_34;
  int local_30;
  int local_2c [3];
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01e65;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_34 = 0;
  local_30 = 0;
  local_34 = FUN_00a0f4c0(0x2c,local_14);
  *(uint *)local_34 = local_34;
  *(uint *)(local_34 + 4) = local_34;
  *(uint *)(local_34 + 8) = local_34;
  *(undefined2 *)(local_34 + 0xc) = 0x101;
  local_8 = 0;
  if (local_30 == 0) {
    uVar8 = 1;
    do {
      pcVar2 = (&PTR_DAT_00b1fd50)[uVar8];
      local_1c = 0;
      local_18 = 0xf;
      local_2c[0] = 0;
      pcVar3 = pcVar2;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_0040ccd0(pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
      local_8._0_1_ = 1;
      puVar4 = (uint *)FUN_0069d630(local_2c);
      local_8 = (uint)local_8._1_3_ << 8;
      *puVar4 = uVar8;
      if (0xf < local_18) {
        uVar7 = local_18 + 1;
        iVar6 = local_2c[0];
        if (0xfff < uVar7) {
          iVar6 = *(int *)(local_2c[0] + -4);
          uVar7 = local_18 + 0x24;
          if (0x1f < (local_2c[0] - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar6,uVar7);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 0x1e);
  }
  uVar8 = local_34;
  FUN_00685bc0(local_20,in_ECX);
  uVar7 = local_18;
  if (*(char *)(local_18 + 0xd) == '\0') {
    piVar5 = (int *)(local_18 + 0x10);
    if (0xf < *(uint *)(local_18 + 0x24)) {
      piVar5 = (int *)*piVar5;
    }
    iVar6 = FUN_00423480(piVar5,*(undefined4 *)(local_18 + 0x20));
    if ((-1 < iVar6) && (uVar7 != uVar8)) {
      uVar9 = *(undefined4 *)(uVar7 + 0x28);
      goto LAB_0082d24b;
    }
  }
  uVar9 = 0;
LAB_0082d24b:
  FUN_004235c0(&local_34,*(undefined4 *)(uVar8 + 4));
  FUN_00aef15c(local_34,0x2c);
  ExceptionList = local_10;
  return uVar9;
}

