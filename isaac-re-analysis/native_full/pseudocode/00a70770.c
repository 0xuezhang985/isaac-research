/* Static decompiler output; not original source. Address 0x00a70770 */

void FUN_00a70770(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  size_t *psVar3;
  int in_ECX;
  int iVar4;
  size_t *psVar5;
  int *piVar6;
  uint uVar7;
  undefined1 local_28 [4];
  size_t *local_24;
  size_t *local_20;
  void *local_1c;
  size_t local_18;
  void *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1357d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 0x18);
  if (piVar1 == (int *)0x0) {
    FUN_00a112c0(0x10,"Invalid mutex object specified");
  }
  else {
    (**(code **)(*piVar1 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  psVar5 = (size_t *)(in_ECX + 0x10);
  local_8 = 1;
  local_18 = *psVar5;
  local_24 = psVar5;
  if (*(int *)(in_ECX + 0x14) != 0x9249249) {
    local_8._0_1_ = 2;
    local_8._1_3_ = 0;
    local_1c = (void *)0x0;
    local_20 = psVar5;
    psVar3 = (size_t *)FUN_00a0f4c0(0x1c);
    psVar3[2] = 0;
    psVar3[3] = 0;
    psVar3[4] = 0;
    psVar3[5] = 0;
    psVar3[6] = 0;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    piVar6 = *(int **)(local_18 + 4);
    *psVar3 = local_18;
    psVar3[1] = (size_t)piVar6;
    *(size_t **)(local_18 + 4) = psVar3;
    *piVar6 = (int)psVar3;
    local_8._0_1_ = 0;
    iVar4 = *(int *)(*psVar5 + 4);
    piVar6 = (int *)(iVar4 + 8);
    if (piVar6 != param_1) {
      local_1c = (void *)*param_1;
      local_18 = param_1[1] - (int)local_1c;
      local_14 = (void *)*piVar6;
      if ((uint)(*(int *)(iVar4 + 0x10) - (int)local_14 >> 2) < (uint)((int)local_18 >> 2)) {
        FUN_006a0d30((int)local_18 >> 2);
        local_14 = (void *)*piVar6;
      }
      memmove(local_14,local_1c,local_18);
      *(size_t *)(iVar4 + 0xc) = (int)local_14 + local_18;
    }
    uVar7 = 0;
    iVar4 = *(int *)(*local_24 + 4);
    *(undefined4 *)(iVar4 + 0x14) = param_2;
    *(undefined4 *)(iVar4 + 0x18) = param_3;
    iVar4 = *param_1;
    if (param_1[1] - iVar4 >> 2 != 0) {
      do {
        FUN_00a70020(local_28,*(undefined4 *)(iVar4 + uVar7 * 4),0,0);
        local_8._0_1_ = 3;
        if (((local_24 != (size_t *)0x0) &&
            (cVar2 = (**(code **)(*local_24 + 0xc))(), cVar2 != '\0')) &&
           (DAT_00c7f608 != (code *)0x0)) {
          (*DAT_00c7f608)(local_28);
        }
        local_8._0_1_ = 0;
        uVar7 = uVar7 + 1;
        iVar4 = *param_1;
      } while (uVar7 < (uint)(param_1[1] - iVar4 >> 2));
    }
    local_8 = 4;
    (**(code **)(*piVar1 + 0x10))();
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::_Xlength_error("list too long");
}

