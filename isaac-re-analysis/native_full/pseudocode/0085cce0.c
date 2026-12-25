/* Static decompiler output; not original source. Address 0x0085cce0 */

void FUN_0085cce0(uint param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined1 local_10 [12];
  
  if ((int)param_1 <= (int)in_ECX[1]) {
    iVar1 = lua_gettop(*in_ECX);
    if ((int)param_1 <= iVar1) {
      lua_settop(*in_ECX,~param_1);
      in_ECX[1] = in_ECX[1] - param_1;
      return;
    }
  }
  FUN_0085bf50("invalid stack");
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_10,(ThrowInfo *)&DAT_00bd5c30);
}

