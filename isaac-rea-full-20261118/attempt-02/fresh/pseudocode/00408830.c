/* Static decompiler output; not original source. Address 0x00408830 */

void FUN_00408830(undefined4 param_1)

{
  longlong lVar1;
  uint uVar2;
  void *pvVar3;
  int in_ECX;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af0b60;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 4) = param_1;
  if (*(int *)(in_ECX + 8) != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0,uVar2);
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  if (*(int *)(in_ECX + 0xc) != 0) {
    local_8 = 1;
    FUN_00a648b0(0,0,uVar2);
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  local_8 = 0xffffffff;
  iVar4 = *(int *)(in_ECX + 4);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0x1c) != 0) {
      lVar1 = (ulonglong)*(uint *)(iVar4 + 0x1c) * 4;
      pvVar3 = (void *)FUN_00a648b0(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,0,
                                    uVar2);
      *(void **)(in_ECX + 8) = pvVar3;
      memset(pvVar3,0xff,*(int *)(*(int *)(in_ECX + 4) + 0x1c) << 2);
      iVar4 = *(int *)(in_ECX + 4);
      if (iVar4 == 0) goto LAB_00408935;
    }
    if (*(uint *)(iVar4 + 0x24) != 0) {
      lVar1 = (ulonglong)*(uint *)(iVar4 + 0x24) * 4;
      pvVar3 = (void *)FUN_00a648b0(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,0,
                                    uVar2);
      *(void **)(in_ECX + 0xc) = pvVar3;
      memset(pvVar3,0xff,*(int *)(*(int *)(in_ECX + 4) + 0x24) << 2);
    }
  }
LAB_00408935:
  *(undefined1 **)(in_ECX + 0x10) = &DAT_bf800000;
  *(undefined1 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  ExceptionList = local_10;
  return;
}

