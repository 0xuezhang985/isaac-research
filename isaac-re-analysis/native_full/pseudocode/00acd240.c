/* Static decompiler output; not original source. Address 0x00acd240 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00acd240(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,uint param_6)

{
  uint uVar1;
  undefined1 local_2020 [8188];
  undefined4 uStack_24;
  
  uStack_24 = 0xacd250;
  for (; 0 < (int)param_6; param_6 = param_6 - uVar1) {
    uVar1 = param_6;
    if (0x800 < param_6) {
      uVar1 = 0x800;
    }
    FUN_00acdad0(param_1,param_2,param_3,local_2020,param_5,uVar1);
    FUN_00acda40(local_2020,param_4,uVar1);
    param_1 = param_1 + uVar1;
    param_2 = param_2 + (uVar1 >> 1);
    param_3 = param_3 + (uVar1 >> 1);
    param_4 = param_4 + uVar1 * 3;
  }
  return;
}

