/* Static decompiler output; not original source. Address 0x0086fe50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_0086fe50(float *param_1,char param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  double local_18;
  double local_10;
  
  iVar2 = DAT_00c7999c;
  if (DAT_00c7999c == 0) {
    _wassert(L"window != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x310);
  }
  local_18 = 0.0;
  local_10 = 0.0;
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
  }
  else if (*(int *)(iVar2 + 0x70) == 0x34003) {
    local_18 = *(double *)(iVar2 + 0x1e0);
    local_10 = *(double *)(iVar2 + 0x1e8);
  }
  else {
    (*DAT_00c736a0)(iVar2,&local_18,&local_10);
  }
  *param_1 = (float)local_18;
  param_1[1] = (float)local_10;
  if (param_2 != '\0') {
    fVar4 = (float)local_10 / _DAT_00bf9420;
    fVar1 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1208);
    fVar3 = DAT_00c78edc - 182.0;
    *param_1 = (((float)local_18 / _DAT_00bf9420 -
                *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1204)) -
               (DAT_00c78dc4 - 338.0) * 0.5) / 0.65 + 60.0;
    param_1[1] = ((fVar4 - fVar1) - fVar3 * 0.5) / 0.65 + 140.0;
  }
  return param_1;
}

