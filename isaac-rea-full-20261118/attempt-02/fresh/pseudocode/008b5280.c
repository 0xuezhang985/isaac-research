/* Static decompiler output; not original source. Address 0x008b5280 */

undefined4 FUN_008b5280(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = lua_type();
  if (iVar1 != 0) {
    FUN_0085c590();
  }
  uVar5 = 0xfff0b9d7;
  uVar4 = param_1;
  puVar2 = (undefined4 *)lua_touserdata();
  iVar1 = lua_type(param_1,2,uVar4,uVar5);
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    iVar1 = FUN_0085c590();
    puVar3 = *(undefined4 **)(iVar1 + 4);
  }
  (*(code *)*puVar2)(*puVar3,puVar3[1],puVar3[2],puVar3[3],puVar3[4],puVar3[5],puVar3[6],puVar3[7],
                     *(undefined8 *)(puVar3 + 8),puVar3[10]);
  return 0;
}

