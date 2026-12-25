/* Static decompiler output; not original source. Address 0x0040a860 */

void FUN_0040a860(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0040b430(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n",param_1);
    return;
  }
  FUN_0040a7e0(*(undefined4 *)*puVar1,param_2);
  return;
}

