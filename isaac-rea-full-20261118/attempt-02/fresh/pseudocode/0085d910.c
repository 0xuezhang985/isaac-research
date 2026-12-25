/* Static decompiler output; not original source. Address 0x0085d910 */

void FUN_0085d910(undefined4 *param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined1 local_10 [12];
  
  *in_ECX = *param_1;
  in_ECX[1] = 0;
  in_ECX[1] = param_1[1] + -3;
  param_1[1] = 3;
  iVar1 = lua_gettop(*param_1);
  if (2 < iVar1) {
    lua_settop(*param_1,0xfffffffc);
    param_1[1] = param_1[1] + -3;
    return;
  }
  FUN_0085bf50("invalid stack");
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_10,(ThrowInfo *)&DAT_00bd5c30);
}

