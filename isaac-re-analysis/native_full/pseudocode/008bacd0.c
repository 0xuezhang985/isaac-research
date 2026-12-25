/* Static decompiler output; not original source. Address 0x008bacd0 */

undefined4 * FUN_008bacd0(undefined4 param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 *in_ECX;
  float10 fVar15;
  float10 fVar16;
  undefined4 uStack_3c;
  
  uVar11 = luaL_checkinteger(param_1,8);
  fVar15 = (float10)luaL_checknumber(param_1,7);
  puVar12 = (undefined4 *)FUN_008ba900();
  uVar3 = *puVar12;
  uVar4 = puVar12[1];
  uVar5 = puVar12[2];
  uVar6 = puVar12[3];
  uVar2 = puVar12[10];
  uVar7 = puVar12[4];
  uVar8 = puVar12[5];
  uVar9 = puVar12[6];
  uVar10 = puVar12[7];
  uVar1 = *(undefined8 *)(puVar12 + 8);
  fVar16 = (float10)luaL_checknumber(param_1,5);
  uVar13 = luaL_checkinteger(param_1,4);
  uVar14 = luaL_checkinteger(param_1,3);
  in_ECX[2] = (float)fVar16;
  *in_ECX = uVar14;
  uStack_3c = (undefined4)((ulonglong)uVar1 >> 0x20);
  in_ECX[1] = uVar13;
  in_ECX[3] = uVar3;
  in_ECX[4] = uVar4;
  in_ECX[5] = uVar5;
  in_ECX[6] = uVar6;
  in_ECX[7] = uVar7;
  in_ECX[8] = uVar8;
  in_ECX[9] = uVar9;
  in_ECX[10] = uVar10;
  *(undefined8 *)(in_ECX + 0xb) = uVar1;
  in_ECX[0xd] = uVar2;
  *(ulonglong *)(in_ECX + 0xe) = CONCAT44(uVar11,(float)fVar15);
  in_ECX[0x10] = uStack_3c;
  return in_ECX;
}

