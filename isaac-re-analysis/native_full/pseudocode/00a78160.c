/* Static decompiler output; not original source. Address 0x00a78160 */

undefined4 *
FUN_00a78160(undefined4 *param_1,undefined4 param_2,int param_3,int *param_4,undefined1 param_5)

{
  int *piVar1;
  uint7 uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined8 local_38;
  undefined4 local_28;
  int *local_24;
  int local_20;
  uint local_1c;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b14166;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar6 = (int *)(in_ECX + 0x24);
  local_8 = 0;
  local_28 = 0;
  local_24 = piVar6;
  if (piVar6 == (int *)0x0) {
    FUN_00a112c0(0x10,"Invalid mutex object specified",DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  else {
    (**(code **)(*piVar6 + 0xc))();
  }
  local_8 = 1;
  local_18 = FUN_00a0f4c0();
  local_8._0_1_ = 2;
  if (local_18 != 0) {
    *(undefined4 *)(local_18 + 8) = 0;
    piVar1 = (int *)(local_18 + 8);
    uVar4 = 0;
    if (param_3 != 0) {
      uVar4 = (uint)param_4;
    }
    *(undefined4 *)(local_18 + 0xc) = 0;
    param_4 = piVar1;
    iVar3 = FUN_00a0f4c0();
    *(int *)iVar3 = iVar3;
    *(int *)(iVar3 + 4) = iVar3;
    *(int *)(iVar3 + 8) = iVar3;
    *(undefined2 *)(iVar3 + 0xc) = 0x101;
    *piVar1 = iVar3;
    *(undefined4 *)(local_18 + 0x10) = 0;
    *(undefined4 *)(local_18 + 0x14) = 0;
    piVar1 = (int *)(local_18 + 0x18);
    local_8._0_1_ = 4;
    *piVar1 = 0;
    *(undefined4 *)(local_18 + 0x1c) = 0;
    param_4 = piVar1;
    iVar3 = FUN_00a0f4c0();
    *(int *)iVar3 = iVar3;
    *(int *)(iVar3 + 4) = iVar3;
    *(int *)(iVar3 + 8) = iVar3;
    *(undefined2 *)(iVar3 + 0xc) = 0x101;
    *piVar1 = iVar3;
    iVar3 = DAT_00c73678;
    local_8._0_1_ = 5;
    local_20 = DAT_00c73678;
    local_38 = (double)((float)((double)(int)uVar4 + (double)(&DAT_00bacb00)[-((int)uVar4 >> 0x1f)])
                       / 1092.0);
    DAT_00c73678 = DAT_00c73678 + 1;
    local_38 = ceil(local_38);
    local_1c = FUN_00aefcf0();
    param_4 = (int *)0x0;
    iVar5 = param_3;
    if (local_1c != 0) {
      do {
        local_38._0_7_ = (uint7)(byte)param_4 << 0x30;
        uVar7 = uVar4;
        if (0x444 < uVar4) {
          uVar7 = 0x444;
        }
        uVar2 = (uint7)(int7)local_38 >> 0x28;
        local_38._0_5_ = CONCAT14((undefined1)param_2,iVar3);
        local_38 = (double)CONCAT17((char)local_1c,CONCAT25((short)uVar2,(undefined5)local_38));
        local_38._0_6_ = CONCAT15(param_5,(undefined5)local_38);
        FUN_00a59f30(&local_38,iVar5,uVar7);
        uVar4 = uVar4 - uVar7;
        param_4 = (int *)((int)param_4 + 1);
        iVar5 = iVar5 + uVar7;
        piVar6 = local_24;
        iVar3 = local_20;
      } while (param_4 < local_1c);
    }
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00a2a690();
  param_2 = *param_1;
  local_28 = 1;
  FUN_00a79480(&param_2);
  FUN_00a59850();
  local_8 = 6;
  (**(code **)(*piVar6 + 0x10))();
  ExceptionList = local_10;
  return param_1;
}

