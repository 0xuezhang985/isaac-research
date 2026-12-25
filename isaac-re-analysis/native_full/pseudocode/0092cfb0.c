/* Static decompiler output; not original source. Address 0x0092cfb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0092cfb0(void)

{
  code *pcVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  undefined4 ****ppppuVar6;
  uint uVar7;
  uint uVar8;
  undefined4 ****ppppuVar9;
  int iVar10;
  undefined1 local_3c [4];
  int *local_38;
  int local_34;
  uint local_30;
  undefined4 ***local_2c [4];
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0ab45;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_30 = 0;
  if (*(int *)(in_ECX + 400) != 0) {
    iVar10 = in_ECX + 0x20;
    local_34 = in_ECX;
    local_14 = uVar4;
    do {
      FUN_008f5ad0(local_2c,iVar10 + -0x18);
      uVar8 = local_18;
      ppppuVar9 = (undefined4 ****)local_2c[0];
      local_8 = 0;
      if (local_1c < local_1c - 4) {
        FUN_00499950(uVar4);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      iVar5 = FUN_00423480(&DAT_00b7b1bc,4);
      if (iVar5 == 0) {
        uVar2 = 1;
      }
      else {
        ppppuVar6 = local_2c;
        if (0xf < uVar8) {
          ppppuVar6 = ppppuVar9;
        }
        (**(code **)(PTR_vftable_00c5aaa0 + 0x24))(local_3c,ppppuVar6,0,0);
        local_8._0_1_ = 1;
        FUN_00a2add0(local_3c);
        local_8 = CONCAT31(local_8._1_3_,2);
        if (((local_38 != (int *)0x0) && (cVar3 = (**(code **)(*local_38 + 0xc))(), cVar3 != '\0'))
           && (DAT_00c7f484 != (code *)0x0)) {
          (*DAT_00c7f484)(local_3c);
        }
        uVar2 = 0;
        uVar8 = local_18;
        ppppuVar9 = (undefined4 ****)local_2c[0];
      }
      local_8 = 0xffffffff;
      *(undefined1 *)(iVar10 + 0x18) = uVar2;
      if (0xf < uVar8) {
        uVar7 = uVar8 + 1;
        ppppuVar6 = ppppuVar9;
        if (0xfff < uVar7) {
          ppppuVar6 = (undefined4 ****)ppppuVar9[-1];
          uVar7 = uVar8 + 0x24;
          if (0x1f < (uint)((int)ppppuVar9 + (-4 - (int)ppppuVar6))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(ppppuVar6,uVar7);
      }
      iVar10 = iVar10 + 0x38;
      local_30 = local_30 + 1;
      in_ECX = local_34;
    } while (local_30 < *(uint *)(local_34 + 400));
  }
  *(undefined1 *)(in_ECX + 0x198) = 1;
  ExceptionList = local_10;
  return;
}

