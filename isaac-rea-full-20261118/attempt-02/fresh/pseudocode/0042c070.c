/* Static decompiler output; not original source. Address 0x0042c070 */

void FUN_0042c070(int param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  int local_10;
  int local_c;
  
  local_c = 0;
  local_10 = 0;
  uVar1 = *(uint *)(in_ECX + 0x1c);
  if (uVar1 == 0) {
    FUN_00a112c0(8,"No spawnpoints to place player at, add more spawnpoints\n");
  }
  else {
    uVar3 = FUN_006eef60();
    piVar2 = (int *)**(undefined4 **)(in_ECX + 0x18);
    for (uVar3 = uVar3 % uVar1; uVar3 != 0; uVar3 = uVar3 - 1) {
      piVar2 = (int *)*piVar2;
    }
    local_10 = piVar2[2];
    local_c = piVar2[3];
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + -1;
    FUN_00aef15c(piVar2,0x10);
  }
  uVar5 = 0;
  *(int *)(param_1 + 0x33c) = local_10;
  *(int *)(param_1 + 0x340) = local_c;
  iVar4 = FUN_0090abf0(param_2);
  FUN_007a6450(*(undefined4 *)(iVar4 + 0xc),uVar5);
  FUN_007bc740();
  FUN_007588a0(0x50 - *(int *)(param_1 + 0x1340),1);
  FUN_007791f0();
  return;
}

