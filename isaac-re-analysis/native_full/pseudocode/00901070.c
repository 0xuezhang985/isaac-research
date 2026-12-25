/* Static decompiler output; not original source. Address 0x00901070 */

void FUN_00901070(uint *param_1)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *in_ECX;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0822d;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uVar3 = *param_1;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar6 = param_1[3];
  uVar1 = *param_1;
  uVar10 = uVar3;
  uVar11 = uVar4;
  uVar12 = uVar5;
  uVar13 = uVar6;
  local_24 = uVar1;
  _Find_lower_bound<>(&local_38,&local_24);
  if ((*(char *)(local_30 + 0xd) != '\0') || (uVar1 < *(uint *)(local_30 + 0x10))) {
    if (in_ECX[1] == 0x71c71c7) {
      FUN_004170d0(uVar7);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar9 = *in_ECX;
    local_14 = 0;
    local_28 = 0;
    puVar8 = (undefined4 *)FUN_00a0f4c0(0x24);
    puVar8[4] = local_24;
    puVar8[5] = 0;
    puVar8[6] = 0;
    puVar8[7] = 0;
    puVar8[8] = 0;
    puVar8[6] = 0x7fff0000;
    puVar8[7] = 0x7fff7fff;
    puVar8[8] = 0x3c7fff;
    *puVar8 = uVar9;
    puVar8[1] = uVar9;
    puVar8[2] = uVar9;
    *(undefined2 *)(puVar8 + 3) = 0;
    local_30 = FUN_00415bd0(local_38,local_34,puVar8);
    uVar10 = uVar3;
    uVar11 = uVar4;
    uVar12 = uVar5;
    uVar13 = uVar6;
  }
  *(uint *)(local_30 + 0x14) = uVar10;
  *(uint *)(local_30 + 0x18) = uVar11;
  *(uint *)(local_30 + 0x1c) = uVar12;
  *(uint *)(local_30 + 0x20) = uVar13;
  if ((uint)in_ECX[2] < (uint)in_ECX[1]) {
    do {
      uVar9 = FUN_00828180(*(undefined4 *)*in_ECX);
      FUN_00aef15c(uVar9,0x24);
    } while ((uint)in_ECX[2] < (uint)in_ECX[1]);
  }
  ExceptionList = local_1c;
  return;
}

