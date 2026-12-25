/* Static decompiler output; not original source. Address 0x0041d4d0 */

int FUN_0041d4d0(void)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = (uint *)FUN_0041d4c0();
  iVar2 = __stdio_common_vsprintf(*puVar1 | 1,puVar1[1]);
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  return iVar2;
}

