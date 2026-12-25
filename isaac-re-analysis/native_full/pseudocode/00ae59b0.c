/* Static decompiler output; not original source. Address 0x00ae59b0 */

int FUN_00ae59b0(uint param_1,uint param_2,int param_3,undefined1 *param_4,undefined1 *param_5,
                undefined1 *param_6,undefined1 *param_7,int param_8,undefined4 *param_9,int param_10
                )

{
  undefined1 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  
  iVar5 = param_10;
  puVar1 = param_6;
  *param_9 = 0;
  puVar7 = (undefined1 *)((int)&param_6 + 3);
  if (param_5 != (undefined1 *)0x0) {
    puVar7 = param_5;
  }
  *param_7 = 0;
  param_6 = (undefined1 *)((uint)param_6 & 0xffffff);
  *puVar1 = 0;
  if (DAT_00c69da8 == 1) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00ae88d0(param_10);
  }
  if ((((0x1fffff < param_1) && (param_2 < 0x400001)) && (param_3 == 0)) &&
     (iVar4 = FUN_00ae5d10(uVar3,param_1,param_2,param_4,puVar7,puVar1,param_7,param_8,param_9,iVar5
                          ), iVar4 != 0)) {
    return iVar4;
  }
  cVar2 = FUN_00ae8090(0x11);
  if ((cVar2 == '\0') && (param_8 == 0)) {
    *param_7 = 1;
    *param_9 = 0;
    iVar5 = FUN_00ae81b0(param_1,param_2,param_3,*param_4,puVar7,*(undefined4 *)(iVar5 + 4));
    if (iVar5 != 0) {
      *puVar1 = *puVar7;
      return iVar5;
    }
  }
  else {
    piVar6 = _errno();
    *piVar6 = 0xc;
  }
  return 0;
}

