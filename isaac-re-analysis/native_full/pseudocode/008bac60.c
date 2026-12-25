/* Static decompiler output; not original source. Address 0x008bac60 */

void FUN_008bac60(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  undefined4 uVar4;
  undefined4 local_8;
  
  iVar2 = lua_type(param_1,4);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c8297a,0);
    uVar4 = *(undefined4 *)(iVar2 + 4);
  }
  puVar3 = (undefined4 *)FUN_008baa50();
  uVar1 = *puVar3;
  in_ECX[1] = puVar3[1];
  in_ECX[3] = local_8;
  in_ECX[2] = uVar4;
  *in_ECX = uVar1;
  return;
}

