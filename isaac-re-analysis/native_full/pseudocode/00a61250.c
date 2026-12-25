/* Static decompiler output; not original source. Address 0x00a61250 */

void FUN_00a61250(int param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  int in_ECX;
  uint _Size;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  uint local_1c;
  uint *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = param_1;
  puStack_c = &LAB_00b01100;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) == 1) {
    if (*(int *)(in_ECX + 0x18) != 0) {
      local_8 = 0;
      FUN_00a648b0(0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
      *(undefined4 *)(in_ECX + 0x18) = 0;
    }
    local_8 = 0xffffffff;
    local_14 = 1;
    _EOS_ByteArray_ToString_16(iVar2 + 0xc,*(undefined4 *)(iVar2 + 8),(int)&param_1 + 3,&local_14);
    if (DAT_00c7de78 == 0) {
      local_18 = &DAT_00c7f618;
    }
    else {
      local_18 = (uint *)(DAT_00c7de78 + 0x30);
    }
    _Size = local_14 + 4;
    local_1c = (uint)(0xfffffffb < local_14);
    puVar3 = malloc(_Size);
    if (puVar3 == (uint *)0x0) {
      FUN_00a23200(0x7fcb9dd6);
      puVar3 = (uint *)0x0;
    }
    else {
      *puVar3 = _Size;
      uVar1 = *local_18;
      *local_18 = *local_18 + _Size;
      local_18[1] = local_18[1] + local_1c + (uint)CARRY4(uVar1,_Size);
      puVar3 = puVar3 + 1;
    }
    *(uint **)(in_ECX + 0x18) = puVar3;
    _EOS_ByteArray_ToString_16(iVar2 + 0xc,*(undefined4 *)(iVar2 + 8),puVar3,&local_14);
    if ((DAT_00c5abf4 & 2) != 0) {
      FUN_00a60050();
    }
    if ((DAT_00c5abf4 & 4) != 0) {
      iVar2 = *(int *)(in_ECX + 0x18);
      if (iVar2 == 0) {
        DAT_00c5abf4 = DAT_00c5abf4 | 4;
        ExceptionList = local_10;
        return;
      }
      FUN_00a112c0(1,"Connecting to EOS...\n");
      local_30 = &local_28;
      DAT_00c5abf4 = DAT_00c5abf4 & 0xfffffffb | 8;
      local_2c = 0;
      local_20 = 0;
      local_34 = 2;
      local_28 = 1;
      if (iVar2 != DAT_00c5abf8) {
        local_20 = 0x12;
      }
      local_24 = iVar2;
      uVar4 = _EOS_Platform_GetConnectInterface_4(DAT_00c5ac04,&local_34,0,FUN_00a60590);
      _EOS_Connect_Login_16(uVar4);
    }
  }
  ExceptionList = local_10;
  return;
}

