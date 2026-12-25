/* Static decompiler output; not original source. Address 0x005c7f20 */

void FUN_005c7f20(int param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = *(int *)(param_1 + 0x3bc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 1)) {
    uVar3 = *(uint *)(param_1 + 0x3dc);
    if (uVar3 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar3 = *(uint *)(param_1 + 0x3dc);
      if (uVar3 == 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    uVar3 = uVar3 >> ((byte)*(undefined4 *)(param_1 + 0x3e0) & 0x1f) ^ uVar3;
    uVar3 = uVar3 << ((byte)*(undefined4 *)(param_1 + 0x3e4) & 0x1f) ^ uVar3;
    uVar3 = uVar3 >> ((byte)*(undefined4 *)(param_1 + 1000) & 0x1f) ^ uVar3;
    *(uint *)(param_1 + 0x3dc) = uVar3;
    local_10 = *(undefined4 *)(iVar1 + 0x33c);
    if (uVar3 == (uVar3 / 3) * 3) {
      local_c = *(undefined4 *)(iVar1 + 0x340);
      FUN_007599d0(1,&local_10,0);
      return;
    }
    local_c = *(undefined4 *)(iVar1 + 0x340);
    if (uVar3 % 3 == 1) {
      *(int *)(iVar1 + 0x1370) = *(int *)(iVar1 + 0x1370) + 1;
      FUN_00638e30();
      return;
    }
    FUN_006393a0(iVar1,&DAT_00c7b640);
  }
  return;
}

