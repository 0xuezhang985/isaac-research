/* Static decompiler output; not original source. Address 0x007db740 */

void FUN_007db740(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  int *local_10;
  int iStack_c;
  
  cVar3 = FUN_007706e0(700,0);
  if (cVar3 != '\0') {
    local_10 = *(int **)(in_ECX + 0x1f18);
    uVar6 = *(uint *)(in_ECX + 0x1f24);
    while (uVar6 != *(int *)(in_ECX + 0x1f28) + *(int *)(in_ECX + 0x1f24)) {
      if (local_10 == (int *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *local_10;
      }
      puVar1 = (undefined4 *)
               (*(int *)(*(int *)(iVar5 + 4) + (uVar6 >> 1 & *(int *)(iVar5 + 8) - 1U) * 4) +
               (uVar6 & 1) * 8);
      if (puVar1[1] == 1) {
        FUN_007b2230(*puVar1,0x980);
        uVar6 = uVar6 + 1;
      }
      else {
        if (puVar1[1] == 0) {
          uVar2 = *puVar1;
          uVar4 = FUN_00734a80(uVar2,in_ECX);
          FUN_007c4180(uVar4,uVar2,0x980);
        }
        uVar6 = uVar6 + 1;
      }
    }
    iStack_c = param_1;
    local_10 = param_2;
    if ((param_1 == 1) || (param_1 == 0)) {
      FUN_00499190(&local_10);
      uVar6 = *(uint *)(in_ECX + 0x1f28);
      if (3 < uVar6) {
        while( true ) {
          uVar6 = uVar6 - 1;
          *(uint *)(in_ECX + 0x1f28) = uVar6;
          if (uVar6 == 0) break;
          if (uVar6 < 4) {
            return;
          }
        }
        *(undefined4 *)(in_ECX + 0x1f24) = 0;
      }
    }
  }
  return;
}

