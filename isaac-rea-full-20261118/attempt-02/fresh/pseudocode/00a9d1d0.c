/* Static decompiler output; not original source. Address 0x00a9d1d0 */

int FUN_00a9d1d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0041d4c0(param_1,param_2,param_3,param_4,0,&stack0x00000014);
  iVar2 = __stdio_common_vsnprintf_s(*puVar1,puVar1[1]);
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  return iVar2;
}

