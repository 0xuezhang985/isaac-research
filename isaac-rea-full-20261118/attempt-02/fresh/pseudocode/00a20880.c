/* Static decompiler output; not original source. Address 0x00a20880 */

bool FUN_00a20880(int *param_1,int *param_2,undefined4 *param_3,float *param_4)

{
  bool bVar1;
  char cVar2;
  float10 fVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b115fd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  fVar3 = (float10)(**(code **)(*param_1 + 0x2c))(*param_3,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  param_3 = (undefined4 *)(float)fVar3;
  bVar1 = (float)param_3 != 0.0;
  *param_4 = (float)param_3;
  local_8 = 1;
  if (((param_2 != (int *)0x0) && (cVar2 = (**(code **)(*param_2 + 0xc))(), cVar2 != '\0')) &&
     (DAT_00c7e814 != (code *)0x0)) {
    (*DAT_00c7e814)(&param_1);
  }
  ExceptionList = local_10;
  return bVar1;
}

