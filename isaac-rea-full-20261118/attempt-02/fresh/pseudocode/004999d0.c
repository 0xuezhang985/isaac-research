/* Static decompiler output; not original source. Address 0x004999d0 */

undefined4 FUN_004999d0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int in_EDX;
  
  if (in_EDX == 0) {
    return *in_ECX;
  }
  if (in_EDX != 1) {
    FUN_004999d0(param_1);
    uVar1 = FUN_004999d0(param_1);
    uVar2 = FUN_00499a50(uVar1,param_1);
    *in_ECX = uVar2;
    return uVar1;
  }
  return *(undefined4 *)*in_ECX;
}

