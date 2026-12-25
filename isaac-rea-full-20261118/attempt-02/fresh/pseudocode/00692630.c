/* Static decompiler output; not original source. Address 0x00692630 */

/* WARNING: Removing unreachable block (ram,0x00692919) */
/* WARNING: Removing unreachable block (ram,0x0069292b) */
/* WARNING: Removing unreachable block (ram,0x0069293b) */
/* WARNING: Removing unreachable block (ram,0x00692941) */

void FUN_00692630(undefined4 *param_1,char param_2)

{
  uint *_Memory;
  undefined2 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  uint *puVar8;
  char *pcVar9;
  char *pcVar10;
  undefined2 *puVar11;
  undefined2 *local_34;
  char *local_28;
  undefined2 *local_24;
  char *local_20;
  int local_1c;
  int local_18;
  undefined2 local_14 [2];
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00af977d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar11 = (undefined2 *)0x0;
  local_24 = (undefined2 *)0x0;
  local_34 = (undefined2 *)0x0;
  pcVar9 = (char *)0x0;
  local_8 = 0;
  if ((ushort *)param_1[8] != (ushort *)0x0) {
    if (param_2 == '\0') {
      pcVar9 = (char *)(uint)*(ushort *)param_1[8];
    }
    else {
      local_8._0_1_ = 1;
      local_8._1_3_ = 0;
      FUN_00a648b0(0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
      local_8 = (uint)local_8._1_3_ << 8;
      param_1[8] = 0;
      param_1[9] = 1;
    }
  }
  local_14[0] = 0;
  local_1c = 0;
  iVar5 = *(int *)(DAT_00c7169c + 0x2a39c);
  if (iVar5 == 0) {
LAB_006926e9:
    local_18 = DAT_00c7169c + 0x4af0c;
  }
  else if (iVar5 == 1) {
    local_18 = DAT_00c7169c + 0x4af58;
  }
  else {
    if (iVar5 != 2) goto LAB_006926e9;
    local_18 = DAT_00c7169c + 0x4b03c;
  }
  puVar3 = param_1;
  if (0xf < (uint)param_1[5]) {
    puVar3 = (undefined4 *)*param_1;
  }
  pcVar10 = pcVar9 + (int)puVar3;
  local_20 = pcVar9;
  while( true ) {
    uVar4 = (uint)pcVar9 & 0xffff;
    puVar3 = param_1;
    if (0xf < (uint)param_1[5]) {
      puVar3 = (undefined4 *)*param_1;
    }
    if (pcVar10 == (char *)(param_1[4] + (int)puVar3)) break;
    local_14[0] = CONCAT11(local_14[0]._1_1_,*pcVar10);
    iVar5 = FUN_00a1b8e0(local_14,0xffffffff);
    local_1c = local_1c + iVar5;
    if (DAT_00c78dc4 - 20.0 <
        (float)((double)local_1c + (double)(&DAT_00bacb00)[-(local_1c >> 0x1f)])) {
      local_28 = pcVar10 + -1;
      while( true ) {
        pcVar9 = pcVar9 + 0xffff;
        pcVar10 = pcVar10 + -1;
        if ((ushort)pcVar9 <= (ushort)local_20) break;
        iVar5 = isspace((int)*pcVar10);
        if ((iVar5 != 0) || (iVar5 = ispunct((int)*pcVar10), iVar5 != 0)) goto LAB_006927ad;
      }
      pcVar9 = (char *)(uVar4 - 1 & 0xffff);
      pcVar10 = local_28;
LAB_006927ad:
      local_1c = 0;
      local_28 = (char *)((uint)(pcVar9 + 1) & 0xffff);
      local_20 = local_28;
      if (puVar11 == local_24) {
        FUN_0042f580(puVar11,&local_28);
        local_24 = (undefined2 *)0x0;
        local_20 = local_28;
        puVar11 = local_34;
        goto LAB_006927f2;
      }
      pcVar10 = pcVar10 + 1;
      *puVar11 = (short)(pcVar9 + 1);
      puVar11 = puVar11 + 1;
      pcVar9 = pcVar9 + 1;
      local_34 = puVar11;
    }
    else {
LAB_006927f2:
      pcVar10 = pcVar10 + 1;
      pcVar9 = pcVar9 + 1;
    }
  }
  if (puVar11 == (undefined2 *)0x0) {
    ExceptionList = local_10;
    return;
  }
  iVar5 = (int)puVar11 >> 1;
  if (param_1[8] != 0) {
    if (param_2 == '\0') {
      puVar6 = (undefined2 *)FUN_00a0f4e0();
      memcpy(puVar6 + iVar5,(void *)param_1[8],param_1[9] * 2);
      iVar7 = param_1[8];
      if (iVar7 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar8 = &DAT_00c7f618;
        }
        else {
          puVar8 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar2 = *(uint *)(iVar7 + -4);
        uVar4 = *puVar8;
        *puVar8 = *puVar8 - uVar2;
        puVar8[1] = puVar8[1] - (uint)(uVar4 < uVar2);
        free((void *)(iVar7 + -4));
      }
      param_1[9] = param_1[9] + iVar5;
      param_1[8] = puVar6;
      goto LAB_00692900;
    }
    if (DAT_00c7de78 == 0) {
      puVar8 = &DAT_00c7f618;
    }
    else {
      puVar8 = (uint *)(DAT_00c7de78 + 0x30);
    }
    _Memory = (uint *)(param_1[8] + -4);
    uVar2 = *_Memory;
    uVar4 = *puVar8;
    *puVar8 = *puVar8 - uVar2;
    puVar8[1] = puVar8[1] - (uint)(uVar4 < uVar2);
    free(_Memory);
    local_8 = local_8 & 0xffffff00;
  }
  iVar7 = FUN_00a0f4e0();
  param_1[8] = iVar7;
  *(undefined2 *)(iVar7 + iVar5 * 2) = 0;
  param_1[9] = iVar5 + 1;
  puVar6 = (undefined2 *)param_1[8];
LAB_00692900:
  do {
    puVar1 = puVar11 + -1;
    puVar11 = puVar11 + -1;
    *puVar6 = *puVar1;
    puVar6 = puVar6 + 1;
  } while (puVar11 != (undefined2 *)0x0);
  ExceptionList = local_10;
  return;
}

