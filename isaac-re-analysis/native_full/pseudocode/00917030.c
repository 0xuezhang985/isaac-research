/* Static decompiler output; not original source. Address 0x00917030 */

void FUN_00917030(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int in_ECX;
  int iVar8;
  undefined4 in_EDX;
  uint uVar9;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined8 local_14;
  char local_6 [2];
  
  piVar1 = (int *)(in_ECX + 0x28);
  local_6[1] = 4;
  local_18 = in_EDX;
  (**(code **)(*(int *)(in_ECX + 0x28) + 0x1c))(local_6 + 1,1,1);
  iVar3 = DAT_00c7169c;
  iVar8 = *(int *)(DAT_00c7169c + 0x4b27c) - *(int *)(DAT_00c7169c + 0x4b278);
  local_6[0] = ((char)(iVar8 / 0x14) + (char)(iVar8 >> 0x1f)) -
               (char)((longlong)iVar8 * 0x66666667 >> 0x3f);
  (**(code **)(*piVar1 + 0x1c))(local_6,1,1);
  iVar8 = *(int *)(iVar3 + 0x4b278);
  if (iVar8 != *(int *)(iVar3 + 0x4b27c)) {
    do {
      iVar2 = *(int *)(iVar8 + 4);
      if (iVar2 == 0) {
        local_14 = 0;
        local_14._4_4_ = 0;
        local_14._0_4_ = 0;
        local_20 = local_14._4_4_;
        local_24 = (int)local_14;
      }
      else {
        local_20 = *(undefined4 *)(iVar2 + 0xc);
        local_24 = *(int *)(iVar2 + 8);
      }
      (**(code **)(*piVar1 + 0x1c))(&local_24,8,1);
      local_14 = CONCAT44(*(undefined4 *)(iVar8 + 0xc),(int)local_14);
      (**(code **)(*piVar1 + 0x1c))((int)&local_14 + 4,4,1);
      local_6[0] = *(char *)(iVar8 + 8);
      (**(code **)(*piVar1 + 0x1c))(local_6,1,1);
      local_14 = CONCAT44(*(undefined4 *)(iVar8 + 0x10),(int)local_14);
      (**(code **)(*piVar1 + 0x1c))((int)&local_14 + 4,4,1);
      iVar8 = iVar8 + 0x14;
    } while (iVar8 != *(int *)(iVar3 + 0x4b27c));
  }
  uVar4 = param_2;
  iVar8 = FUN_009eb6b0(param_2);
  if (iVar8 == 0) {
    uVar6 = FUN_006eef60();
    uVar9 = 1;
    if (1 < uVar6) {
      uVar9 = uVar6;
    }
    local_14 = CONCAT44(uVar9,(int)local_14);
    (**(code **)(*piVar1 + 0x1c))((int)&local_14 + 4,4,1);
    local_6[0] = '\0';
    (**(code **)(*piVar1 + 0x1c))(local_6,1,1);
    FUN_0040cf50(uVar4);
    iVar8 = FUN_009e9db0();
    if (iVar8 != 0) {
      FUN_0040cf50(uVar4);
      uVar4 = FUN_009e9db0();
      local_14 = CONCAT44(uVar4,(int)local_14);
      goto LAB_0091715b;
    }
  }
  else {
    uVar4 = FUN_009eb6b0(uVar4);
    local_14 = CONCAT44(uVar4,(int)local_14);
    (**(code **)(*piVar1 + 0x1c))((int)&local_14 + 4,4,1);
    local_6[0] = '\x01';
    (**(code **)(*piVar1 + 0x1c))(local_6,1,1);
  }
  local_14 = local_14 & 0xffffffff;
LAB_0091715b:
  (**(code **)(*piVar1 + 0x1c))((int)&local_14 + 4,4,1);
  local_6[0] = (char)local_18;
  (**(code **)(*piVar1 + 0x1c))(local_6,1,1);
  (**(code **)(*piVar1 + 0x1c))(&param_1,4,1);
  piVar5 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c4ec);
  if (*piVar5 == 0) {
    local_24 = 1;
  }
  else {
    puVar7 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4ec);
    local_24 = (**(code **)(*(int *)*puVar7 + 0xc))();
  }
  local_20 = 0;
  (**(code **)(*piVar1 + 0x1c))(&local_24,8,1);
  local_24 = *(int *)(DAT_00c7169c + 0x4b420) - *(int *)(DAT_00c7169c + 0x4b41c) >> 3;
  local_20 = 0;
  (**(code **)(*piVar1 + 0x1c))(&local_24,8,1);
  uVar9 = 0;
  iVar8 = *(int *)(DAT_00c7169c + 0x4b41c);
  if (*(int *)(DAT_00c7169c + 0x4b420) - iVar8 >> 3 != 0) {
    do {
      local_1c = *(undefined4 *)(iVar8 + uVar9 * 8);
      local_18 = *(undefined4 *)(iVar8 + 4 + uVar9 * 8);
      (**(code **)(*piVar1 + 0x1c))(&local_1c,8,1);
      uVar9 = uVar9 + 1;
      iVar8 = *(int *)(DAT_00c7169c + 0x4b41c);
    } while (uVar9 < (uint)(*(int *)(DAT_00c7169c + 0x4b420) - iVar8 >> 3));
  }
  uVar4 = param_4;
  param_1 = param_4;
  (**(code **)(*piVar1 + 0x1c))(&param_1,4,1);
  (**(code **)(*piVar1 + 0x1c))(param_3,uVar4,1);
  return;
}

