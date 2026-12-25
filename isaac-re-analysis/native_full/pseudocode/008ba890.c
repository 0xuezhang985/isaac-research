/* Static decompiler output; not original source. Address 0x008ba890 */

void FUN_008ba890(undefined4 param_1)

{
  float *in_ECX;
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float fStack_8;
  
  fVar1 = (float10)luaL_checknumber(param_1,5);
  fVar2 = (float10)luaL_checknumber(param_1,4);
  fVar3 = (float10)luaL_checknumber(param_1,3);
  fVar4 = (float10)luaL_checknumber(param_1,2);
  *in_ECX = (float)fVar4;
  in_ECX[1] = (float)fVar3;
  in_ECX[2] = (float)fVar2;
  in_ECX[3] = (float)fVar1;
  in_ECX[4] = fStack_8;
  return;
}

