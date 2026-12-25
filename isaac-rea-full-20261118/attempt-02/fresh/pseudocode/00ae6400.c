/* Static decompiler output; not original source. Address 0x00ae6400 */

undefined4
FUN_00ae6400(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puVar1 = param_5;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b15150;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_5 != (undefined4 *)0x0) {
    ExceptionList = &local_10;
    *param_5 = 0;
  }
  uVar6 = param_1 + 0x3fffffU & 0xffc00000;
  param_5 = (undefined4 *)FUN_00ae8140(uVar6,0x400000,param_2,&param_3,&DAT_00c69e00);
  if (param_5 != (undefined4 *)0x0) {
    if (((char)param_3 == '\0') && ((char)param_2 == '\0')) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    uVar5 = uVar6 + 0x3ff >> 10;
    cVar2 = FUN_00ae5e40(param_5,uVar6,uVar3,param_3,1,0xffffffff,param_4,puVar1);
    if (cVar2 != '\0') {
      pcVar4 = " (in large os pages)";
      if ((char)param_3 == '\0') {
        pcVar4 = "";
      }
      FUN_00ae7930("reserved %zu KiB memory%s\n",uVar5,pcVar4);
      ExceptionList = local_10;
      return 0;
    }
    FUN_00ae8550(param_5,uVar6,param_2,&DAT_00c69e00);
    FUN_00ae7930("failed to reserve %zu k memory\n",uVar5);
  }
  ExceptionList = local_10;
  return 0xc;
}

