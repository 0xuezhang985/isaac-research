/* Static decompiler output; not original source. Address 0x008bd7b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008bd7b0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 local_34 [11];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar10 = lua_type(param_1,1);
  if (iVar10 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = FUN_0085c590(&DAT_00c829b0,0);
    iVar10 = *(int *)(iVar10 + 4);
  }
  piVar11 = (int *)lua_touserdata(param_1,0xfff0b9d7);
  iVar12 = lua_type(param_1,2);
  if (iVar12 == 0) {
    puVar14 = (undefined4 *)0x0;
  }
  else {
    iVar12 = FUN_0085c590(&DAT_00c8298c,1);
    puVar14 = *(undefined4 **)(iVar12 + 4);
  }
  uVar2 = *puVar14;
  uVar3 = puVar14[1];
  uVar4 = puVar14[2];
  uVar5 = puVar14[3];
  uVar6 = puVar14[4];
  uVar7 = puVar14[5];
  uVar8 = puVar14[6];
  uVar9 = puVar14[7];
  puVar13 = (undefined4 *)(*piVar11 + iVar10);
  uVar1 = puVar14[10];
  if (puVar13 != local_34) {
    *(undefined8 *)(puVar13 + 8) = *(undefined8 *)(puVar14 + 8);
    *puVar13 = uVar2;
    puVar13[1] = uVar3;
    puVar13[2] = uVar4;
    puVar13[3] = uVar5;
    puVar13[10] = uVar1;
    puVar13[4] = uVar6;
    puVar13[5] = uVar7;
    puVar13[6] = uVar8;
    puVar13[7] = uVar9;
  }
  return 0;
}

