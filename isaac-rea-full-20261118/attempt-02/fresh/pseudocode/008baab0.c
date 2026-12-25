/* Static decompiler output; not original source. Address 0x008baab0 */

void FUN_008baab0(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  float *in_ECX;
  float *pfVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float fStack_20;
  float fStack_1c;
  float fStack_14;
  
  iVar12 = lua_type(param_1,8);
  if (iVar12 == 0) {
    pfVar13 = (float *)0x0;
  }
  else {
    iVar12 = FUN_0085c590(&DAT_00c82986,1);
    pfVar13 = *(float **)(iVar12 + 4);
    if (pfVar13 != (float *)0x0) goto LAB_008bab02;
  }
  luaL_error(param_1,"nil passed to reference");
LAB_008bab02:
  fVar8 = *pfVar13;
  fVar9 = pfVar13[1];
  fVar10 = pfVar13[2];
  fVar11 = pfVar13[3];
  fVar6 = pfVar13[6];
  uVar5 = *(undefined8 *)(pfVar13 + 4);
  pfVar13 = (float *)FUN_008bb070();
  fVar1 = *pfVar13;
  fVar7 = pfVar13[4];
  fVar2 = pfVar13[1];
  fVar3 = pfVar13[2];
  fVar4 = pfVar13[3];
  fVar14 = (float10)luaL_checknumber(param_1,6);
  fVar15 = (float10)luaL_checknumber(param_1,5);
  fVar16 = (float10)luaL_checknumber(param_1,4);
  fVar17 = (float10)luaL_checknumber(param_1,3);
  in_ECX[1] = (float)fVar16;
  in_ECX[2] = (float)fVar15;
  in_ECX[3] = (float)fVar14;
  in_ECX[4] = fVar1;
  in_ECX[5] = fVar2;
  in_ECX[6] = fVar3;
  in_ECX[7] = fVar4;
  in_ECX[8] = fVar7;
  *in_ECX = (float)fVar17;
  in_ECX[9] = fVar8;
  in_ECX[10] = fVar9;
  in_ECX[0xb] = fVar10;
  in_ECX[0xc] = fVar11;
  fStack_20 = (float)uVar5;
  fStack_1c = (float)((ulonglong)uVar5 >> 0x20);
  in_ECX[0xd] = fStack_20;
  in_ECX[0xe] = fStack_1c;
  in_ECX[0xf] = fVar6;
  in_ECX[0x10] = fStack_14;
  return;
}

