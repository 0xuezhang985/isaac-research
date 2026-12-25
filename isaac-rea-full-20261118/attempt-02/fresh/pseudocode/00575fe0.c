/* Static decompiler output; not original source. Address 0x00575fe0 */

undefined4 *
FUN_00575fe0(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            uint param_6,int *param_7,undefined4 param_8,uint param_9)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  int local_8;
  
  if (param_1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *param_1;
  }
  if (param_7 == (int *)0x0) {
    local_8 = 0;
  }
  else {
    local_8 = *param_7;
  }
  for (; param_3 != param_6; param_3 = param_3 + 1) {
    iVar1 = *(int *)(*(int *)(iVar3 + 4) + (param_3 >> 1 & *(int *)(iVar3 + 8) - 1U) * 4);
    iVar2 = *(int *)(*(int *)(local_8 + 4) + (param_9 >> 1 & *(int *)(local_8 + 8) - 1U) * 4);
    *(undefined4 *)(iVar2 + (param_9 & 1) * 8) = *(undefined4 *)(iVar1 + (param_3 & 1) * 8);
    *(undefined4 *)(iVar2 + 4 + (param_9 & 1) * 8) = *(undefined4 *)(iVar1 + 4 + (param_3 & 1) * 8);
    param_9 = param_9 + 1;
  }
  *in_ECX = param_7;
  in_ECX[1] = 0;
  in_ECX[2] = param_9;
  return in_ECX;
}

