/* Static decompiler output; not original source. Address 0x00ade9f0 */

undefined4 FUN_00ade9f0(int param_1,undefined4 param_2,uint *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  
  switch(param_2) {
  case 1:
    if ((param_1 == 0) || (param_3 == (uint *)0x0)) {
      return 0xffffffff;
    }
    if (param_4 == 4) {
      *param_3 = 7;
      return 0;
    }
    break;
  default:
    return 0xffffffe9;
  case 3:
    if (param_1 == 0) {
      return 0xffffffff;
    }
    if (param_3 == (uint *)0x0) {
      return 0xffffffff;
    }
    if ((param_4 == 4) && (*param_3 < 8)) {
      *(uint *)(param_1 + 0xd144) = *param_3;
      return 0;
    }
    break;
  case 5:
    if (param_1 == 0) {
      return 0xffffffff;
    }
    if (param_3 == (uint *)0x0) {
      return 0xffffffff;
    }
    if (param_4 == 8) {
      uVar1 = param_3[1];
      uVar3 = *param_3;
      if (-1 < (int)uVar1) {
        *(uint *)(param_1 + 0x388) = uVar3;
        *(uint *)(param_1 + 0x38c) = uVar1;
        uVar6 = __allshr();
        uVar5 = (uint)uVar6 - (uint)*(byte *)(param_1 + 0x391);
        *(uint *)(param_1 + 0x378) = uVar5;
        iVar4 = (int)((ulonglong)uVar6 >> 0x20) -
                (uint)((uint)uVar6 < (uint)*(byte *)(param_1 + 0x391));
        *(int *)(param_1 + 0x37c) = iVar4;
        uVar2 = (1 << ((byte)*(undefined4 *)(param_1 + 0x3c) & 0x1f)) - 1;
        uVar3 = uVar2 & uVar3;
        *(uint *)(param_1 + 0x380) = uVar3 + uVar5;
        *(uint *)(param_1 + 900) = ((int)uVar2 >> 0x1f & uVar1) + iVar4 + (uint)CARRY4(uVar3,uVar5);
        return 0;
      }
    }
    break;
  case 7:
    if (param_1 == 0) {
      return 0xffffffff;
    }
    if (param_3 == (uint *)0x0) {
      return 0xffffffff;
    }
    if (param_4 == 8) {
      *(uint *)(param_1 + 0xd388) = *param_3;
      *(uint *)(param_1 + 0xd38c) = param_3[1];
      return 0;
    }
  }
  return 0xfffffff6;
}

