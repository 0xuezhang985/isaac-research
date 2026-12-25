/* Static decompiler output; not original source. Address 0x00874bd0 */

undefined4 * FUN_00874bd0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *in_ECX;
  undefined4 ****ppppuVar6;
  uint in_stack_00000020;
  undefined1 auStack_64 [12];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 ***pppuStack_44;
  undefined4 *puStack_40;
  uint uStack_3c;
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b04f3d;
  local_10 = ExceptionList;
  uStack_3c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_8 = 0;
  uVar1 = *(undefined4 *)*in_ECX;
  pppuStack_44 = (undefined4 ***)0x874c11;
  puStack_40 = (undefined4 *)uVar1;
  FUN_006a80f0();
  puStack_40 = (undefined4 *)0x874c1b;
  FUN_0085bfd0();
  puStack_40 = (undefined4 *)0x874c25;
  FUN_0085bfd0();
  puStack_40 = &param_3;
  pppuStack_44 = (undefined4 ***)0x874c31;
  FUN_0040cf50();
  puStack_40 = (undefined4 *)local_1c;
  pppuStack_44 = local_2c;
  if (0xf < local_18) {
    pppuStack_44 = local_2c[0];
  }
  uStack_4c = 0x874c47;
  uStack_48 = uVar1;
  lua_pushlstring();
  if (0xf < local_18) {
    puStack_40 = (undefined4 *)(local_18 + 1);
    ppppuVar6 = (undefined4 ****)local_2c[0];
    if (0xfff < puStack_40) {
      ppppuVar6 = (undefined4 ****)local_2c[0][-1];
      puStack_40 = (undefined4 *)(local_18 + 0x24);
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)ppppuVar6))) {
                    /* WARNING: Subroutine does not return */
        puStack_40 = (undefined4 *)0x874c76;
        _invalid_parameter_noinfo_noreturn();
      }
    }
    uStack_48 = 0x874c7d;
    pppuStack_44 = ppppuVar6;
    FUN_00aef15c();
  }
  puStack_40 = (undefined4 *)0x0;
  pppuStack_44 = (undefined4 ***)0x0;
  uStack_48 = 0;
  uStack_4c = 1;
  uStack_50 = 3;
  uStack_58 = 0x874c91;
  uStack_54 = uVar1;
  iVar3 = lua_pcallk();
  if (iVar3 == 0) {
    puStack_40 = (undefined4 *)0xffffffff;
    uStack_48 = 0x874ca1;
    pppuStack_44 = (undefined4 ***)uVar1;
    lua_pushvalue();
    uStack_48 = 0xfff0b9d8;
    *param_1 = uVar1;
    uStack_50 = 0x874caf;
    uStack_4c = uVar1;
    uVar4 = luaL_ref();
    uStack_50 = 0xfffffffe;
    param_1[1] = uVar4;
    uStack_58 = 0x874cbb;
    uStack_54 = uVar1;
    lua_settop();
    if (0xf < in_stack_00000020) {
      puStack_40 = (undefined4 *)(in_stack_00000020 + 1);
      iVar3 = param_3;
      if (0xfff < puStack_40) {
        iVar3 = *(int *)(param_3 + -4);
        puStack_40 = (undefined4 *)(in_stack_00000020 + 0x24);
        if (0x1f < (param_3 - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          puStack_40 = (undefined4 *)0x874cea;
          _invalid_parameter_noinfo_noreturn();
        }
      }
      uStack_48 = 0x874cf1;
      pppuStack_44 = (undefined4 ***)iVar3;
      FUN_00aef15c();
    }
    ExceptionList = local_10;
    return param_1;
  }
  FUN_0085c080(uVar1,auStack_64);
  FUN_008727d0();
  pcVar2 = (code *)swi(3);
  puVar5 = (undefined4 *)(*pcVar2)();
  return puVar5;
}

