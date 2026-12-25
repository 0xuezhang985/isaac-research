/* Static decompiler output; not original source. Address 0x007ddee0 */

undefined4 *
FUN_007ddee0(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            uint param_6,int *param_7,undefined4 param_8,uint param_9)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *in_ECX;
  int iVar4;
  uint uVar5;
  
  if (param_1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *param_1;
  }
  if (param_7 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *param_7;
  }
  for (; param_3 != param_6; param_3 = param_3 + 1) {
    puVar1 = *(undefined4 **)(*(int *)(iVar3 + 4) + (*(int *)(iVar3 + 8) - 1U & param_3) * 4);
    uVar5 = *(int *)(iVar4 + 8) - 1U & param_9;
    param_9 = param_9 + 1;
    puVar2 = *(undefined4 **)(*(int *)(iVar4 + 4) + uVar5 * 4);
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
  }
  *in_ECX = param_7;
  in_ECX[2] = param_9;
  in_ECX[1] = 0;
  return in_ECX;
}

