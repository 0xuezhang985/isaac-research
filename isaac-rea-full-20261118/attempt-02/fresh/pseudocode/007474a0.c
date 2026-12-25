/* Static decompiler output; not original source. Address 0x007474a0 */

undefined4 FUN_007474a0(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = *param_1;
  uVar3 = uVar1 >> 0x10 & 0xff;
  if (uVar1 == 0x80000000) {
    if (param_2 != 0) {
      uVar1 = param_1[1];
      uVar4 = FUN_007474a0(*(undefined4 *)
                            (*(int *)(param_2 + 4) +
                            ((uint)*(ushort *)((int)param_1 + 10) + *(int *)(param_2 + 0xc) &
                            *(int *)(param_2 + 8) - 1U) * 4),param_2);
      uVar5 = FUN_007474a0(*(undefined4 *)
                            (*(int *)(param_2 + 4) +
                            ((uint)(ushort)param_1[2] + *(int *)(param_2 + 0xc) &
                            *(int *)(param_2 + 8) - 1U) * 4),param_2);
      uVar4 = FUN_0082d4a0(uVar5,uVar4,uVar1);
      return uVar4;
    }
  }
  else {
    uVar2 = param_1[1];
    if (uVar2 != 0) {
      if ((uVar1 & 0x40000000) != 0) {
        uVar4 = FUN_0082c720(uVar1 & 0xffff,uVar2,param_1[2],uVar3);
        uVar4 = FUN_0082dac0(uVar4);
        return uVar4;
      }
      uVar4 = FUN_0082c720(uVar1 & 0xffff,uVar2,param_1[2],uVar3);
      return uVar4;
    }
  }
  return 0;
}

