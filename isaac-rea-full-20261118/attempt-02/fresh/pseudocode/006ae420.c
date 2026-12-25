/* Static decompiler output; not original source. Address 0x006ae420 */

void FUN_006ae420(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  int extraout_EDX;
  uint local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  
  cVar2 = FUN_006acd10(param_1);
  if (cVar2 != '\0') {
    return;
  }
  FUN_006ad350(param_2,param_1);
  cVar2 = FUN_006a8db0();
  if (cVar2 != '\0') {
    iVar1 = *(int *)(in_ECX + 0x3bc);
    while (iVar4 = iVar1, iVar4 != 0) {
      in_ECX = iVar4;
      iVar1 = *(int *)(iVar4 + 0x3bc);
    }
  }
  if (extraout_EDX == 0) {
    return;
  }
  if ((*(uint *)(in_ECX + 0x168) & 1) != 0) {
    return;
  }
  if (0 < *(int *)(in_ECX + 0x238)) {
    return;
  }
  iVar1 = *(int *)(in_ECX + 0x2e8);
  if (extraout_EDX < 1) {
    iVar4 = iVar1;
    if (iVar1 < -extraout_EDX) {
      iVar4 = -extraout_EDX;
    }
  }
  else {
    iVar4 = 0x78;
    if (iVar1 + extraout_EDX < 0x78) {
      iVar4 = iVar1 + extraout_EDX;
    }
  }
  *(int *)(in_ECX + 0x2e8) = iVar4;
  *(uint *)(in_ECX + 0x16c) = *(uint *)(in_ECX + 0x16c) | 4;
  *(undefined4 *)(in_ECX + 0x168) = *(undefined4 *)(in_ECX + 0x168);
  local_c = *(int *)(param_1 + 0x24);
  iVar1 = local_c;
  if (local_c == 0) {
    local_30 = 0;
LAB_006ae55a:
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = DAT_00c7b640;
    local_1c = DAT_00c7b644;
    local_18 = DAT_00c7b640;
    local_14 = DAT_00c7b644;
LAB_006ae59a:
    local_10 = 0;
    if (local_c != 0) goto LAB_006ae5a0;
    local_10 = 0;
LAB_006ae5bc:
    local_38 = 0;
    if (local_c != 0) goto LAB_006ae5c8;
  }
  else {
    do {
      local_c = iVar1;
      iVar1 = *(int *)(local_c + 0x3c8);
    } while (*(int *)(local_c + 0x3c8) != 0);
    local_30 = *(undefined4 *)(local_c + 0x28);
    if (local_c == 0) goto LAB_006ae55a;
    local_2c = *(undefined4 *)(local_c + 0x2c);
    local_20 = *(undefined4 *)(local_c + 0x33c);
    local_1c = *(undefined4 *)(local_c + 0x340);
    local_28 = *(undefined4 *)(local_c + 0x34);
    local_24 = *(undefined4 *)(local_c + 0x38);
    local_18 = *(undefined4 *)(local_c + 0x360);
    local_14 = *(undefined4 *)(local_c + 0x364);
    if ((*(uint *)(local_c + 0x168) & 0x100) == 0) goto LAB_006ae59a;
    local_10 = 1;
LAB_006ae5a0:
    if ((*(uint *)(local_c + 0x168) & 0x20000000) == 0) goto LAB_006ae5bc;
    local_38 = 2;
LAB_006ae5c8:
    if ((*(uint *)(local_c + 0x16c) & 0x400000) != 0) {
      uVar3 = 4;
      goto LAB_006ae5e3;
    }
  }
  uVar3 = 0;
LAB_006ae5e3:
  local_10 = uVar3 | local_38 | local_10;
  FUN_00499960(&local_30);
  cVar2 = FUN_006ae7a0();
  if (cVar2 != '\0') {
    *(undefined4 *)(in_ECX + 0x238) = 0xf0;
  }
  FUN_006a8a20();
  return;
}

