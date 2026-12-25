/* Static decompiler output; not original source. Address 0x00a9c770 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a9c770(int *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint local_28;
  uint local_24;
  byte local_18 [16];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  puVar2 = (undefined4 *)param_1[6];
  iVar6 = puVar2[1];
  pbVar7 = (byte *)*puVar2;
  if (iVar6 == 0) {
    cVar3 = (*(code *)puVar2[3])(param_1);
    if (cVar3 == '\0') {
      return 0;
    }
    pbVar7 = (byte *)*puVar2;
    iVar6 = puVar2[1];
  }
  bVar1 = *pbVar7;
  pbVar7 = pbVar7 + 1;
  iVar6 = iVar6 + -1;
  if (iVar6 == 0) {
    cVar3 = (*(code *)puVar2[3])(param_1);
    if (cVar3 == '\0') {
      return 0;
    }
    pbVar7 = (byte *)*puVar2;
    iVar6 = puVar2[1];
  }
  uVar4 = (uint)bVar1 * 0x100 + -2 + (uint)*pbVar7;
  iVar6 = iVar6 + -1;
  pbVar7 = pbVar7 + 1;
  if ((int)uVar4 < 0xe) {
    if ((int)uVar4 < 1) {
      local_24 = 0;
      goto LAB_00a9c838;
    }
    local_24 = uVar4;
    if (uVar4 == 0) goto LAB_00a9c838;
  }
  else {
    local_24 = 0xe;
  }
  local_28 = 0;
  do {
    if (iVar6 == 0) {
      cVar3 = (*(code *)puVar2[3])(param_1);
      if (cVar3 == '\0') {
        return 0;
      }
      pbVar7 = (byte *)*puVar2;
      iVar6 = puVar2[1];
    }
    iVar6 = iVar6 + -1;
    local_18[local_28] = *pbVar7;
    pbVar7 = pbVar7 + 1;
    local_28 = local_28 + 1;
  } while (local_28 < local_24);
LAB_00a9c838:
  iVar5 = uVar4 - local_24;
  if (param_1[99] == 0xe0) {
    FUN_00a9c450(local_24,iVar5);
  }
  else if (param_1[99] == 0xee) {
    FUN_00a9c690(local_24,iVar5);
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0x46;
    *(int *)(*param_1 + 0x18) = param_1[99];
    (**(code **)*param_1)(param_1);
  }
  *puVar2 = pbVar7;
  puVar2[1] = iVar6;
  if (0 < iVar5) {
    (**(code **)(param_1[6] + 0x10))(param_1,iVar5);
  }
  return 1;
}

