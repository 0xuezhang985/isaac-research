/* Static decompiler output; not original source. Address 0x00683c10 */

uint FUN_00683c10(void *param_1,int param_2,int param_3)

{
  uint uVar1;
  void *_Dst;
  int in_ECX;
  uint uVar2;
  uint _Size;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af12f0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  _Size = param_2 * param_3;
  uVar2 = *(uint *)(in_ECX + 0x14);
  if (uVar2 - *(int *)(in_ECX + 0x18) < _Size) {
    if (_Size <= ~uVar2) {
      FUN_00a112c0(0x10,
                   "SteamCloudFile::Write() exeeds max buffer size limits! Current Buffer Size = %u, write size = %u\n"
                   ,uVar2,_Size,uVar1);
      uVar2 = *(uint *)(in_ECX + 0x14);
    }
    FUN_00a112c0(4,
                 "SteamCloudFile::Write() exceeds buffer size, expanding buffer size. Previous Buffer Size = %u, New Buffer Size = %u\n"
                 ,uVar2,uVar2 + _Size,uVar1);
    _Dst = (void *)FUN_00a648b0(*(int *)(in_ECX + 0x14) + _Size,0);
    memcpy(_Dst,*(void **)(in_ECX + 0x10),*(size_t *)(in_ECX + 0x14));
    if (*(int *)(in_ECX + 0x10) != 0) {
      local_8 = 0;
      FUN_00a648b0(0,0);
    }
    *(void **)(in_ECX + 0x10) = _Dst;
  }
  else {
    _Dst = *(void **)(in_ECX + 0x10);
  }
  memcpy((void *)(*(int *)(in_ECX + 0x18) + (int)_Dst),param_1,_Size);
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + _Size;
  *(undefined4 *)(in_ECX + 0x1c) =
       *(undefined4 *)
        ((-(uint)(*(uint *)(in_ECX + 0x1c) < *(uint *)(in_ECX + 0x18)) & 0xfffffffc) + 0x1c + in_ECX
        );
  ExceptionList = local_10;
  return _Size;
}

