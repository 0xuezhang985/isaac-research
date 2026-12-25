/* Static decompiler output; not original source. Address 0x005a7310 */

/* WARNING: Removing unreachable block (ram,0x005a74c2) */
/* WARNING: Removing unreachable block (ram,0x005a74d4) */
/* WARNING: Removing unreachable block (ram,0x005a74e4) */
/* WARNING: Removing unreachable block (ram,0x005a74ea) */

void FUN_005a7310(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *in_ECX;
  int *piVar5;
  undefined4 *local_34;
  undefined4 *local_30;
  int *local_28;
  int *local_24;
  int *local_20;
  int local_1c;
  undefined4 *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af597d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_34 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_30 = (undefined4 *)0x0;
  local_8 = 0;
  local_20 = in_ECX + 0xcf;
  local_1c = 0;
  local_14 = in_ECX;
  do {
    iVar1 = local_1c;
    uVar3 = FUN_006eef60(uVar2);
    piVar4 = (int *)FUN_00428b20(0x387,10,local_20,&DAT_00c7b640,local_14,iVar1,uVar3);
    piVar4[0x5a] = piVar4[0x5a] & 0xfffffffb;
    piVar4[0x5b] = piVar4[0x5b];
    local_28 = piVar4;
    if (piVar4[0xef] != 0) {
      local_24 = piVar4 + 0xef;
      FUN_004cf210(&local_24);
    }
    piVar4[0xef] = (int)in_ECX;
    if (in_ECX != (int *)0x0) {
      FUN_004cdcf0(piVar4 + 0xef);
    }
    if (in_ECX[0xb] == 10) {
      piVar5 = in_ECX + 0xf0;
      if (in_ECX[0xf0] != 0) {
        local_24 = piVar5;
        FUN_004cf210(&local_24);
      }
      *piVar5 = (int)piVar4;
      FUN_004cdcf0(piVar5);
    }
    if (local_30 == local_18) {
      FUN_00428590(local_30,&local_28);
      local_18 = (undefined4 *)0x0;
    }
    else {
      *local_30 = piVar4;
      local_30 = local_30 + 1;
    }
    local_1c = local_1c + 1;
    in_ECX = piVar4;
  } while (local_1c < 0x28);
  local_24 = (int *)local_30[-1];
  piVar5 = local_14 + 0x2fb;
  if (*piVar5 != 0) {
    local_28 = piVar5;
    FUN_004cf210(&local_28);
  }
  *piVar5 = (int)local_24;
  if (local_24 != (int *)0x0) {
    FUN_004cdcf0(piVar5);
  }
  piVar4 = piVar4 + 0xf0;
  iVar1 = local_14[0xf0];
  if (*piVar4 != 0) {
    local_28 = piVar4;
    FUN_004cf210(&local_28);
  }
  *piVar4 = iVar1;
  if (iVar1 != 0) {
    FUN_004cdcf0(piVar4);
  }
  if (local_30 != (undefined4 *)0x0) {
    do {
      (**(code **)(*(int *)*local_34 + 0xc))();
      local_34 = local_34 + 1;
    } while (local_34 != local_30);
  }
  ExceptionList = local_10;
  return;
}

