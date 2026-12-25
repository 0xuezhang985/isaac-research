/* Static decompiler output; not original source. Address 0x0073da40 */

uint FUN_0073da40(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = FUN_0073d9b0(param_1,param_2,1,0xffffffff);
  if (uVar1 == 0xffffffff) {
    iVar2 = FUN_00740bc0(param_1,0xffffffff);
    uVar1 = param_2 + 4;
    uVar4 = 0;
    iVar2 = *(int *)(iVar2 + 0x10);
    do {
      uVar3 = 1 << ((byte)uVar1 & 0x1f);
      if (((*(uint *)(iVar2 + 0x38 + (uVar1 >> 5) * 4) & uVar3) != 0) ||
         ((*(uint *)(iVar2 + 0x3c + (uVar1 >> 5) * 4) & uVar3) != 0)) break;
      uVar1 = uVar1 + 1 & 0x80000007;
      if ((int)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xfffffff8) + 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 8);
    if ((-1 < param_1) &&
       ((*(uint *)(iVar2 + 0x38 + (uVar1 >> 5) * 4) & 1 << ((byte)uVar1 & 0x1f)) == 0)) {
      FUN_00a112c0(0x10,"Level::get_target_slot: Could not find a valid door slot for room idx %d\n"
                   ,param_1);
    }
  }
  return uVar1;
}

