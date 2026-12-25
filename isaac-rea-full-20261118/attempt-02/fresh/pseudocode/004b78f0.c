/* Static decompiler output; not original source. Address 0x004b78f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004b7ba7) */
/* WARNING: Removing unreachable block (ram,0x004b7bb9) */
/* WARNING: Removing unreachable block (ram,0x004b7bc9) */

void FUN_004b78f0(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *local_70;
  int *local_64;
  undefined4 local_4c;
  uint local_48;
  int *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af33a5;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar7 = (int *)0x0;
  local_64 = (int *)0x0;
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  piVar8 = (int *)0x0;
  local_70 = (int *)0x0;
  local_8 = 1;
  local_48 = 0;
  local_14 = uVar3;
  if (*(int *)(iVar1 + 0x1264) != 0) {
    do {
      local_44 = *(int **)(*(int *)(iVar1 + 0x125c) + local_48 * 4);
      if (local_44[10] == 0x3c7) {
        if (piVar7 == (int *)0x0) {
          FUN_0042c920(0,&local_44);
          piVar7 = local_64;
        }
        else {
          *piVar7 = (int)local_44;
          local_64 = piVar7 + 1;
          piVar7 = local_64;
        }
      }
      if (local_44[0xf5] != 0) {
        if (piVar8 == (int *)0x0) {
          FUN_0042c920(0,&local_44);
          piVar8 = local_70;
        }
        else {
          *piVar8 = (int)local_44;
          local_70 = piVar8 + 1;
          piVar8 = local_70;
        }
      }
      local_48 = local_48 + 1;
    } while (local_48 < *(uint *)(iVar1 + 0x1264));
  }
  local_44 = (int *)0x0;
  piVar4 = (int *)0x0;
  piVar2 = local_44;
  piVar6 = local_44;
  if (piVar8 != (int *)0x0) {
    do {
      uVar5 = FUN_006eef60(uVar3);
      local_4c = *(undefined4 *)(*piVar4 + 0x33c);
      local_48 = *(uint *)(*piVar4 + 0x340);
      FUN_00428b20(1000,0xf,&local_4c,&DAT_00c7b640,0,0,uVar5);
      (**(code **)(*(int *)*piVar4 + 0x28))();
      (**(code **)(**(int **)(*piVar4 + 0x3d4) + 0x28))();
      piVar4 = piVar4 + 1;
      piVar2 = local_44;
      piVar6 = local_44;
    } while (piVar4 != piVar8);
  }
  for (; piVar8 = local_44, piVar2 != piVar7; piVar2 = piVar2 + 1) {
    local_40 = 0x3ecccccd;
    uStack_3c = 0x3ecccccd;
    uStack_38 = 0x3ecccccd;
    uStack_34 = 0x3f800000;
    local_20 = 0;
    local_30 = 0x3f800000;
    uStack_2c = 0x3f800000;
    uStack_28 = 0x3f800000;
    uStack_24 = 0x3f800000;
    local_1c = 0;
    local_18 = 0;
    local_44 = piVar6;
    uVar5 = FUN_006eef60(uVar3);
    local_4c = *(undefined4 *)(*piVar2 + 0x33c);
    local_48 = *(uint *)(*piVar2 + 0x340);
    piVar6 = (int *)FUN_00428b20(1000,0xf,&local_4c,&DAT_00c7b640,0,0,uVar5);
    (**(code **)(*piVar6 + 0x3c))(&local_40,0xffffffff,0xff,0,1);
    (**(code **)(*(int *)*piVar2 + 0x28))();
    piVar6 = local_44;
    local_44 = piVar8;
  }
  if (*(int *)(iVar1 + 0x724) != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 0x724) + 0xf4) = 0x3f800000;
  }
  if (*(int *)(iVar1 + 0x728) != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 0x728) + 0xf4) = 0x3f800000;
  }
  if (*(int *)(iVar1 + 0x72c) != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 0x72c) + 0xf4) = 0x3f800000;
  }
  if (*(int *)(iVar1 + 0x730) != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 0x730) + 0xf4) = 0x3f800000;
  }
  if (*(int *)(iVar1 + 0x734) != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 0x734) + 0xf4) = 0x3f800000;
  }
  if (*(int *)(iVar1 + 0x738) != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 0x738) + 0xf4) = 0x3f800000;
  }
  if (*(int *)(iVar1 + 0x73c) != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 0x73c) + 0xf4) = 0x3f800000;
  }
  if (*(int *)(iVar1 + 0x740) != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 0x740) + 0xf4) = 0x3f800000;
  }
  if (local_44 != (int *)0x0) {
    uVar3 = -(int)local_44 & 0xfffffffc;
    piVar7 = local_44;
    if (0xfff < uVar3) {
      piVar7 = (int *)local_44[-1];
      uVar3 = uVar3 + 0x23;
      if (0x1f < (uint)((int)local_44 + (-4 - (int)piVar7))) {
        local_44 = piVar6;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    local_44 = piVar6;
    FUN_00aef15c(piVar7,uVar3);
  }
  ExceptionList = local_10;
  return;
}

