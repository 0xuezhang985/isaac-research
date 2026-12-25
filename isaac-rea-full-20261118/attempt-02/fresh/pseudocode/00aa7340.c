/* Static decompiler output; not original source. Address 0x00aa7340 */

void FUN_00aa7340(void)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0x118)) {
    local_c = 0;
    do {
      iVar1 = *(int *)(in_ECX + 0x19c) + local_c;
      if (*(int *)(iVar1 + 0x10) == 0) {
LAB_00aa73e2:
        if (*(int *)(in_ECX + 0x60) == 0) {
          free(*(void **)(iVar1 + 0x14));
        }
      }
      else {
        local_10 = 0;
        if (0 < *(int *)((uint)*(byte *)(iVar1 + 0xd) * 0x830 + 4 + *(int *)(in_ECX + 0x8c))) {
          do {
            if (*(int *)(in_ECX + 0x60) == 0) {
              free(*(void **)(*(int *)(iVar1 + 0x10) + local_10 * 4));
            }
            local_10 = local_10 + 1;
          } while (local_10 <
                   *(int *)((uint)*(byte *)(iVar1 + 0xd) * 0x830 + 4 + *(int *)(in_ECX + 0x8c)));
        }
        if (*(int *)(in_ECX + 0x60) == 0) {
          free(*(void **)(iVar1 + 0x10));
          goto LAB_00aa73e2;
        }
      }
      local_8 = local_8 + 1;
      local_c = local_c + 0x18;
    } while (local_8 < *(int *)(in_ECX + 0x118));
  }
  if (*(int *)(in_ECX + 0x8c) != 0) {
    local_10 = 0;
    if (0 < *(int *)(in_ECX + 0x88)) {
      local_c = 0;
      do {
        iVar2 = *(int *)(in_ECX + 0x8c) + local_c;
        iVar1 = *(int *)(in_ECX + 0x60);
        if (iVar1 == 0) {
          free(*(void **)(iVar2 + 8));
          iVar1 = *(int *)(in_ECX + 0x60);
          if (iVar1 == 0) {
            free(*(void **)(iVar2 + 0x1c));
            iVar1 = *(int *)(in_ECX + 0x60);
            if (iVar1 == 0) {
              free(*(void **)(iVar2 + 0x20));
              iVar1 = *(int *)(in_ECX + 0x60);
              if (iVar1 == 0) {
                free(*(void **)(iVar2 + 0x824));
                iVar1 = *(int *)(in_ECX + 0x60);
              }
            }
          }
        }
        if (iVar1 == 0) {
          free((void *)(-(uint)(*(int *)(iVar2 + 0x828) != 0) & *(int *)(iVar2 + 0x828) - 4U));
        }
        local_10 = local_10 + 1;
        local_c = local_c + 0x830;
      } while (local_10 < *(int *)(in_ECX + 0x88));
    }
    if (*(int *)(in_ECX + 0x60) == 0) {
      free(*(void **)(in_ECX + 0x8c));
    }
  }
  iVar1 = *(int *)(in_ECX + 0x60);
  if (iVar1 == 0) {
    free(*(void **)(in_ECX + 0x114));
    iVar1 = *(int *)(in_ECX + 0x60);
  }
  if (iVar1 == 0) {
    free(*(void **)(in_ECX + 0x19c));
    iVar1 = *(int *)(in_ECX + 0x60);
  }
  iVar3 = 0;
  iVar2 = iVar1;
  if (0 < *(int *)(in_ECX + 0x1a0)) {
    local_10 = 0;
    do {
      if (iVar1 == 0) {
        free(*(void **)(*(int *)(in_ECX + 0x1a4) + 4 + local_10));
        iVar1 = *(int *)(in_ECX + 0x60);
        iVar2 = iVar1;
      }
      iVar3 = iVar3 + 1;
      local_10 = local_10 + 0x28;
    } while (iVar3 < *(int *)(in_ECX + 0x1a0));
  }
  if (iVar2 == 0) {
    free(*(void **)(in_ECX + 0x1a4));
  }
  local_c = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    puVar4 = (undefined4 *)(in_ECX + 0x3b0);
    do {
      if (((*(int *)(in_ECX + 0x60) == 0) &&
          (free((void *)puVar4[-0x20]), *(int *)(in_ECX + 0x60) == 0)) &&
         (free((void *)*puVar4), *(int *)(in_ECX + 0x60) == 0)) {
        free((void *)puVar4[0x11]);
      }
      local_c = local_c + 1;
      puVar4 = puVar4 + 1;
    } while (local_c < *(int *)(in_ECX + 4));
  }
  puVar4 = (undefined4 *)(in_ECX + 0x444);
  local_10 = 2;
  do {
    if (((*(int *)(in_ECX + 0x60) == 0) && (free((void *)puVar4[-2]), *(int *)(in_ECX + 0x60) == 0))
       && ((free((void *)*puVar4), *(int *)(in_ECX + 0x60) == 0 &&
           (free((void *)puVar4[2]), *(int *)(in_ECX + 0x60) == 0)))) {
      free((void *)puVar4[4]);
    }
    puVar4 = puVar4 + 1;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  if (*(int *)(in_ECX + 0x1c) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x14) + 0x34))();
  }
  return;
}

