/* Static decompiler output; not original source. Address 0x00993840 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00993840(void)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 auStack_c4 [4];
  undefined4 *local_c0;
  int local_bc;
  int local_b8;
  uint local_b4;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_c4;
  *(undefined1 *)(in_ECX + 8) = 0;
  iVar6 = *(int *)(in_ECX + 0x28);
  iVar4 = *(int *)(in_ECX + 0x24);
  local_c0 = (undefined4 *)0x0;
  iVar2 = iVar6 - iVar4 >> 0x1f;
  if ((iVar6 - iVar4) / 0x2c + iVar2 != iVar2) {
    local_b8 = 0;
    do {
      local_b4 = 0;
      iVar2 = *(int *)(local_b8 + 0x20 + iVar4) - *(int *)(local_b8 + 0x1c + iVar4);
      iVar6 = iVar2 >> 0x1f;
      if (iVar2 / 0x14 + iVar6 != iVar6) {
        local_bc = 0;
        do {
          if (*(int *)(local_bc + 0xc + *(int *)(local_b8 + 0x1c + iVar4)) != 0) {
            FUN_0040c7f0(0);
            iVar4 = *(int *)(in_ECX + 0x24);
          }
          local_bc = local_bc + 0x14;
          local_b4 = local_b4 + 1;
        } while (local_b4 <
                 (uint)((*(int *)(local_b8 + 0x20 + iVar4) - *(int *)(local_b8 + 0x1c + iVar4)) /
                       0x14));
      }
      iVar6 = *(int *)(in_ECX + 0x28);
      local_c0 = (undefined4 *)((int)local_c0 + 1);
      local_b8 = local_b8 + 0x2c;
      local_bc = iVar6;
    } while (local_c0 < (uint)((iVar6 - iVar4) / 0x2c));
  }
  if (iVar4 != iVar6) {
    do {
      FUN_009975c0();
      iVar4 = iVar4 + 0x2c;
    } while (iVar4 != iVar6);
    iVar4 = *(int *)(in_ECX + 0x24);
  }
  *(int *)(in_ECX + 0x28) = iVar4;
  iVar6 = *(int *)(in_ECX + 0x18);
  local_c0 = (undefined4 *)0x0;
  uVar3 = *(int *)(in_ECX + 0x1c) - iVar6;
  if ((int)uVar3 / 0x4c + ((int)uVar3 >> 0x1f) != (int)uVar3 >> 0x1f) {
    iVar4 = 0;
    do {
      if (*(int *)(iVar6 + 4 + iVar4) != 0) {
        FUN_0040c7f0(0);
      }
      iVar6 = *(int *)(in_ECX + 0x18);
      iVar4 = iVar4 + 0x4c;
      uVar3 = (int)local_c0 + 1;
      local_c0 = (undefined4 *)uVar3;
    } while (uVar3 < (uint)((*(int *)(in_ECX + 0x1c) - iVar6) / 0x4c));
  }
  FUN_00997de0(uVar3);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x18);
  local_c0 = (undefined4 *)(in_ECX + 0xc0);
  local_bc = 10;
  do {
    if (local_c0 != (undefined4 *)0x0) {
      iVar6 = 3;
      puVar5 = local_c0;
      do {
        puVar5 = puVar5 + 1;
        FUN_00996e40(*puVar5);
        FUN_00aef15c(*puVar5,0x34);
        *puVar5 = 0;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    local_c0 = local_c0 + 0xd;
    local_bc = local_bc + -1;
  } while (local_bc != 0);
  uVar1 = FUN_0098f720();
  FUN_009937b0(uVar1);
  return;
}

