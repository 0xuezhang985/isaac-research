/* Static decompiler output; not original source. Address 0x007dce90 */

void FUN_007dce90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined4 local_8;
  
  if (in_ECX == (undefined4 *)0x0) {
    local_8 = 0;
  }
  else {
    local_8 = *in_ECX;
  }
  iVar2 = in_ECX[3];
  iVar3 = param_7 - param_4;
  if (iVar3 != 0) {
    if ((uint)(param_4 - iVar2) < (uint)((in_ECX[4] - param_7) + in_ECX[3])) {
      FUN_007dde40(*in_ECX,0,in_ECX[3],local_8,0,param_4,local_8,0,param_7);
      do {
        piVar1 = in_ECX + 4;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          in_ECX[3] = 0;
        }
        else {
          in_ECX[3] = in_ECX[3] + 1;
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    else {
      FUN_007ddee0(local_8,0,param_7,*in_ECX,0,in_ECX[4] + in_ECX[3],local_8,0,param_4);
      do {
        piVar1 = in_ECX + 4;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          in_ECX[3] = 0;
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    *param_1 = *in_ECX;
    param_1[2] = in_ECX[3] + (param_4 - iVar2);
    param_1[1] = 0;
    return;
  }
  *param_1 = local_8;
  param_1[2] = param_4;
  param_1[1] = 0;
  return;
}

