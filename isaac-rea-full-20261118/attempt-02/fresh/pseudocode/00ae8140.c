/* Static decompiler output; not original source. Address 0x00ae8140 */

void FUN_00ae8140(uint param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if (param_1 != 0) {
    uVar2 = FUN_00ae85d0(param_1);
    uVar4 = DAT_00bf8228 - 1;
    if ((uVar4 & DAT_00bf8228) == 0) {
      uVar4 = ~uVar4 & param_2 + uVar4;
    }
    else {
      uVar4 = ((param_2 + uVar4) / DAT_00bf8228) * DAT_00bf8228;
    }
    uVar1 = param_1 >> 8;
    param_1 = param_1 & 0xffffff00;
    puVar3 = &param_1;
    if (param_4 != (undefined4 *)0x0) {
      param_1 = CONCAT31((int3)uVar1,*(undefined1 *)param_4);
      *(undefined1 *)param_4 = 0;
      puVar3 = param_4;
    }
    FUN_00ae8c00(uVar2,uVar4,param_3,param_1,puVar3,&DAT_00c69e00);
    return;
  }
  return;
}

