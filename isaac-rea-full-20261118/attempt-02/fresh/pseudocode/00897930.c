/* Static decompiler output; not original source. Address 0x00897930 */

undefined4 FUN_00897930(undefined4 param_1)

{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  fVar2 = (float10)(*(code *)*puVar1)();
  FUN_0085c050((float)fVar2);
  return 1;
}

