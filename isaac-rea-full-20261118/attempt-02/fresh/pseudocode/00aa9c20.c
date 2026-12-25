/* Static decompiler output; not original source. Address 0x00aa9c20 */

void FUN_00aa9c20(void)

{
  void *pvVar1;
  void *_Memory;
  undefined4 *_Memory_00;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  int *piVar4;
  int local_10;
  int local_c;
  
  _Memory = (void *)in_ECX[7];
  if (_Memory != (void *)0x0) {
    iVar3 = 0;
    if (0 < *(int *)((int)_Memory + 8)) {
      puVar2 = (undefined4 *)((int)_Memory + 0x20);
      do {
        if ((void *)*puVar2 != (void *)0x0) {
          free((void *)*puVar2);
        }
        iVar3 = iVar3 + 1;
        puVar2 = puVar2 + 1;
      } while (iVar3 < *(int *)((int)_Memory + 8));
    }
    local_c = 0;
    if (0 < *(int *)((int)_Memory + 0xc)) {
      piVar4 = (int *)((int)_Memory + 0x120);
      do {
        if (piVar4[0x40] != 0) {
          (**(code **)((&PTR_PTR_00b4f9b4)[*piVar4] + 8))(piVar4[0x40]);
        }
        local_c = local_c + 1;
        piVar4 = piVar4 + 1;
      } while (local_c < *(int *)((int)_Memory + 0xc));
    }
    local_c = 0;
    if (0 < *(int *)((int)_Memory + 0x10)) {
      piVar4 = (int *)((int)_Memory + 800);
      do {
        if (piVar4[0x40] != 0) {
          (**(code **)((&PTR_DAT_00b4f938)[*piVar4] + 0xc))(piVar4[0x40]);
        }
        local_c = local_c + 1;
        piVar4 = piVar4 + 1;
      } while (local_c < *(int *)((int)_Memory + 0x10));
    }
    local_c = 0;
    if (0 < *(int *)((int)_Memory + 0x14)) {
      piVar4 = (int *)((int)_Memory + 0x520);
      do {
        if (piVar4[0x40] != 0) {
          (**(code **)((&PTR_DAT_00b4f7b4)[*piVar4] + 0xc))(piVar4[0x40]);
        }
        local_c = local_c + 1;
        piVar4 = piVar4 + 1;
      } while (local_c < *(int *)((int)_Memory + 0x14));
    }
    local_10 = 0;
    if (0 < *(int *)((int)_Memory + 0x18)) {
      puVar2 = (undefined4 *)((int)_Memory + 0x720);
      local_c = 0;
      do {
        _Memory_00 = (undefined4 *)*puVar2;
        if ((_Memory_00 != (undefined4 *)0x0) && (_Memory_00[9] != 0)) {
          if ((void *)_Memory_00[8] != (void *)0x0) {
            free((void *)_Memory_00[8]);
          }
          if ((void *)_Memory_00[2] != (void *)0x0) {
            free((void *)_Memory_00[2]);
          }
          *_Memory_00 = 0;
          _Memory_00[1] = 0;
          _Memory_00[2] = 0;
          _Memory_00[3] = 0;
          _Memory_00[4] = 0;
          _Memory_00[5] = 0;
          _Memory_00[6] = 0;
          _Memory_00[7] = 0;
          *(undefined8 *)(_Memory_00 + 8) = 0;
          free(_Memory_00);
        }
        if (*(int *)((int)_Memory + 0xb20) != 0) {
          pvVar1 = (void *)(local_c + *(int *)((int)_Memory + 0xb20));
          if (*(void **)((int)pvVar1 + 0x10) != (void *)0x0) {
            free(*(void **)((int)pvVar1 + 0x10));
          }
          if (*(void **)((int)pvVar1 + 0x14) != (void *)0x0) {
            free(*(void **)((int)pvVar1 + 0x14));
          }
          if (*(void **)((int)pvVar1 + 0x18) != (void *)0x0) {
            free(*(void **)((int)pvVar1 + 0x18));
          }
          if (*(void **)((int)pvVar1 + 0x1c) != (void *)0x0) {
            free(*(void **)((int)pvVar1 + 0x1c));
          }
          if (*(void **)((int)pvVar1 + 0x20) != (void *)0x0) {
            free(*(void **)((int)pvVar1 + 0x20));
          }
          memset(pvVar1,0,0x38);
        }
        puVar2 = puVar2 + 1;
        local_10 = local_10 + 1;
        local_c = local_c + 0x38;
      } while (local_10 < *(int *)((int)_Memory + 0x18));
    }
    if (*(void **)((int)_Memory + 0xb20) != (void *)0x0) {
      free(*(void **)((int)_Memory + 0xb20));
    }
    local_10 = 0;
    if (0 < *(int *)((int)_Memory + 0x1c)) {
      puVar2 = (undefined4 *)((int)_Memory + 0xb24);
      do {
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          memset(pvVar1,0,0x208);
          free(pvVar1);
        }
        local_10 = local_10 + 1;
        puVar2 = puVar2 + 1;
      } while (local_10 < *(int *)((int)_Memory + 0x1c));
    }
    free(_Memory);
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  return;
}

