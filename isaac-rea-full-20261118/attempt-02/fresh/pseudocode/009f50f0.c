/* Static decompiler output; not original source. Address 0x009f50f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_009f50f0(undefined4 param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  undefined1 uVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  uint local_58;
  uint local_50;
  undefined1 local_4a;
  undefined4 local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  int local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b103c6;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  bVar9 = false;
  uVar4 = *(uint *)(in_ECX + 4);
  if ((((uVar4 == 0) || (local_50 = uVar4, *(int *)(uVar4 + 0x28) != 1)) &&
      (local_50 = 0, uVar4 != 0)) && (local_50 = 0, *(int *)(uVar4 + 0x28) == 3)) {
    if (((*(int *)(uVar4 + 0xd4c) != 0) && (*(int *)(uVar4 + 0x7c) != 0)) &&
       (*(char *)(uVar4 + 0x8c) != '\0')) {
      return uVar4 & 0xffffff00;
    }
  }
  else {
    uVar4 = 0;
    if (local_50 != 0) {
      local_34 = 0xf;
      local_38 = 0;
      local_48[0] = 0;
      ExceptionList = &local_10;
      local_18 = uVar3;
      uVar5 = FUN_0072fd10(param_1);
      uVar8 = 1;
      piVar6 = (int *)(local_50 + 0x122c);
      local_4a = 1;
      local_58 = 0;
      do {
        if (-1 < *piVar6) {
          iVar10 = *piVar6 * 0x130 + *(int *)(local_50 + 0x1220);
          uVar4 = local_1c;
          if (*(char *)(iVar10 + 0x11c) == '\0') {
LAB_009f51e9:
            bVar1 = false;
          }
          else {
            uVar4 = 0xf;
            local_1c = 0xf;
            local_20 = 0;
            local_30[0] = 0;
            bVar9 = true;
            cVar2 = FUN_0075a2b0(iVar10,local_30,uVar5,uVar3);
            if (cVar2 == '\0') goto LAB_009f51e9;
            bVar1 = true;
          }
          if ((bVar9) && (bVar9 = false, 0xf < uVar4)) {
            uVar11 = uVar4 + 1;
            iVar7 = local_30[0];
            if (0xfff < uVar11) {
              iVar7 = *(int *)(local_30[0] + -4);
              uVar11 = uVar4 + 0x24;
              if (0x1f < (local_30[0] - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(iVar7,uVar11);
          }
          uVar8 = local_4a;
          if (bVar1) {
            cVar2 = FUN_0040a550(local_48);
            if ((cVar2 != '\0') &&
               ((iVar10 = *(int *)(iVar10 + 0x34), iVar10 == 0 || (*(char *)(iVar10 + 0x34) == '\0')
                ))) {
              ExceptionList = local_10;
              return CONCAT31((int3)((uint)iVar10 >> 8),1);
            }
            local_4a = 0;
            uVar8 = local_4a;
          }
        }
        piVar6 = piVar6 + 4;
        local_58 = local_58 + 1;
        if (0xe < local_58) {
          ExceptionList = local_10;
          return CONCAT31((int3)((uint)piVar6 >> 8),uVar8);
        }
      } while( true );
    }
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}

