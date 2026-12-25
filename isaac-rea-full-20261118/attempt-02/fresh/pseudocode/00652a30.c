/* Static decompiler output; not original source. Address 0x00652a30 */

int FUN_00652a30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0041d4c0(param_1,param_2,param_3,0,&stack0x00000010);
  iVar2 = __stdio_common_vsprintf_s(*puVar1,puVar1[1]);
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  return iVar2;
}

