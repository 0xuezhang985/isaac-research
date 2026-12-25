/* Static decompiler output; not original source. Address 0x00408970 */

void FUN_00408970(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  int in_ECX;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0b80;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(uint *)(iVar1 + 0x1c);
  }
  if (param_1 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(uint *)(param_1 + 0x1c);
  }
  if (iVar1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(uint *)(iVar1 + 0x24);
  }
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(uint *)(iVar2 + 0x24);
  }
  if (uVar6 != uVar8) {
    if ((int)uVar8 < 1) {
      if (*(int *)(in_ECX + 8) != 0) {
        local_8 = 0;
        FUN_00a648b0(0,0,uVar3);
        local_8 = 0xffffffff;
        *(undefined4 *)(in_ECX + 8) = 0;
      }
    }
    else {
      pvVar5 = (void *)FUN_00a648b0(-(uint)((int)((ulonglong)uVar8 * 4 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar8 * 4),0,uVar3);
      memset(pvVar5,0xff,uVar8 * 4);
      if (0 < (int)uVar6) {
        memcpy(pvVar5,*(void **)(in_ECX + 8),uVar6 << 2);
      }
      iVar1 = *(int *)(in_ECX + 8);
      if (iVar1 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar7 = &DAT_00c7f618;
        }
        else {
          puVar7 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar8 = *(uint *)(iVar1 + -4);
        uVar6 = *puVar7;
        *puVar7 = *puVar7 - uVar8;
        puVar7[1] = puVar7[1] - (uint)(uVar6 < uVar8);
        free((void *)(iVar1 + -4));
        local_8 = 0xffffffff;
      }
      *(void **)(in_ECX + 8) = pvVar5;
    }
  }
  if (param_1 != uVar4) {
    if ((int)uVar4 < 1) {
      if (*(int *)(in_ECX + 0xc) != 0) {
        local_8 = 2;
        FUN_00a648b0(0,0,uVar3);
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
    }
    else {
      pvVar5 = (void *)FUN_00a648b0(-(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar4 * 4),0,uVar3);
      memset(pvVar5,0xff,uVar4 * 4);
      if (0 < (int)param_1) {
        memcpy(pvVar5,*(void **)(in_ECX + 0xc),param_1 << 2);
      }
      iVar1 = *(int *)(in_ECX + 0xc);
      if (iVar1 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar7 = &DAT_00c7f618;
        }
        else {
          puVar7 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar6 = *(uint *)(iVar1 + -4);
        uVar3 = *puVar7;
        *puVar7 = *puVar7 - uVar6;
        puVar7[1] = puVar7[1] - (uint)(uVar3 < uVar6);
        free((void *)(iVar1 + -4));
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
      *(void **)(in_ECX + 8) = pvVar5;
    }
  }
  *(int *)(in_ECX + 4) = iVar2;
  ExceptionList = local_10;
  return;
}

