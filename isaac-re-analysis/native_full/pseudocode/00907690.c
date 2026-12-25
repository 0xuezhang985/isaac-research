/* Static decompiler output; not original source. Address 0x00907690 */

void FUN_00907690(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *local_24;
  int *local_20;
  undefined8 local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b08b15;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_24 = (int *)0x0;
  local_20 = (int *)0x0;
  local_8 = 0;
  FUN_00a288a0(&DAT_00c79a74);
  local_8 = 1;
  if ((local_24 != (int *)0x0) && (cVar1 = (**(code **)(*local_24 + 0xc))(uVar2), cVar1 != '\0')) {
    if (local_24 == (int *)0x0) {
      local_1c = 0;
      local_1c._4_4_ = 0;
      local_1c._0_4_ = 0;
      iVar3 = local_1c._4_4_;
      iVar4 = (int)local_1c;
    }
    else {
      iVar3 = local_24[3];
      iVar4 = local_24[2];
    }
    FUN_00a112c0(1,"Leaving current lobby %llu\n",iVar4,iVar3);
    *(undefined4 *)(in_ECX + 0x1c90) = 0;
    *(undefined4 *)(in_ECX + 0x1c94) = 0;
    FUN_00a29d00(FUN_00908830,in_ECX);
    iVar4 = *(int *)(DAT_00c7169c + 0x4b27c) - *(int *)(DAT_00c7169c + 0x4b278);
    iVar3 = iVar4 >> 0x1f;
    if (iVar4 / 0x14 + iVar3 != iVar3) {
      do {
        if ((DAT_00c5abc4 & 1) != 0) {
          FUN_00a28f60();
        }
        _EOS_Platform_Tick_4(DAT_00c5ac04);
        FUN_00a6fe70();
        Sleep(10);
        iVar4 = *(int *)(DAT_00c7169c + 0x4b27c) - *(int *)(DAT_00c7169c + 0x4b278);
        iVar3 = iVar4 >> 0x1f;
      } while (iVar4 / 0x14 + iVar3 != iVar3);
    }
    FUN_0091e730();
  }
  local_8 = 2;
  if (((local_20 != (int *)0x0) && (cVar1 = (**(code **)(*local_20 + 0xc))(), cVar1 != '\0')) &&
     (DAT_00c7f60c != (code *)0x0)) {
    (*DAT_00c7f60c)(&local_24);
  }
  ExceptionList = local_10;
  return;
}

