/* Static decompiler output; not original source. Address 0x009af1e0 */

undefined4 FUN_009af1e0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int local_24;
  int local_20;
  int local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0e2ed;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar7 = *(int *)(in_ECX + 0x364);
  local_14 = 0;
  if ((*(int *)(in_ECX + 0x368) - iVar7) / 0x48 != 0) {
    iVar6 = 0;
    do {
      FUN_009b0b00(&local_24,*(undefined4 *)(iVar6 + 4 + iVar7),1);
      local_8 = 0;
      uVar4 = extraout_ECX;
      iVar7 = local_24;
      if (local_24 != local_20) {
        do {
          cVar1 = FUN_009b0180(iVar7 + 8,*(undefined4 *)(iVar7 + 0x18));
          uVar4 = extraout_ECX_00;
          if ((cVar1 != '\0') &&
             (iVar3 = FUN_009b0440(iVar7 + 0x28), uVar4 = extraout_ECX_01, iVar3 < 2)) {
            FUN_009b0330(iVar7);
            FUN_007527b0();
            ExceptionList = local_10;
            return 1;
          }
          iVar7 = iVar7 + 0x48;
        } while (iVar7 != local_20);
      }
      local_8 = 0xffffffff;
      if (local_24 != 0) {
        FUN_00752e40(uVar4,uVar2);
        uVar5 = ((local_1c - local_24) / 0x48) * 0x48;
        iVar7 = local_24;
        if (0xfff < uVar5) {
          iVar7 = *(int *)(local_24 + -4);
          uVar5 = uVar5 + 0x23;
          if (0x1f < (local_24 - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar7,uVar5);
        local_24 = 0;
        local_20 = 0;
        local_1c = 0;
      }
      iVar7 = *(int *)(in_ECX + 0x364);
      iVar6 = iVar6 + 0x48;
      local_14 = local_14 + 1;
    } while (local_14 < (uint)((*(int *)(in_ECX + 0x368) - iVar7) / 0x48));
  }
  ExceptionList = local_10;
  return 0;
}

