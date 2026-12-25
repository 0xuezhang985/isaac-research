/* Static decompiler output; not original source. Address 0x008d42a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008d42a0(void)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int in_ECX;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 in_stack_ffffff80;
  uint local_54 [4];
  undefined4 local_44;
  uint local_40;
  char *local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b05ddd;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if ((uint)(*(int *)(in_ECX + 0x1c) - *(int *)(in_ECX + 0x18)) < 4) {
    iVar9 = 0;
  }
  else {
    iVar9 = *(int *)(*(int *)(in_ECX + 0x18) + *(int *)(in_ECX + 0x24) * 4);
  }
  iVar3 = *(int *)(in_ECX + 0x2c);
  if (iVar3 < 1) {
    iVar3 = 0;
  }
  iVar6 = 3;
  if (iVar3 < 3) {
    iVar6 = iVar3;
  }
  iVar3 = *(int *)(iVar9 + 0x17a4 + iVar6 * 8);
  if (iVar3 == 0) {
    iVar1 = *(int *)(iVar9 + 0x17a0 + iVar6 * 8);
joined_r0x008d4475:
    if (iVar1 == 0) {
      *(undefined4 *)(in_ECX + 0x60) = 0;
      FUN_00407f10(local_24);
      goto LAB_008d448a;
    }
  }
  else if (iVar3 == 1) {
    iVar1 = *(int *)(iVar9 + 0x17a0 + iVar6 * 8);
    goto joined_r0x008d4475;
  }
  if (((*(int *)(in_ECX + 0x60) == 0) || (*(int *)(in_ECX + 0x178) != iVar3)) ||
     (puStack_20 = &stack0xfffffffc,
     *(int *)(*(int *)(in_ECX + 0x60) + 4) != *(int *)(iVar9 + 0x17a0 + iVar6 * 8))) {
    *(int *)(in_ECX + 0x178) = iVar3;
    iVar3 = *(int *)(iVar9 + 0x17a4 + iVar6 * 8);
    if (iVar3 == 0) {
      puStack_20 = &stack0xfffffffc;
      uVar4 = FUN_00734a80(*(undefined4 *)(iVar9 + 0x17a0 + iVar6 * 8),iVar9);
      iVar3 = FUN_0084f6e0(uVar4);
      *(int *)(in_ECX + 0x60) = iVar3;
      uVar10 = *(uint *)(iVar9 + 0x17a0 + iVar6 * 8) & 0x7ff;
      uVar10 = -(uint)(uVar10 != 0) & uVar10;
      uVar11 = 0xe;
      if (uVar10 < 0xe) {
        uVar11 = uVar10;
      }
      *(bool *)(iVar3 + 0x44) = *(char *)(uVar11 + 0x1af20 + DAT_00c71678) == '\0';
      in_stack_ffffff80 = 5;
      iVar3 = FUN_00694fb0(5,0x46,*(undefined4 *)(iVar9 + 0x17a0 + iVar6 * 8));
      if (iVar3 == 0) {
        FUN_00407f10();
      }
      else {
        piVar5 = (int *)(iVar3 + 0x74);
        if (0xf < *(uint *)(iVar3 + 0x88)) {
          piVar5 = (int *)*piVar5;
        }
        FUN_0040c340(piVar5);
        local_14 = 0;
        FUN_0040bd50(local_3c,1);
        local_14 = 0xffffffff;
        if (0xf < local_28) {
          uVar11 = local_28 + 1;
          pcVar8 = local_3c[0];
          if (0xfff < uVar11) {
            pcVar8 = *(char **)(local_3c[0] + -4);
            uVar11 = local_28 + 0x24;
            if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pcVar8,uVar11);
        }
        in_stack_ffffff80 = 0x8d44e9;
        FUN_0040a380(&DAT_00b1bc54,0);
      }
    }
    else {
      puStack_20 = &stack0xfffffffc;
      if (iVar3 == 1) {
        puStack_20 = &stack0xfffffffc;
        uVar4 = FUN_0084f740(*(undefined4 *)(iVar9 + 0x17a0 + iVar6 * 8));
        iVar1 = DAT_00c7169c;
        *(undefined4 *)(in_ECX + 0x60) = uVar4;
        iVar3 = *(int *)(iVar9 + 0x17a0 + iVar6 * 8);
        if ((iVar3 < 0) || (*(int *)(iVar1 + 0x2a42c) - *(int *)(iVar1 + 0x2a428) >> 2 <= iVar3)) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(*(int *)(iVar1 + 0x2a428) + iVar3 * 4);
        }
        in_stack_ffffff80 = 5;
        iVar3 = FUN_00694fb0(5,300,*(undefined4 *)(iVar3 + 0x54));
        if (iVar3 == 0) {
          FUN_00407f10();
        }
        else {
          local_2c = 0;
          local_28 = 0xf;
          local_3c[0] = (char *)0x0;
          local_3c[0] = (char *)FUN_0040cf00();
          local_2c = 0x19;
          local_28 = 0x1f;
          builtin_strncpy(local_3c[0],"gfx/ui/ui_cardspills.anm2",0x1a);
          local_14 = 1;
          FUN_0040bd50(local_3c,1);
          local_14 = 0xffffffff;
          if (0xf < local_28) {
            uVar11 = local_28 + 1;
            pcVar8 = local_3c[0];
            if (0xfff < uVar11) {
              pcVar8 = *(char **)(local_3c[0] + -4);
              uVar11 = local_28 + 0x24;
              if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(pcVar8,uVar11);
          }
          in_stack_ffffff80 = 0x8d4636;
          FUN_0040a6e0("CardFronts",*(undefined4 *)(iVar9 + 0x17a0 + iVar6 * 8));
          uVar11 = 0;
          bVar2 = false;
          if (*(int *)(in_ECX + 0xe4) != 0) {
            do {
              iVar6 = FUN_0040a220(uVar11);
              if ((iVar6 != 0) && (*(char *)(iVar6 + 0x2c) != '\0')) {
                bVar2 = true;
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 < *(uint *)(in_ECX + 0xe4));
            if (bVar2) goto LAB_008d471f;
          }
          puVar7 = (undefined4 *)(iVar3 + 0x74);
          if (0xf < *(uint *)(iVar3 + 0x88)) {
            puVar7 = (undefined4 *)*puVar7;
          }
          FUN_0040c340(puVar7);
          local_14 = 2;
          FUN_0040bd50(local_54,1);
          local_14 = 0xffffffff;
          if (0xf < local_40) {
            uVar10 = local_40 + 1;
            uVar11 = local_54[0];
            if (0xfff < uVar10) {
              uVar11 = *(uint *)(local_54[0] - 4);
              uVar10 = local_40 + 0x24;
              if (0x1f < (local_54[0] - uVar11) - 4) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(uVar11,uVar10);
          }
          local_44 = 0;
          local_40 = 0xf;
          local_54[0] = local_54[0] & 0xffffff00;
          in_stack_ffffff80 = 0x8d4712;
          FUN_0040a380(&DAT_00b6b338,0);
        }
      }
    }
  }
LAB_008d471f:
  if (*(int *)(in_ECX + 0x60) != 0) {
    FUN_008d47c0(*(undefined4 *)(in_ECX + 0x60),in_ECX + 0x17c,in_ECX + 0x180,in_stack_ffffff80,
                 0x41f00000,*(int *)(in_ECX + 0x14) == 3);
    uVar10 = FUN_0084e820(iVar9,*(undefined4 *)(iVar9 + 0x17a0));
    iVar9 = *(int *)(in_ECX + 0x17c);
    iVar3 = FUN_0040b430("PocketArrowUp");
    *(bool *)(iVar3 + 0x74) = 0 < iVar9;
    uVar11 = *(uint *)(in_ECX + 0x180);
    iVar9 = FUN_0040b430("PocketArrowDown");
    *(bool *)(iVar9 + 0x74) = uVar11 < uVar10;
    ExceptionList = local_1c;
    return;
  }
LAB_008d448a:
  iVar9 = FUN_0040b430("PocketArrowUp");
  *(undefined1 *)(iVar9 + 0x74) = 0;
  iVar9 = FUN_0040b430("PocketArrowDown");
  *(undefined1 *)(iVar9 + 0x74) = 0;
  ExceptionList = local_1c;
  return;
}

