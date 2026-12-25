/* Static decompiler output; not original source. Address 0x00acb930 */

void FUN_00acb930(int param_1,int param_2,int *param_3,undefined4 param_4,uint *param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x1ac);
  uVar2 = (1 << (((char)*(undefined4 *)(param_1 + 0xc0) - (char)*(undefined4 *)(param_1 + 0x17c)) -
                 1U & 0x1f)) + *param_3 & 0xffff;
  *param_5 = uVar2;
  while (param_6 = param_6 + -1, param_6 != 0) {
    param_5 = param_5 + 1;
    param_3 = param_3 + 1;
    uVar2 = *param_3 + uVar2 & 0xffff;
    *param_5 = uVar2;
  }
  switch(*(undefined4 *)(param_1 + 0x170)) {
  case 1:
    *(code **)(iVar1 + 0x54 + param_2 * 4) = FUN_00acb6c0;
    return;
  case 2:
    *(code **)(iVar1 + 0x54 + param_2 * 4) = FUN_00acb700;
    return;
  case 3:
    *(code **)(iVar1 + 0x54 + param_2 * 4) = FUN_00acb750;
    return;
  case 4:
    *(code **)(iVar1 + 0x54 + param_2 * 4) = FUN_00acb7b0;
    return;
  case 5:
    *(code **)(iVar1 + 0x54 + param_2 * 4) = FUN_00acb810;
    return;
  case 6:
    *(code **)(iVar1 + 0x54 + param_2 * 4) = FUN_00acb870;
    return;
  case 7:
    *(code **)(iVar1 + 0x54 + param_2 * 4) = FUN_00acb8d0;
  }
  return;
}

