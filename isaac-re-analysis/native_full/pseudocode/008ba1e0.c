/* Static decompiler output; not original source. Address 0x008ba1e0 */

void FUN_008ba1e0(undefined4 param_1)

{
  float *in_ECX;
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float fStack_5c;
  
  fVar1 = (float10)luaL_checknumber(param_1,9);
  fVar2 = (float10)luaL_checknumber(param_1,8);
  fVar3 = (float10)luaL_checknumber(param_1,7);
  fVar4 = (float10)luaL_checknumber(param_1,6);
  fVar5 = (float10)luaL_checknumber(param_1,5);
  fVar6 = (float10)luaL_checknumber(param_1,4);
  fVar7 = (float10)luaL_checknumber(param_1,3);
  fVar8 = (float10)luaL_checknumber(param_1,2);
  in_ECX[1] = (float)fVar7;
  in_ECX[2] = (float)fVar6;
  in_ECX[3] = (float)fVar5;
  in_ECX[4] = (float)fVar4;
  *in_ECX = (float)fVar8;
  in_ECX[5] = (float)fVar3;
  in_ECX[6] = (float)fVar2;
  in_ECX[7] = (float)fVar1;
  in_ECX[8] = fStack_5c;
  return;
}

