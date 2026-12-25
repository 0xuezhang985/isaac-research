/* Static decompiler output; not original source. Address 0x00ae6300 */

undefined4 FUN_00ae6300(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b15160;
  local_10 = ExceptionList;
  uVar5 = param_1 + 0x3fffffU & 0xffc00000;
  local_8 = 0;
  ExceptionList = &local_10;
  iVar2 = FUN_00ae8140(uVar5,0x400000,param_2,&param_3,&DAT_00c69e00);
  if (iVar2 != 0) {
    if (((char)param_3 == '\0') && ((char)param_2 == '\0')) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    uVar6 = uVar5 + 0x3ff >> 10;
    cVar1 = FUN_00ae5e40(iVar2,uVar5,uVar3,param_3,1,0xffffffff,0,0);
    if (cVar1 != '\0') {
      pcVar4 = " (in large os pages)";
      if ((char)param_3 == '\0') {
        pcVar4 = "";
      }
      FUN_00ae7930("reserved %zu KiB memory%s\n",uVar6,pcVar4);
      ExceptionList = local_10;
      return 0;
    }
    FUN_00ae8550(iVar2,uVar5,param_2,&DAT_00c69e00);
    FUN_00ae7930("failed to reserve %zu k memory\n",uVar6);
  }
  ExceptionList = local_10;
  return 0xc;
}

