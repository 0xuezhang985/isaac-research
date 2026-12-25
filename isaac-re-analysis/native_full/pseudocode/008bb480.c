/* Static decompiler output; not original source. Address 0x008bb480 */

undefined4 FUN_008bb480(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c82983,0);
    iVar1 = *(int *)(iVar1 + 4);
  }
  piVar2 = (int *)lua_touserdata(param_1,0xfff0b9d7);
  fVar3 = (float10)luaL_checknumber(param_1,2);
  *(float *)(iVar1 + *piVar2) = (float)fVar3;
  return 0;
}

