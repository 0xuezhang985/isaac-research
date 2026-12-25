/* Static decompiler output; not original source. Address 0x008f9cb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008f9cb0(void)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 ****ppppuVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  undefined4 ***local_44 [5];
  uint local_30;
  int local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8._0_1_ = 0xff;
  local_8._1_3_ = 0xffffff;
  puStack_c = &LAB_00b07ba5;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar10 = 0;
  local_14 = uVar4;
  do {
    pcVar2 = *(char **)((int)&PTR_s_gfx_CharacterMenu_anm2_00b240c0 + uVar10);
    if (pcVar2 != (char *)0x0) {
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
      FUN_008f99c0(local_44,local_2c);
      local_8._0_1_ = 2;
      if (0xf < local_18) {
        uVar8 = local_18 + 1;
        iVar7 = local_2c[0];
        if (0xfff < uVar8) {
          iVar7 = *(int *)(local_2c[0] + -4);
          uVar8 = local_18 + 0x24;
          if (0x1f < (local_2c[0] - iVar7) - 4U) goto LAB_008f9e44;
        }
        FUN_00aef15c(iVar7,uVar8,uVar4);
      }
      ppppuVar6 = local_44;
      if (0xf < local_30) {
        ppppuVar6 = (undefined4 ****)local_44[0];
      }
      iVar7 = FUN_00a17180(ppppuVar6);
      if (iVar7 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar9 = &DAT_00c7f618;
        }
        else {
          puVar9 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar3 = *(uint *)(iVar7 + -4);
        uVar8 = *puVar9;
        *puVar9 = *puVar9 - uVar3;
        puVar9[1] = puVar9[1] - (uint)(uVar8 < uVar3);
        free((uint *)(iVar7 + -4));
        local_8._0_1_ = 2;
      }
      if (iVar7 != 0) {
        FUN_0040bd50(local_44,1);
      }
      local_8._0_1_ = 0xff;
      local_8._1_3_ = 0xffffff;
      if (0xf < local_30) {
        uVar8 = local_30 + 1;
        ppppuVar6 = (undefined4 ****)local_44[0];
        if (0xfff < uVar8) {
          ppppuVar6 = (undefined4 ****)local_44[0][-1];
          uVar8 = local_30 + 0x24;
          if (0x1f < (uint)((int)local_44[0] + (-4 - (int)ppppuVar6))) {
LAB_008f9e44:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(ppppuVar6,uVar8);
      }
    }
    uVar10 = uVar10 + 4;
    if (0x33 < uVar10) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}

