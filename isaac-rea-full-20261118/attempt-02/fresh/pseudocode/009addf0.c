/* Static decompiler output; not original source. Address 0x009addf0 */

undefined4 FUN_009addf0(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  char cVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined1 local_40 [8];
  int local_38;
  void *local_34;
  void *local_30;
  void *local_2c;
  int local_28;
  int local_24;
  int local_20;
  void *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0e1a5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = *(int *)(in_ECX + 0x368);
  uVar7 = (iVar4 - *(int *)(in_ECX + 0x364)) / 0x48;
  local_34 = (void *)0x0;
  local_18 = (void *)0x0;
  local_30 = (void *)0x0;
  local_2c = (void *)0x0;
  local_14 = in_ECX;
  if (uVar7 != 0) {
    if (0x3fffffff < uVar7) {
      FUN_00415bc0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
      pcVar1 = (code *)swi(3);
      uVar9 = (*pcVar1)();
      return uVar9;
    }
    local_34 = (void *)FUN_0040cf00();
    pvVar6 = (void *)(uVar7 * 4 + (int)local_34);
    local_2c = pvVar6;
    local_18 = pvVar6;
    memset(local_34,0,uVar7 * 4);
    iVar4 = *(int *)(in_ECX + 0x368);
    local_30 = pvVar6;
  }
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  iVar4 = iVar4 - *(int *)(in_ECX + 0x364);
  uVar7 = 0;
  iVar8 = iVar4 >> 0x1f;
  if (iVar4 / 0x48 + iVar8 != iVar8) {
    do {
      *(uint *)((int)local_34 + uVar7 * 4) = uVar7;
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)((*(int *)(in_ECX + 0x368) - *(int *)(in_ECX + 0x364)) / 0x48));
  }
  FUN_005cc070(local_34,local_18);
  piVar2 = param_2;
  iVar4 = *(int *)(in_ECX + 0x364);
  iVar5 = *(int *)(in_ECX + 0x368) - iVar4;
  local_18 = (void *)0x0;
  iVar8 = iVar5 >> 0x1f;
  if (iVar5 / 0x48 + iVar8 != iVar8) {
    do {
      FUN_009b0b00(&local_28,
                   *(undefined4 *)(iVar4 + 4 + *(int *)((int)local_34 + (int)local_18 * 4) * 0x48),1
                  );
      local_8._0_1_ = 1;
      uVar9 = extraout_ECX;
      iVar4 = local_24;
      iVar8 = local_28;
      if (local_28 != local_24) {
        do {
          if (*(int *)(iVar8 + 0x18) == 1) {
            cVar3 = FUN_009b0180((uint *)(iVar8 + 8),1);
            uVar9 = extraout_ECX_00;
            iVar4 = local_24;
            if ((cVar3 != '\0') &&
               (iVar5 = FUN_009b0440(iVar8 + 0x28), uVar9 = extraout_ECX_01, iVar4 = local_24,
               iVar5 < 2)) {
              if (piVar2 != (int *)0x0) {
                uVar7 = *(uint *)(iVar8 + 8);
                if ((uVar7 < 0xd) && (*(uint *)(iVar8 + 0xc) < 0xd)) {
                  piVar10 = (int *)(*(uint *)(iVar8 + 0xc) * 0xd + uVar7);
                }
                else {
                  piVar10 = (int *)0xffffffff;
                }
                param_2 = piVar10;
                FUN_004288a0(local_40,&param_2);
                if (((*(char *)(local_38 + 0xd) == '\0') &&
                    (*(int *)(local_38 + 0x10) <= (int)piVar10)) &&
                   (uVar9 = extraout_ECX_02, iVar4 = local_24, local_38 != *piVar2))
                goto LAB_009adfc0;
              }
              uVar9 = FUN_009b0330(iVar8);
              FUN_009afc70();
              FUN_007527b0();
              goto LAB_009ae06b;
            }
          }
LAB_009adfc0:
          iVar8 = iVar8 + 0x48;
          in_ECX = local_14;
        } while (iVar8 != iVar4);
      }
      local_8._0_1_ = 0;
      if (local_28 != 0) {
        FUN_00752e40(uVar9);
        uVar7 = ((local_20 - local_28) / 0x48) * 0x48;
        iVar4 = local_28;
        if (0xfff < uVar7) {
          iVar4 = *(int *)(local_28 + -4);
          uVar7 = uVar7 + 0x23;
          if (0x1f < (local_28 - iVar4) - 4U) goto LAB_009ae094;
        }
        FUN_00aef15c(iVar4,uVar7);
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
      }
      iVar4 = *(int *)(in_ECX + 0x364);
      local_18 = (void *)((int)local_18 + 1);
    } while (local_18 < (uint)((*(int *)(in_ECX + 0x368) - iVar4) / 0x48));
  }
  uVar9 = 0;
LAB_009ae06b:
  if (local_34 != (void *)0x0) {
    uVar7 = (int)local_2c - (int)local_34 & 0xfffffffc;
    pvVar6 = local_34;
    if (0xfff < uVar7) {
      pvVar6 = *(void **)((int)local_34 + -4);
      uVar7 = uVar7 + 0x23;
      if (0x1f < (uint)((int)local_34 + (-4 - (int)pvVar6))) {
LAB_009ae094:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pvVar6,uVar7);
  }
  ExceptionList = local_10;
  return uVar9;
}

