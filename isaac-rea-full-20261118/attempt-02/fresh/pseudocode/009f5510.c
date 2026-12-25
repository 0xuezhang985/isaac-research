/* Static decompiler output; not original source. Address 0x009f5510 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_009f5510(void)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int *piVar7;
  bool bVar8;
  uint uVar9;
  uint local_38;
  int local_30;
  uint local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1040e;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  bVar8 = false;
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x28) != 1)) {
    uVar6 = FUN_009f50f0(0x2a6);
  }
  else {
    iVar4 = FUN_0072fd10(0x2a6);
    piVar7 = (int *)(iVar1 + 0x122c);
    local_38 = 0;
    do {
      if (((-1 < *piVar7) && ((char)piVar7[3] != '\0')) &&
         (iVar5 = *piVar7 * 0x130 + *(int *)(iVar1 + 0x1220), *(int *)(iVar5 + 0x114) == iVar4)) {
        if (*(char *)(iVar5 + 100) == '\0') {
LAB_009f561f:
          bVar2 = false;
        }
        else {
          if (*(int *)(iVar5 + 0x54) == 0) {
            local_1c = 0xf;
            local_30 = 0;
          }
          else {
            FUN_0040cf50(*(int *)(iVar5 + 0x54));
          }
          bVar8 = true;
          iVar5 = FUN_00423480("SubAnim",7,uVar3);
          if (iVar5 != 0) goto LAB_009f561f;
          bVar2 = true;
        }
        local_8 = 0xffffffff;
        if ((bVar8) && (bVar8 = false, 0xf < local_1c)) {
          uVar9 = local_1c + 1;
          iVar5 = local_30;
          if (0xfff < uVar9) {
            iVar5 = *(int *)(local_30 + -4);
            uVar9 = local_1c + 0x24;
            if (0x1f < (local_30 - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar5,uVar9);
        }
        if (bVar2) {
          ExceptionList = local_10;
          return 0;
        }
      }
      local_38 = local_38 + 1;
      piVar7 = piVar7 + 4;
    } while (local_38 < 0xf);
    uVar6 = 1;
  }
  ExceptionList = local_10;
  return uVar6;
}

