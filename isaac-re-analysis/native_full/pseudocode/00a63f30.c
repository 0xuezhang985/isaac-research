/* Static decompiler output; not original source. Address 0x00a63f30 */

void FUN_00a63f30(void)

{
  void *_Memory;
  void *_Memory_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 *in_ECX;
  void *pvVar20;
  undefined4 *in_EDX;
  void *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if (in_ECX != (undefined4 *)0x0) {
    local_8 = (undefined4 *)*in_ECX;
  }
  if ((in_EDX != (undefined4 *)0x0) && (_Memory = (void *)*in_EDX, _Memory != (void *)0x0)) {
    if (local_8 != (undefined4 *)0x0) {
      if (*(void **)((int)_Memory + 0x38) != (void *)0x0) {
        free(*(void **)((int)_Memory + 0x38));
      }
      if (*(void **)((int)_Memory + 0xa0) != (void *)0x0) {
        free(*(void **)((int)_Memory + 0xa0));
      }
      if (*(void **)((int)_Memory + 0xac) != (void *)0x0) {
        free(*(void **)((int)_Memory + 0xac));
      }
    }
    local_10 = *(void **)((int)_Memory + 0xb0);
    if (local_10 != (void *)0x0) {
      local_c = 0;
      pvVar20 = local_10;
      if (*(char *)((int)_Memory + 0xb5) != '\0') {
        do {
          if ((local_8 != (undefined4 *)0x0) &&
             (_Memory_00 = *(void **)((int)pvVar20 + local_c * 4), _Memory_00 != (void *)0x0)) {
            free(_Memory_00);
            pvVar20 = *(void **)((int)_Memory + 0xb0);
            local_10 = pvVar20;
          }
          local_c = local_c + 1;
        } while (local_c < (int)(uint)*(byte *)((int)_Memory + 0xb5));
      }
      if ((local_8 != (undefined4 *)0x0) && (local_10 != (void *)0x0)) {
        free(local_10);
      }
    }
    free(_Memory);
    *in_EDX = 0;
  }
  if (local_8 != (undefined4 *)0x0) {
    FUN_00a95a10();
    if ((void *)local_8[0x29] != (void *)0x0) {
      free((void *)local_8[0x29]);
    }
    if ((void *)local_8[0x39] != (void *)0x0) {
      free((void *)local_8[0x39]);
    }
    if ((void *)local_8[0x38] != (void *)0x0) {
      free((void *)local_8[0x38]);
    }
    if ((void *)local_8[0x3a] != (void *)0x0) {
      free((void *)local_8[0x3a]);
    }
    if ((void *)local_8[0x3b] != (void *)0x0) {
      free((void *)local_8[0x3b]);
    }
    if ((void *)local_8[0x3c] != (void *)0x0) {
      free((void *)local_8[0x3c]);
    }
    if ((void *)local_8[0x3d] != (void *)0x0) {
      free((void *)local_8[0x3d]);
    }
    if ((void *)local_8[0x82] != (void *)0x0) {
      free((void *)local_8[0x82]);
    }
    if ((void *)local_8[0x7d] != (void *)0x0) {
      free((void *)local_8[0x7d]);
    }
    if ((void *)local_8[0x7e] != (void *)0x0) {
      free((void *)local_8[0x7e]);
    }
    if ((void *)local_8[0x7f] != (void *)0x0) {
      free((void *)local_8[0x7f]);
    }
    if ((void *)local_8[0x80] != (void *)0x0) {
      free((void *)local_8[0x80]);
    }
    if ((void *)local_8[0x81] != (void *)0x0) {
      free((void *)local_8[0x81]);
    }
    uVar4 = *local_8;
    uVar5 = local_8[1];
    uVar6 = local_8[2];
    uVar7 = local_8[3];
    uVar1 = local_8[0x10];
    uVar2 = local_8[0x11];
    uVar8 = local_8[4];
    uVar9 = local_8[5];
    uVar10 = local_8[6];
    uVar11 = local_8[7];
    uVar12 = local_8[8];
    uVar13 = local_8[9];
    uVar14 = local_8[10];
    uVar15 = local_8[0xb];
    uVar16 = local_8[0xc];
    uVar17 = local_8[0xd];
    uVar18 = local_8[0xe];
    uVar19 = local_8[0xf];
    uVar3 = local_8[0x12];
    memset(local_8 + 0x13,0,0x1c0);
    *local_8 = uVar4;
    local_8[1] = uVar5;
    local_8[2] = uVar6;
    local_8[3] = uVar7;
    local_8[0x10] = uVar1;
    local_8[0x11] = uVar2;
    local_8[0x12] = uVar3;
    local_8[4] = uVar8;
    local_8[5] = uVar9;
    local_8[6] = uVar10;
    local_8[7] = uVar11;
    local_8[8] = uVar12;
    local_8[9] = uVar13;
    local_8[10] = uVar14;
    local_8[0xb] = uVar15;
    local_8[0xc] = uVar16;
    local_8[0xd] = uVar17;
    local_8[0xe] = uVar18;
    local_8[0xf] = uVar19;
    free(local_8);
    *in_ECX = 0;
  }
  return;
}

