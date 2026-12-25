/* Static decompiler output; not original source. Address 0x008feaf0 */

void FUN_008feaf0(int param_1,int param_2)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  undefined4 local_24;
  int iStack_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b07ff5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00a23ae0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (((iVar3 != 0) && (*(int *)(iVar3 + 8) != 0 || *(int *)(iVar3 + 0xc) != 0)) &&
     (*(int *)(iVar3 + 0x14) == 0)) {
    FUN_00a23610();
  }
  local_8 = 1;
  if (iVar3 == 0) {
    iStack_20 = 0;
    local_24 = 0;
  }
  else {
    iStack_20 = *(int *)(iVar3 + 0xc);
    local_24 = *(undefined4 *)(iVar3 + 8);
    if (iStack_20 == -0x1010102) {
      pcVar4 = "localhost";
      goto LAB_008feb93;
    }
  }
  if (iVar3 == 0) {
    pcVar4 = "???";
  }
  else {
    pcVar4 = *(char **)(iVar3 + 0x10);
  }
LAB_008feb93:
  FUN_00a112c0(1,"[Frame: %d] NetDesyncHandler::RemoveUser() Removing user \"%s\" %llu\n",
               *(undefined4 *)(DAT_00c7169c + 0x4b3e4),pcVar4,local_24,iStack_20);
  iVar3 = *(int *)(in_ECX + 0x10);
  uVar5 = 0;
  uVar6 = *(int *)(in_ECX + 0x14) - iVar3 >> 3;
  if (uVar6 != 0) {
    do {
      if ((*(int *)(iVar3 + uVar5 * 8) == param_1) && (*(int *)(iVar3 + 4 + uVar5 * 8) == param_2))
      {
        pvVar2 = (void *)(iVar3 + uVar5 * 8);
        pvVar1 = (void *)((int)pvVar2 + 8);
        memmove(pvVar2,pvVar1,*(int *)(in_ECX + 0x14) - (int)pvVar1);
        *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + -8;
        break;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar6);
  }
  uVar5 = 0;
  iVar3 = *(int *)(in_ECX + 0x1c);
  uVar6 = *(int *)(in_ECX + 0x20) - iVar3 >> 3;
  if (uVar6 != 0) {
    do {
      if ((*(int *)(iVar3 + uVar5 * 8) == param_1) && (*(int *)(iVar3 + 4 + uVar5 * 8) == param_2))
      {
        pvVar2 = (void *)(iVar3 + uVar5 * 8);
        pvVar1 = (void *)((int)pvVar2 + 8);
        memmove(pvVar2,pvVar1,*(int *)(in_ECX + 0x20) - (int)pvVar1);
        *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + -8;
        break;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar6);
  }
  uVar5 = 0;
  iVar3 = *(int *)(in_ECX + 0x28);
  uVar6 = *(int *)(in_ECX + 0x2c) - iVar3 >> 3;
  if (uVar6 != 0) {
    do {
      if ((*(int *)(iVar3 + uVar5 * 8) == param_1) && (*(int *)(iVar3 + 4 + uVar5 * 8) == param_2))
      {
        pvVar2 = (void *)(iVar3 + uVar5 * 8);
        pvVar1 = (void *)((int)pvVar2 + 8);
        memmove(pvVar2,pvVar1,*(int *)(in_ECX + 0x2c) - (int)pvVar1);
        *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + -8;
        break;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar6);
  }
  uVar5 = 0;
  iVar3 = *(int *)(in_ECX + 0x34);
  uVar6 = *(int *)(in_ECX + 0x38) - iVar3 >> 3;
  if (uVar6 != 0) {
    do {
      if ((*(int *)(iVar3 + uVar5 * 8) == param_1) && (*(int *)(iVar3 + 4 + uVar5 * 8) == param_2))
      {
        pvVar2 = (void *)(iVar3 + uVar5 * 8);
        pvVar1 = (void *)((int)pvVar2 + 8);
        memmove(pvVar2,pvVar1,*(int *)(in_ECX + 0x38) - (int)pvVar1);
        *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + -8;
        break;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar6);
  }
  uVar5 = 0;
  iVar3 = *(int *)(in_ECX + 0x40);
  uVar6 = *(int *)(in_ECX + 0x44) - iVar3 >> 3;
  if (uVar6 != 0) {
    while ((*(int *)(iVar3 + uVar5 * 8) != param_1 || (*(int *)(iVar3 + 4 + uVar5 * 8) != param_2)))
    {
      uVar5 = uVar5 + 1;
      if (uVar6 <= uVar5) {
        ExceptionList = local_10;
        return;
      }
    }
    pvVar2 = (void *)(iVar3 + uVar5 * 8);
    pvVar1 = (void *)((int)pvVar2 + 8);
    memmove(pvVar2,pvVar1,*(int *)(in_ECX + 0x44) - (int)pvVar1);
    *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -8;
  }
  ExceptionList = local_10;
  return;
}

