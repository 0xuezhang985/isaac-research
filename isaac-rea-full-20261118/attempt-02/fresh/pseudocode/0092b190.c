/* Static decompiler output; not original source. Address 0x0092b190 */

undefined4 FUN_0092b190(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00695030(param_1,param_2);
  if ((piVar1 != (int *)0x0) && ((char)piVar1[0x3a] != '\0')) {
    uVar2 = FUN_0092b1e0((*piVar1 << 0xc | piVar1[1]) << 8);
    return uVar2;
  }
  return 0;
}

