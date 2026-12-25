/* Static decompiler output; not original source. Address 0x00a8c700 */

undefined4 *
FUN_00a8c700(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b14b17;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00a0f4c0(0x528,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00a90650(param_1,param_2,param_3,param_4);
    puVar1[0x29] = 0;
    puVar1[0x2a] = 0;
    puVar1[0x2b] = 0;
    *puVar1 = theoraplayer::VideoClip_Theora::vftable;
    puVar1[0x101] = 0;
    puVar1[0x100] = 0;
    puVar1[0x147] = 0;
    puVar1[0x146] = 0;
    puVar1[0x148] = 0;
    puVar1[0x149] = 0;
    ExceptionList = local_10;
    return puVar1;
  }
  ExceptionList = local_10;
  return (undefined4 *)0x0;
}

