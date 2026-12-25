/* Static decompiler output; not original source. Address 0x008c1ae0 */

undefined4 FUN_008c1ae0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_8;
  
  iVar4 = lua_type(param_1,1);
  if (iVar4 == 0) {
    local_8 = 0;
  }
  else {
    iVar4 = FUN_0085c590(&DAT_00c829f5,0);
    local_8 = *(int *)(iVar4 + 4);
  }
  piVar5 = (int *)lua_touserdata(param_1,0xfff0b9d7);
  iVar4 = lua_type(param_1,2);
  if (iVar4 == 0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    iVar4 = FUN_0085c590(&DAT_00c82995,1);
    puVar7 = *(undefined4 **)(iVar4 + 4);
  }
  uVar1 = puVar7[1];
  uVar2 = puVar7[2];
  uVar3 = puVar7[3];
  puVar6 = (undefined4 *)(*piVar5 + local_8);
  *puVar6 = *puVar7;
  puVar6[1] = uVar1;
  puVar6[2] = uVar2;
  puVar6[3] = uVar3;
  return 0;
}

