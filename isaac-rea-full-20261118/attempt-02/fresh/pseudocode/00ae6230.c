/* Static decompiler output; not original source. Address 0x00ae6230 */

int FUN_00ae6230(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uVar4 = param_1;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b15150;
  local_10 = ExceptionList;
  if (param_1 != 0) {
    ExceptionList = &local_10;
    if (((param_2 == 0) && (param_2 = DAT_00c69da8, ExceptionList = &local_10, DAT_00c69da8 == 0))
       && (ExceptionList = &local_10, param_2 = FUN_00ae8820(), param_2 == 0)) {
      param_2 = 1;
    }
    uVar1 = param_1 / param_2;
    uVar6 = param_1 % param_2;
    if (param_3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_3 / param_2 + 0x32;
      if (param_2 == 0) {
        ExceptionList = local_10;
        return 0;
      }
    }
    param_1 = 0;
    do {
      if (uVar4 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      uVar7 = uVar1 + 1;
      if (uVar6 <= param_1) {
        uVar7 = uVar1;
      }
      iVar3 = FUN_00ae5ff0(uVar7,param_1,iVar2,0,0);
      if (iVar3 != 0) {
        ExceptionList = local_10;
        return iVar3;
      }
      uVar5 = uVar4 - uVar7;
      param_1 = param_1 + 1;
      bVar8 = uVar7 <= uVar4;
      uVar4 = 0;
      if (bVar8) {
        uVar4 = uVar5;
      }
    } while (param_1 < param_2);
  }
  ExceptionList = local_10;
  return 0;
}

