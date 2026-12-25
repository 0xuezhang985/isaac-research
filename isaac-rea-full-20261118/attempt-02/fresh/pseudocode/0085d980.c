/* Static decompiler output; not original source. Address 0x0085d980 */

void FUN_0085d980(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined1 local_1c [12];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b03a50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = in_ECX[1];
  iVar2 = lua_gettop(*in_ECX,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if ((int)uVar1 <= iVar2) {
    lua_settop(*in_ECX,~uVar1);
    in_ECX[1] = in_ECX[1] - uVar1;
    ExceptionList = local_10;
    return;
  }
  FUN_0085bf50("invalid stack");
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_1c,(ThrowInfo *)&DAT_00bd5c30);
}

