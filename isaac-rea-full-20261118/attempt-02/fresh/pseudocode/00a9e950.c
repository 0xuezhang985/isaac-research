/* Static decompiler output; not original source. Address 0x00a9e950 */

void FUN_00a9e950(byte *param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  void **ppvVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  void *pvVar9;
  size_t _Size;
  int *piVar10;
  undefined4 local_34;
  void *local_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 *local_1c;
  void *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b14d6d;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  bVar3 = *param_1;
  ppvVar5 = &local_10;
  local_10 = ExceptionList;
  do {
    ExceptionList = ppvVar5;
    if ((bVar3 & 2) != 0) {
      ExceptionList = local_10;
      return;
    }
    local_34 = 0;
    local_30 = (void *)0x0;
    iStack_2c = 0;
    iStack_28 = 0;
    uStack_24 = 0;
    local_20 = 0;
    local_8 = 0;
    (**(code **)(*(int *)(param_1 + 0x20) + 0xc))(0xffffffff,uVar6);
    if (*(int *)(param_1 + 0x1c) == 0) {
      (**(code **)(*(int *)(param_1 + 0x20) + 0x10))();
    }
    else {
      local_1c = *(undefined4 **)
                  (*(int *)(param_1 + 0x10) +
                  (*(int *)(param_1 + 0x14) - 1U & *(uint *)(param_1 + 0x18)) * 4);
      local_34 = *local_1c;
      if (&local_30 != (void **)(local_1c + 1)) {
        local_18 = (void *)local_1c[1];
        _Size = local_1c[2] - (int)local_18;
        if ((uint)(iStack_28 - (int)local_30 >> 3) < (uint)((int)_Size >> 3)) {
          FUN_007099a0((int)_Size >> 3);
        }
        pvVar9 = local_30;
        memmove(local_30,local_18,_Size);
        iStack_2c = (int)pvVar9 + _Size;
      }
      uStack_24 = local_1c[4];
      local_20 = local_1c[5];
      iVar4 = *(int *)(*(int *)(param_1 + 0x10) +
                      (*(int *)(param_1 + 0x14) - 1U & *(uint *)(param_1 + 0x18)) * 4);
      *(undefined4 *)(iVar4 + 0x10) = 0;
      *(undefined4 *)(iVar4 + 0x14) = 0;
      FUN_00426980();
      pbVar1 = param_1 + 0x1c;
      *(int *)pbVar1 = *(int *)pbVar1 + -1;
      if (*(int *)pbVar1 == 0) {
        param_1[0x18] = 0;
        param_1[0x19] = 0;
        param_1[0x1a] = 0;
        param_1[0x1b] = 0;
      }
      else {
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      }
      (**(code **)(*(int *)(param_1 + 0x20) + 0x10))();
      puVar7 = (undefined4 *)(iStack_2c + -8);
      puVar2 = (undefined4 *)(iStack_2c + -0x10);
      iStack_2c = iStack_2c + -0x10;
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)(&local_34,*puVar7);
      }
    }
    piVar10 = (int *)**(int **)(param_1 + 0x38);
    if (piVar10 != *(int **)(param_1 + 0x38)) {
      do {
        (*(code *)piVar10[2])(piVar10[3]);
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)*(int *)(param_1 + 0x38));
    }
    local_8 = 0xffffffff;
    uStack_24 = 0;
    local_20 = 0;
    if (local_30 != (void *)0x0) {
      uVar8 = iStack_28 - (int)local_30 & 0xfffffff8;
      pvVar9 = local_30;
      if (0xfff < uVar8) {
        pvVar9 = *(void **)((int)local_30 + -4);
        uVar8 = uVar8 + 0x23;
        if (0x1f < (uint)((int)local_30 + (-4 - (int)pvVar9))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pvVar9,uVar8);
    }
    bVar3 = *param_1;
    ppvVar5 = ExceptionList;
  } while( true );
}

