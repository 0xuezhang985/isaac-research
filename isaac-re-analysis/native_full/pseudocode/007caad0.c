/* Static decompiler output; not original source. Address 0x007caad0 */

undefined4 FUN_007caad0(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(in_ECX + 0x1d88) + *(int *)(in_ECX + 0x1344) + *(int *)(in_ECX + 0x134c) != 0) {
    return 0;
  }
  uVar1 = FUN_007cafe0();
  switch(uVar1) {
  case 0:
    if (*(int *)(in_ECX + 0x13c0) == 0x12) {
      if (*(int *)(in_ECX + 0x1340) < 2) {
        FUN_007588a0(2,0);
      }
      FUN_00758a70(1,1,0);
      return 1;
    }
    if (0 < *(int *)(in_ECX + 0x1340)) {
      uVar3 = 0;
      uVar2 = 1;
      uVar1 = FUN_007dd380(1,0);
      FUN_00758a70(uVar1,uVar2,uVar3);
      return 1;
    }
    break;
  case 3:
    if (*(int *)(in_ECX + 0x1340) < 2) {
      FUN_007588a0(2,0);
    }
    FUN_00758a70(2,1,0);
    return 1;
  case 4:
    FUN_007ca840(1);
    return 1;
  }
  *(undefined4 *)(in_ECX + 0x134c) = 1;
  return 1;
}

