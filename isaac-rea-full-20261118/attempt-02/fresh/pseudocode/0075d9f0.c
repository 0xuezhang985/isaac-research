/* Static decompiler output; not original source. Address 0x0075d9f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0075d9f0(uint param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  undefined4 ****ppppuVar8;
  uint uVar9;
  uint uVar10;
  int in_ECX;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int extraout_EDX;
  int extraout_EDX_00;
  uint uVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 ***local_30 [5];
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afef7d;
  local_10 = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar5 = (*(int *)(in_ECX + 0x1224) - *(int *)(in_ECX + 0x1220)) / 0x130;
  local_18 = uVar7;
  FUN_00a112c0(1,"costume map:\n",uVar7);
  iVar16 = 0;
  if (0 < (int)uVar5) {
    local_40 = 0;
    do {
      FUN_0040cf50(*(int *)(in_ECX + 0x1220) + local_40);
      local_8 = 0;
      ppppuVar8 = local_30;
      if (0xf < local_1c) {
        ppppuVar8 = (undefined4 ****)local_30[0];
      }
      FUN_00a112c0(1,"%d: %s\n",iVar16,ppppuVar8);
      local_8 = 0xffffffff;
      if (0xf < local_1c) {
        uVar13 = local_1c + 1;
        ppppuVar8 = (undefined4 ****)local_30[0];
        if (0xfff < uVar13) {
          ppppuVar8 = (undefined4 ****)local_30[0][-1];
          uVar13 = local_1c + 0x24;
          if (0x1f < (uint)((int)local_30[0] + (-4 - (int)ppppuVar8))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(ppppuVar8,uVar13);
      }
      iVar16 = iVar16 + 1;
      local_40 = local_40 + 0x130;
    } while (iVar16 < (int)uVar5);
  }
  iVar16 = 0;
  uVar13 = uVar5 - 1;
  if (0 < (int)uVar13) {
    local_3c = 1;
    local_38 = 0;
    uVar15 = uVar5;
    uVar10 = uVar13;
    do {
      iVar12 = *(int *)(local_38 + 0x114 + *(int *)(in_ECX + 0x1220));
      iVar2 = *(int *)(local_38 + 0x244 + *(int *)(in_ECX + 0x1220));
      bVar18 = iVar12 == iVar2;
      uVar9 = uVar10;
      if (!bVar18) {
        uVar9 = uVar15;
      }
      if (param_1 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar7);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      param_1 = param_1 >> 3 ^ param_1;
      param_1 = param_1 << 3 ^ param_1;
      param_1 = param_1 >> 0x1a ^ param_1;
      uVar14 = 0;
      if (uVar9 != 0) {
        uVar14 = param_1 % uVar9;
      }
      iVar17 = uVar14 + iVar16;
      if ((iVar16 < iVar17) &&
         (iVar11 = iVar17 * 0x130 + *(int *)(in_ECX + 0x1220),
         *(int *)(iVar11 + -0x1c) == *(int *)(iVar11 + 0x114))) {
        iVar17 = iVar17 + -1;
      }
      else if ((iVar12 == iVar2) &&
              ((iVar17 < (int)(uVar5 - 2) &&
               (iVar11 = iVar17 * 0x130 + *(int *)(in_ECX + 0x1220),
               *(int *)(iVar11 + 0x244) == *(int *)(iVar11 + 0x374))))) {
        iVar17 = iVar17 + 1;
      }
      if ((iVar17 < (int)uVar13) &&
         (iVar11 = iVar17 * 0x130 + *(int *)(in_ECX + 0x1220),
         *(int *)(iVar11 + 0x114) == *(int *)(iVar11 + 0x244))) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
      if (iVar17 == iVar16) {
LAB_0075df4d:
        if ((bVar18) || (bVar6)) {
LAB_0075df59:
          iVar16 = iVar16 + 1;
          uVar15 = uVar15 - 1;
          uVar10 = uVar10 - 1;
          local_3c = local_3c + 1;
          local_38 = local_38 + 0x130;
        }
      }
      else {
        if ((((bVar6) && (iVar12 != iVar2)) && (iVar16 < (int)(uVar5 - 2))) &&
           (iVar12 = local_38 + *(int *)(in_ECX + 0x1220),
           *(int *)(iVar12 + 0x244) == *(int *)(iVar12 + 0x374))) {
          FUN_00a112c0(1,"swap (src body) %d %d\n",iVar16,local_3c);
          FUN_00a112c0(1,"swap (src body) %d %d\n",local_3c,iVar16 + 2);
          FUN_00753ad0();
          FUN_00753ad0();
          bVar18 = true;
          if (iVar17 != local_3c) goto LAB_0075dcb8;
          goto LAB_0075df59;
        }
LAB_0075dcb8:
        FUN_00a112c0(1,"swap %d %d\n",iVar16,iVar17);
        iVar12 = local_38 + *(int *)(in_ECX + 0x1220);
        FUN_00407ae0();
        uVar3 = *(undefined4 *)(iVar12 + 0x114);
        *(undefined4 *)(iVar12 + 0x114) = *(undefined4 *)(extraout_EDX + 0x114);
        *(undefined4 *)(extraout_EDX + 0x114) = uVar3;
        uVar3 = *(undefined4 *)(iVar12 + 0x118);
        *(undefined4 *)(iVar12 + 0x118) = *(undefined4 *)(extraout_EDX + 0x118);
        *(undefined4 *)(extraout_EDX + 0x118) = uVar3;
        uVar1 = *(undefined1 *)(iVar12 + 0x11c);
        *(undefined1 *)(iVar12 + 0x11c) = *(undefined1 *)(extraout_EDX + 0x11c);
        *(undefined1 *)(extraout_EDX + 0x11c) = uVar1;
        uVar1 = *(undefined1 *)(iVar12 + 0x11d);
        *(undefined1 *)(iVar12 + 0x11d) = *(undefined1 *)(extraout_EDX + 0x11d);
        *(undefined1 *)(extraout_EDX + 0x11d) = uVar1;
        uVar1 = *(undefined1 *)(iVar12 + 0x11e);
        *(undefined1 *)(iVar12 + 0x11e) = *(undefined1 *)(extraout_EDX + 0x11e);
        *(undefined1 *)(extraout_EDX + 0x11e) = uVar1;
        uVar1 = *(undefined1 *)(iVar12 + 0x11f);
        *(undefined1 *)(iVar12 + 0x11f) = *(undefined1 *)(extraout_EDX + 0x11f);
        *(undefined1 *)(extraout_EDX + 0x11f) = uVar1;
        uVar3 = *(undefined4 *)(iVar12 + 0x120);
        *(undefined4 *)(iVar12 + 0x120) = *(undefined4 *)(extraout_EDX + 0x120);
        *(undefined4 *)(extraout_EDX + 0x120) = uVar3;
        uVar3 = *(undefined4 *)(iVar12 + 0x124);
        *(undefined4 *)(iVar12 + 0x124) = *(undefined4 *)(extraout_EDX + 0x124);
        *(undefined4 *)(extraout_EDX + 0x124) = uVar3;
        uVar1 = *(undefined1 *)(iVar12 + 0x128);
        *(undefined1 *)(iVar12 + 0x128) = *(undefined1 *)(extraout_EDX + 0x128);
        *(undefined1 *)(extraout_EDX + 0x128) = uVar1;
        uVar1 = *(undefined1 *)(iVar12 + 0x129);
        *(undefined1 *)(iVar12 + 0x129) = *(undefined1 *)(extraout_EDX + 0x129);
        *(undefined1 *)(extraout_EDX + 0x129) = uVar1;
        uVar3 = *(undefined4 *)(iVar12 + 300);
        *(undefined4 *)(iVar12 + 300) = *(undefined4 *)(extraout_EDX + 300);
        *(undefined4 *)(extraout_EDX + 300) = uVar3;
        if ((bVar18) || (bVar6)) {
          FUN_00a112c0(1,"swap (body) %d %d\n",local_3c,iVar17 + 1);
          iVar12 = local_38 + 0x130 + *(int *)(in_ECX + 0x1220);
          FUN_00407ae0();
          uVar3 = *(undefined4 *)(iVar12 + 0x114);
          *(undefined4 *)(iVar12 + 0x114) = *(undefined4 *)(extraout_EDX_00 + 0x114);
          *(undefined4 *)(extraout_EDX_00 + 0x114) = uVar3;
          uVar3 = *(undefined4 *)(iVar12 + 0x118);
          *(undefined4 *)(iVar12 + 0x118) = *(undefined4 *)(extraout_EDX_00 + 0x118);
          *(undefined4 *)(extraout_EDX_00 + 0x118) = uVar3;
          uVar1 = *(undefined1 *)(iVar12 + 0x11c);
          *(undefined1 *)(iVar12 + 0x11c) = *(undefined1 *)(extraout_EDX_00 + 0x11c);
          *(undefined1 *)(extraout_EDX_00 + 0x11c) = uVar1;
          uVar1 = *(undefined1 *)(iVar12 + 0x11d);
          *(undefined1 *)(iVar12 + 0x11d) = *(undefined1 *)(extraout_EDX_00 + 0x11d);
          *(undefined1 *)(extraout_EDX_00 + 0x11d) = uVar1;
          uVar1 = *(undefined1 *)(iVar12 + 0x11e);
          *(undefined1 *)(iVar12 + 0x11e) = *(undefined1 *)(extraout_EDX_00 + 0x11e);
          *(undefined1 *)(extraout_EDX_00 + 0x11e) = uVar1;
          uVar1 = *(undefined1 *)(iVar12 + 0x11f);
          *(undefined1 *)(iVar12 + 0x11f) = *(undefined1 *)(extraout_EDX_00 + 0x11f);
          *(undefined1 *)(extraout_EDX_00 + 0x11f) = uVar1;
          uVar3 = *(undefined4 *)(iVar12 + 0x120);
          *(undefined4 *)(iVar12 + 0x120) = *(undefined4 *)(extraout_EDX_00 + 0x120);
          *(undefined4 *)(extraout_EDX_00 + 0x120) = uVar3;
          uVar3 = *(undefined4 *)(iVar12 + 0x124);
          *(undefined4 *)(iVar12 + 0x124) = *(undefined4 *)(extraout_EDX_00 + 0x124);
          *(undefined4 *)(extraout_EDX_00 + 0x124) = uVar3;
          uVar1 = *(undefined1 *)(iVar12 + 0x128);
          *(undefined1 *)(iVar12 + 0x128) = *(undefined1 *)(extraout_EDX_00 + 0x128);
          *(undefined1 *)(extraout_EDX_00 + 0x128) = uVar1;
          uVar1 = *(undefined1 *)(iVar12 + 0x129);
          *(undefined1 *)(iVar12 + 0x129) = *(undefined1 *)(extraout_EDX_00 + 0x129);
          *(undefined1 *)(extraout_EDX_00 + 0x129) = uVar1;
          uVar3 = *(undefined4 *)(iVar12 + 300);
          *(undefined4 *)(iVar12 + 300) = *(undefined4 *)(extraout_EDX_00 + 300);
          *(undefined4 *)(extraout_EDX_00 + 300) = uVar3;
          goto LAB_0075df4d;
        }
      }
      local_3c = local_3c + 1;
      uVar10 = uVar10 - 1;
      iVar16 = iVar16 + 1;
      uVar15 = uVar15 - 1;
      local_38 = local_38 + 0x130;
    } while (iVar16 < (int)uVar13);
  }
  FUN_0075bf00();
  ExceptionList = local_10;
  return;
}

