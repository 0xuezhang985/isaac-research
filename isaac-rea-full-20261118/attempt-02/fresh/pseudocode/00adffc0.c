/* Static decompiler output; not original source. Address 0x00adffc0 */

undefined4 FUN_00adffc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined1 local_18 [20];
  
  if (param_4 == (undefined4 *)0x0) {
    return 0xffffffec;
  }
  if (param_1 == 0) {
    return 0xffffffff;
  }
  FUN_00ae2630(local_18,*param_4,param_4[1]);
  uVar1 = FUN_00adfbc0(local_18,param_1,param_2,param_3,param_4);
  return uVar1;
}

