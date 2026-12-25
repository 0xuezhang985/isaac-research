/* Static decompiler output; not original source. Address 0x00423090 */

void FUN_00423090(uint param_1)

{
  int *piVar1;
  uint uVar2;
  int *in_ECX;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *local_44;
  uint local_40;
  uint *local_3c;
  uint *local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  int *local_28;
  undefined1 local_24 [4];
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af1840;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar6 = in_ECX[3];
  local_24[0] = 0;
  local_2c = uVar6;
  if (uVar6 < param_1) {
    local_3c = (uint *)*in_ECX;
    local_38 = (uint *)0x0;
    puStack_20 = &stack0xfffffffc;
    FUN_0041c910(uVar6);
    FUN_0041c890(&local_44,param_1 - uVar6,local_24,local_3c,local_38);
  }
  else if (param_1 < uVar6) {
    local_34 = *in_ECX;
    local_30 = 0;
    local_28 = in_ECX;
    FUN_0041c910(uVar6);
    piVar1 = local_28;
    local_38 = (uint *)0x0;
    local_3c = (uint *)*local_28;
    FUN_0041c910(param_1);
    local_14 = 0;
    puVar3 = (uint *)*piVar1;
    uVar6 = 0;
    local_40 = 0;
    if (local_2c == 0) {
      local_38 = (uint *)0x0;
      puVar5 = puVar3;
    }
    else {
      local_44 = puVar3;
      FUN_0041c910(((int)local_3c - (int)puVar3 >> 2) * 0x20 + (int)local_38);
      local_38 = (uint *)0x0;
      local_3c = (uint *)*local_28;
      FUN_0041c910((local_34 - (int)local_3c >> 2) * 0x20 + local_30);
      puVar3 = local_3c;
      puVar5 = local_44;
      uVar6 = local_40;
    }
    if ((puVar5 != puVar3) || ((uint *)uVar6 != local_38)) {
      local_40 = 0;
      local_44 = (uint *)*local_28;
      local_30 = (uint)local_38;
      local_38 = puVar3;
      FUN_0041c910(local_2c);
      uVar4 = local_30;
      puVar3 = local_38;
      while ((puVar3 != local_44 || (uVar4 != local_40))) {
        if ((*puVar3 & 1 << ((byte)uVar4 & 0x1f)) == 0) {
          uVar2 = *puVar5 & ~(1 << (uVar6 & 0x1f));
        }
        else {
          uVar2 = *puVar5 | 1 << (uVar6 & 0x1f);
        }
        *puVar5 = uVar2;
        if (uVar6 < 0x1f) {
          uVar6 = uVar6 + 1;
        }
        else {
          uVar6 = 0;
          puVar5 = puVar5 + 1;
        }
        if (uVar4 < 0x1f) {
          uVar4 = uVar4 + 1;
        }
        else {
          uVar4 = 0;
          puVar3 = puVar3 + 1;
        }
      }
      FUN_00423290(((int)puVar5 - *local_28 >> 2) * 0x20 + uVar6);
    }
  }
  ExceptionList = local_1c;
  return;
}

