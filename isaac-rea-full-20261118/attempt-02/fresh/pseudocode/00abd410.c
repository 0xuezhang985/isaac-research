/* Static decompiler output; not original source. Address 0x00abd410 */

void FUN_00abd410(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  undefined4 *puVar5;
  int in_EDX;
  undefined4 *puVar6;
  int local_28;
  int local_10;
  int local_c;
  
  local_c = *(int *)(param_3 + 4);
  local_28 = 1;
  if (0 < local_c) {
    piVar1 = (int *)(param_3 + (local_c + 1) * 4);
    local_10 = in_ECX;
    do {
      iVar2 = local_10 / *piVar1;
      iVar3 = (in_ECX / local_10) * iVar2;
      iVar4 = 1 - local_28;
      if (*piVar1 == 4) {
        FUN_00abc0b0();
        local_28 = iVar4;
      }
      else if (*piVar1 == 2) {
        if (iVar4 == 0) {
          FUN_00abbe90();
          local_28 = iVar4;
        }
        else {
          FUN_00abbe90(param_1);
          local_28 = iVar4;
        }
      }
      else {
        if (in_ECX / local_10 != 1) {
          local_28 = iVar4;
        }
        if (local_28 == 0) {
          FUN_00abc500(iVar2,iVar3);
          local_28 = 1;
        }
        else {
          FUN_00abc500(iVar2,iVar3,param_1,param_1,param_1);
          local_28 = 0;
        }
      }
      piVar1 = piVar1 + -1;
      local_c = local_c + -1;
      local_10 = iVar2;
    } while (local_c != 0);
    if (local_28 != 1) {
      iVar2 = 0;
      if (3 < in_ECX) {
        iVar3 = (in_ECX - 4U >> 2) + 1;
        iVar2 = iVar3 * 4;
        puVar5 = (undefined4 *)(in_EDX + 4);
        puVar6 = (undefined4 *)(param_1 + 0xc);
        do {
          puVar5[-1] = puVar6[-3];
          *puVar5 = *(undefined4 *)((param_1 - in_EDX) + -0x10 + (int)(puVar5 + 4));
          puVar5[1] = puVar6[-1];
          puVar5[2] = *puVar6;
          iVar3 = iVar3 + -1;
          puVar5 = puVar5 + 4;
          puVar6 = puVar6 + 4;
        } while (iVar3 != 0);
      }
      if (iVar2 < in_ECX) {
        iVar3 = in_ECX - iVar2;
        puVar5 = (undefined4 *)(in_EDX + iVar2 * 4);
        do {
          *puVar5 = *(undefined4 *)((param_1 - in_EDX) + (int)puVar5);
          iVar3 = iVar3 + -1;
          puVar5 = puVar5 + 1;
        } while (iVar3 != 0);
      }
    }
  }
  return;
}

