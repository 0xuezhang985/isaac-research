/* Static decompiler output; not original source. Address 0x006a0490 */

void FUN_006a0490(int param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  int *in_ECX;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afa0ad;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar8 = *in_ECX;
  iVar1 = in_ECX[1];
  uVar3 = ((int)param_2 - param_1) / 0x1c;
  uVar5 = (iVar1 - iVar8) / 0x1c;
  if (uVar3 <= uVar5) {
    FUN_006a1350(iVar8,uVar4);
    iVar1 = in_ECX[1];
    iVar8 = iVar8 + uVar3 * 0x1c;
    for (iVar7 = iVar8; iVar7 != iVar1; iVar7 = iVar7 + 0x1c) {
      FUN_0040d040();
    }
    in_ECX[1] = iVar8;
    ExceptionList = local_10;
    return;
  }
  local_14 = (in_ECX[2] - iVar8) / 0x1c;
  if (uVar3 <= local_14) {
LAB_006a05d7:
    puVar6 = (undefined4 *)(param_1 + uVar5 * 0x1c);
    FUN_006a1350(iVar8,uVar4);
    puVar9 = (undefined4 *)in_ECX[1];
    local_8 = 0;
    for (; puVar6 != param_2; puVar6 = puVar6 + 7) {
      *puVar9 = *puVar6;
      FUN_0040cf50(puVar6 + 1);
      puVar9 = puVar9 + 7;
    }
    in_ECX[1] = (int)puVar9;
    ExceptionList = local_10;
    return;
  }
  if (uVar3 < 0x924924a) {
    if (0x9249249 - (local_14 >> 1) < local_14) {
      local_14 = 0x9249249;
    }
    else {
      local_14 = (local_14 >> 1) + local_14;
      if (local_14 < uVar3) {
        local_14 = uVar3;
      }
    }
    if (iVar8 != 0) {
      if (iVar8 != iVar1) {
        do {
          FUN_0040d040();
          iVar8 = iVar8 + 0x1c;
        } while (iVar8 != iVar1);
        iVar8 = *in_ECX;
      }
      FUN_0069dd40(iVar8,(in_ECX[2] - iVar8) / 0x1c);
      *in_ECX = 0;
      in_ECX[1] = 0;
      in_ECX[2] = 0;
    }
    if (local_14 < 0x924924a) {
      iVar8 = FUN_0040cf00();
      uVar5 = 0;
      *in_ECX = iVar8;
      in_ECX[1] = iVar8;
      in_ECX[2] = local_14 * 0x1c + iVar8;
      goto LAB_006a05d7;
    }
  }
  else {
    FUN_00415bc0();
  }
  FUN_0040cee0();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

