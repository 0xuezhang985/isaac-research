/* Static decompiler output; not original source. Address 0x009bd150 */

void FUN_009bd150(int param_1)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint local_18;
  int local_14;
  int local_10;
  
  local_18 = 0;
  *(undefined4 *)(param_1 + 0x19d78) = 0;
  local_10 = in_ECX[1];
  iVar3 = *in_ECX;
  if (local_10 - iVar3 >> 2 != 0) {
    do {
      iVar1 = local_18 * 4;
      iVar4 = iVar3;
      if (*(int *)(*(int *)(iVar1 + iVar3) + 0x2c) == 0) {
        uVar5 = *(uint *)(param_1 + 0x19d78);
        if (7 < uVar5) {
LAB_009bd2e7:
          FUN_00a112c0(4,"Number of players exceeds supported player limit (%d)!\n",8);
          break;
        }
        if (*(char *)(DAT_00c71678 + 0x269ea) == '\0') {
          FUN_007a6680(1);
          iVar4 = *in_ECX;
          if ((uint)(in_ECX[1] - iVar4 >> 2) < (uint)(local_10 - iVar3 >> 2)) {
            local_18 = local_18 - 1;
            goto LAB_009bd2ca;
          }
          uVar5 = *(uint *)(param_1 + 0x19d78);
        }
        *(uint *)(*(int *)(iVar1 + iVar4) + 0x1620) = uVar5;
        FUN_007b0be0(*(int *)(param_1 + 0x19d78) * 0x5dc + 0x19d7c + param_1,1);
        uVar5 = *(int *)(param_1 + 0x19d78) + 1;
        *(uint *)(param_1 + 0x19d78) = uVar5;
        iVar4 = *in_ECX;
        if (*(int *)(*(int *)(iVar4 + iVar1) + 0x1e6c) != 0) {
          if (7 < uVar5) goto LAB_009bd2e7;
          if (*(char *)(DAT_00c71678 + 0x269ea) == '\0') {
            FUN_007a6680(1);
            uVar5 = *(uint *)(param_1 + 0x19d78);
            iVar4 = *in_ECX;
          }
          *(uint *)(*(int *)(*(int *)(iVar1 + iVar4) + 0x1e6c) + 0x1620) = uVar5;
          FUN_007b0be0(*(int *)(param_1 + 0x19d78) * 0x5dc + 0x19d7c + param_1,1);
          *(undefined4 *)(*(int *)(param_1 + 0x19d78) * 0x5dc + 0x1a2a4 + param_1) = 0xffffffff;
          *(int *)(param_1 + 0x19d78) = *(int *)(param_1 + 0x19d78) + 1;
          iVar4 = *in_ECX;
        }
      }
LAB_009bd2ca:
      local_10 = in_ECX[1];
      local_18 = local_18 + 1;
      iVar3 = iVar4;
    } while (local_18 < (uint)(local_10 - iVar4 >> 2));
  }
  piVar2 = in_ECX + 0x20;
  puVar6 = (undefined4 *)(param_1 + 0x1cc5c);
  local_14 = 4;
  do {
    if (*piVar2 == 0) {
      *puVar6 = 0xffffffff;
    }
    else {
      FUN_007b0be0(puVar6,1);
    }
    piVar2 = piVar2 + 1;
    puVar6 = puVar6 + 0x177;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  *(int *)(param_1 + 0x19f68) = in_ECX[0x2a];
  *(int *)(param_1 + 0x19f80) = in_ECX[0x29];
  *(int *)(param_1 + 0x19f6c) = in_ECX[0x24];
  *(int *)(param_1 + 0x19f70) = in_ECX[0x25];
  *(int *)(param_1 + 0x19f74) = in_ECX[0x26];
  *(int *)(param_1 + 0x19f78) = in_ECX[0x27];
  *(int *)(param_1 + 0x19f7c) = in_ECX[0x28];
  return;
}

