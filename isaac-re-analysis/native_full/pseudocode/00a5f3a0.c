/* Static decompiler output; not original source. Address 0x00a5f3a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a5f3a0(void)

{
  undefined4 *puVar1;
  char *_Filename;
  FILE *pFVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12e2c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00c79bd8 != (undefined4 *)0x0) {
    (**(code **)*DAT_00c79bd8)(1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    DAT_00c79bd8 = (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_00a0f4c0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_00c79bd8 = (undefined4 *)0x0;
    puVar1 = DAT_00c79bd8;
  }
  else {
    puVar1[1] = 2;
    puVar1[2] = 0;
    puVar1[3] = 0;
    local_8 = 1;
    *puVar1 = KAGE::Filesys::LoggerFile::vftable;
    _Filename = (char *)FUN_00a5a7a0(0,0);
    pFVar2 = fopen(_Filename,"wb");
    puVar1[3] = pFVar2;
    if (pFVar2 != (FILE *)0x0) {
      puVar1[1] = 1;
      uVar3 = FUN_00a5a7a0(0,0);
      puVar1[2] = uVar3;
    }
    if (_Filename != (char *)0x0) {
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_00a648b0(0,0);
    }
  }
  DAT_00c79bd8 = puVar1;
  _DAT_00c79bdc = 0xff;
  ExceptionList = local_10;
  return;
}

