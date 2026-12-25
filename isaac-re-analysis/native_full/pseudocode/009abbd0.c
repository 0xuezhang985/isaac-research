/* Static decompiler output; not original source. Address 0x009abbd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009abbd0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_24 [12];
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af3860;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = -1;
  iVar1 = FUN_00a5a7a0(0,1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_18 = iVar1;
  iVar2 = FUN_00a16e00();
  local_14 = iVar2;
  if (iVar1 != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0);
    local_8 = 0xffffffff;
  }
  DAT_00c379ec = DAT_00c379e8;
  if (iVar2 != 0) {
    if (DAT_00c379e8 == DAT_00c379f0) {
      FUN_00428590(DAT_00c379e8,&local_14);
    }
    else {
      *DAT_00c379e8 = iVar2;
      DAT_00c379ec = DAT_00c379ec + 1;
    }
  }
  FUN_009ab970();
  puVar3 = (undefined4 *)FUN_00a16060(local_24);
  if (puVar3 != &DAT_00c798b8) {
    FID_conflict__Tidy();
    DAT_00c798b8 = *puVar3;
    DAT_00c798bc = puVar3[1];
    _DAT_00c798c0 = puVar3[2];
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
  }
  FID_conflict__Tidy();
  ExceptionList = local_10;
  return;
}

