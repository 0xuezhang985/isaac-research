/* Static decompiler output; not original source. Address 0x00aca440 */

int FUN_00aca440(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x120);
  iVar3 = *(int *)(param_1 + 0x198);
  while ((*(int *)(param_1 + 0x7c) < *(int *)(param_1 + 0x84) ||
         ((*(int *)(param_1 + 0x7c) == *(int *)(param_1 + 0x84) &&
          (*(uint *)(param_1 + 0x80) <= *(uint *)(param_1 + 0x88)))))) {
    iVar2 = (*(code *)**(undefined4 **)(param_1 + 0x1a0))(param_1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    puVar5 = (uint *)(*(int *)(param_1 + 0xc4) + 0xc);
    local_c = (undefined4 *)(iVar3 + 0x88);
    do {
      iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x1c))
                        (param_1,*local_c,*(int *)(param_1 + 0x88) * *puVar5,*puVar5,0);
      if (*(uint *)(param_1 + 0x88) < iVar1 - 1U) {
        uVar4 = *puVar5;
      }
      else {
        uVar4 = puVar5[5] % *puVar5;
        if (puVar5[5] % *puVar5 == 0) {
          uVar4 = *puVar5;
        }
      }
      iVar2 = 0;
      if (0 < (int)uVar4) {
        do {
          memcpy(*(void **)(*(int *)(param_2 + local_8 * 4) + iVar2 * 4),
                 *(void **)(iVar3 + iVar2 * 4),puVar5[4]);
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)uVar4);
      }
      puVar5 = puVar5 + 0x16;
      local_c = local_c + 1;
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(param_1 + 0x24));
  }
  *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
  return 4 - (uint)(*(uint *)(param_1 + 0x88) < *(uint *)(param_1 + 0x120));
}

