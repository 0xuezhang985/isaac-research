/* Static decompiler output; not original source. Address 0x009ae170 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_009ae170(int *param_1)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint *in_ECX;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined1 local_c0 [8];
  int local_b8;
  uint local_b4;
  int local_b0;
  int local_ac;
  uint *local_a8;
  uint *local_a4;
  uint *local_a0;
  uint local_9c;
  uint local_98;
  uint *local_94;
  uint local_90;
  uint *local_8c;
  uint *local_88;
  uint *local_84;
  undefined1 local_80 [48];
  int local_50 [5];
  undefined1 local_3c;
  int local_38 [10];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0e1e8;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar7 = (uint *)0x0;
  local_38[0] = -1;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0xffffffff;
  puVar3 = (uint *)0x0;
  local_38[4] = 1;
  local_38[5] = 0;
  local_38[6] = 0;
  local_38[7] = 1;
  local_b0 = 0;
  local_88 = (uint *)0x0;
  local_a8 = (uint *)0x0;
  local_84 = (uint *)0x0;
  local_a4 = (uint *)0x0;
  local_94 = (uint *)0x0;
  local_a0 = (uint *)0x0;
  local_8 = 0;
  puVar8 = in_ECX + 5;
  local_b4 = 0;
  local_38[8] = uVar2;
  do {
    uVar11 = local_b4;
    if ((((int)*puVar8 < 0) &&
        (((local_98 = local_b4, local_8c = puVar8, FUN_004288a0(local_c0,&local_98),
          puVar3 = local_84, puVar7 = local_88, *(char *)(local_b8 + 0xd) != '\0' ||
          ((int)uVar11 < *(int *)(local_b8 + 0x10))) || (local_b8 == *param_1)))) &&
       (*(char *)((int)in_ECX + uVar11 + 0x2b8) == '\0')) {
      uVar4 = *in_ECX;
      local_90 = uVar11 / 0xd;
      local_9c = uVar11 % 0xd;
      if (uVar4 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar4 = *in_ECX;
        if (uVar4 == 0) {
          pcVar1 = (code *)swi(3);
          uVar2 = (*pcVar1)();
          return uVar2;
        }
      }
      uVar4 = uVar4 >> ((byte)in_ECX[1] & 0x1f) ^ uVar4;
      local_98 = 0;
      uVar4 = uVar4 << ((byte)in_ECX[2] & 0x1f) ^ uVar4;
      uVar4 = uVar4 >> ((byte)in_ECX[3] & 0x1f) ^ uVar4;
      *in_ECX = uVar4;
      iVar9 = uVar4 % 5 + 10;
      uVar4 = 0;
      local_ac = iVar9;
      do {
        uVar10 = local_98;
        if (((local_9c + local_38[uVar4 * 2] < 0xd) && (local_38[uVar4 * 2 + 1] + local_90 < 0xd))
           && ((iVar5 = (local_38[uVar4 * 2 + 1] + local_90) * 0xd + local_9c + local_38[uVar4 * 2],
               -1 < iVar5 && (-1 < (int)in_ECX[iVar5 + 5])))) {
          piVar6 = (int *)FUN_009af620(*(undefined4 *)
                                        (in_ECX[0xd9] + in_ECX[iVar5 + 5] * 0x48 + 0x18),
                                       uVar4 - 2 & 3,0);
          if ((*piVar6 == DAT_00c35d20) && (piVar6[1] == DAT_00c35d24)) {
            local_ac = local_ac + -100;
            iVar9 = local_ac;
          }
          else {
            uVar10 = uVar10 + 1;
            iVar9 = local_ac;
            local_98 = uVar10;
          }
        }
        uVar11 = local_b4;
        uVar4 = uVar4 + 1;
      } while (uVar4 < 4);
      puVar3 = local_84;
      puVar7 = local_88;
      puVar8 = local_8c;
      if ((uVar10 != 0) && (-1 < iVar9)) {
        iVar5 = iVar9 + -3;
        if (2 < (int)local_98) {
          iVar5 = iVar9;
        }
        iVar9 = iVar5 + -3;
        if (1 < (int)local_98) {
          iVar9 = iVar5;
        }
        if (local_b0 < iVar9) {
          local_a4 = local_88;
          local_90 = local_b4;
          local_b0 = iVar9;
          if (local_88 == local_94) {
            FUN_0042c920(local_88,&local_90);
            local_94 = local_a0;
            local_84 = local_a4;
            local_88 = local_a8;
            puVar3 = local_a4;
            puVar7 = local_a8;
            puVar8 = local_8c;
          }
          else {
            local_a4 = local_88 + 1;
            *local_88 = local_b4;
            puVar3 = local_a4;
            local_84 = local_a4;
          }
        }
        else if (iVar9 == local_b0) {
          local_90 = local_b4;
          if (local_84 == local_94) {
            FUN_0042c920(local_84,&local_90);
            local_94 = local_a0;
            local_88 = local_a8;
            local_84 = local_a4;
            puVar3 = local_a4;
            puVar7 = local_a8;
            puVar8 = local_8c;
          }
          else {
            *local_84 = local_b4;
            local_a4 = local_84 + 1;
            puVar3 = local_a4;
            local_84 = local_a4;
          }
        }
      }
    }
    local_b4 = uVar11 + 1;
    puVar8 = puVar8 + 1;
  } while (local_b4 < 0xa9);
  local_84 = (uint *)((int)puVar3 - (int)puVar7 >> 2);
  local_8c = puVar8;
  if (local_84 == (uint *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar11 = *in_ECX;
    if (uVar11 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar2);
      uVar11 = *in_ECX;
      if (uVar11 == 0) {
        pcVar1 = (code *)swi(3);
        uVar2 = (*pcVar1)();
        return uVar2;
      }
    }
    uVar11 = uVar11 >> ((byte)in_ECX[1] & 0x1f) ^ uVar11;
    uVar11 = uVar11 ^ uVar11 << ((byte)in_ECX[2] & 0x1f);
    uVar11 = uVar11 ^ uVar11 >> ((byte)in_ECX[3] & 0x1f);
    *in_ECX = uVar11;
    uVar2 = local_88[uVar11 % (uint)local_84];
    local_90 = (int)uVar2 % 0xd;
    FUN_007381b0(local_90,(int)uVar2 / 0xd,1);
    local_8 = CONCAT31(local_8._1_3_,1);
    local_3c = 1;
    FUN_009b0330(local_80);
    local_9c = in_ECX[0xd9] + in_ECX[uVar2 + 5] * 0x48;
    FUN_009af980(local_9c);
    uVar11 = 0;
    do {
      uVar4 = local_38[uVar11 * 2 + 1] + (int)uVar2 / 0xd;
      if ((((local_90 + local_38[uVar11 * 2] < 0xd) && (uVar4 < 0xd)) &&
          (iVar9 = uVar4 * 0xd + local_90 + local_38[uVar11 * 2], -1 < iVar9)) &&
         (-1 < (int)in_ECX[iVar9 + 5])) {
        FUN_009af980(in_ECX[0xd9] + in_ECX[iVar9 + 5] * 0x48);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < 4);
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (local_50,*(undefined4 *)(local_50[0] + 4));
    FUN_00aef15c(local_50[0],0x14);
    puVar7 = local_88;
    uVar2 = local_9c;
  }
  if (puVar7 != (uint *)0x0) {
    uVar11 = (int)local_94 - (int)puVar7 & 0xfffffffc;
    puVar8 = puVar7;
    if (0xfff < uVar11) {
      puVar8 = (uint *)puVar7[-1];
      uVar11 = uVar11 + 0x23;
      if (0x1f < (uint)((int)puVar7 + (-4 - (int)puVar8))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar8,uVar11);
  }
  ExceptionList = local_10;
  return uVar2;
}

