/* Static decompiler output; not original source. Address 0x006e1640 */

undefined1 * FUN_006e1640(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined1 auStack_100 [76];
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 *puStack_9c;
  uint uStack_98;
  undefined1 local_8c [8];
  int local_84;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afaf4f;
  local_10 = ExceptionList;
  uStack_98 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  piVar1 = (int *)(in_ECX + 0x5c8);
  if ((*(int *)(in_ECX + 0x5c8) == 0) || (*(int *)(in_ECX + 0x2c) != 100)) {
    return auStack_100;
  }
  puStack_9c = (undefined1 *)0x6e1691;
  ExceptionList = &local_10;
  FUN_004d3080();
  local_8 = 0;
  puStack_9c = (undefined1 *)0x0;
  uStack_a8 = 0x6e16ac;
  FUN_007eeeb0();
  puStack_9c = (undefined1 *)0x1;
  uStack_a0 = 1;
  *(undefined4 *)(in_ECX + 0x3dc) = *(undefined4 *)(*piVar1 + 0x38);
  *(undefined8 *)(in_ECX + 0x3e0) = 0x900000005;
  *(undefined4 *)(in_ECX + 1000) = 7;
  puVar2 = (undefined4 *)*piVar1;
  uStack_a4 = 1;
  *(undefined4 *)(in_ECX + 0x3ec) = puVar2[0xd];
  uStack_a8 = puVar2[2];
  uStack_ac = puVar2[1];
  uStack_b0 = *puVar2;
  uStack_b4 = 0x6e16f2;
  FUN_006e30a0();
  *(undefined1 *)(in_ECX + 0x52c) = *(undefined1 *)(*piVar1 + 0x22);
  if (*(int *)(*piVar1 + 100) != 0) {
    *(undefined4 *)(in_ECX + 0x5c0) = 0;
    uVar4 = 0;
    do {
      iVar3 = *(int *)(uVar4 + *(int *)(*piVar1 + 100));
      if (iVar3 == 0) break;
      if (*(uint *)(in_ECX + 0x5c0) < 8) {
        *(int *)(in_ECX + 0x5a0 + *(uint *)(in_ECX + 0x5c0) * 4) = iVar3;
        *(int *)(in_ECX + 0x5c0) = *(int *)(in_ECX + 0x5c0) + 1;
      }
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0x20);
  }
  if (local_84 == 0) {
    puStack_9c = (undefined1 *)0x0;
  }
  else {
    puStack_9c = (undefined1 *)0x78;
    uStack_a0 = 0x6e174d;
    local_14 = FUN_00a0f4c0();
    local_8._0_1_ = 1;
    if (local_14 == 0) {
      puStack_9c = (undefined1 *)0x0;
    }
    else {
      puStack_9c = local_8c;
      uStack_a0 = 0x6e1769;
      puStack_9c = (undefined1 *)FUN_004d3130();
    }
    local_8 = (uint)local_8._1_3_ << 8;
  }
  uStack_a0 = 0x6e1779;
  FUN_006eee10();
  puStack_9c = (undefined1 *)0x6e1784;
  FUN_00407f10();
  puStack_9c = (undefined1 *)0x6e178f;
  FUN_004d6ee0();
  ExceptionList = local_10;
  return (undefined1 *)0x1;
}

