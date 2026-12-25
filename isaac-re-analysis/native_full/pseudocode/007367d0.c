/* Static decompiler output; not original source. Address 0x007367d0 */

void FUN_007367d0(int param_1)

{
  int *piVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 *in_ECX;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  size_t _Size;
  int iVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  uint local_24;
  int *local_1c;
  uint local_18;
  
  local_18 = 0x1f;
  piVar14 = in_ECX + 2;
  local_1c = (int *)(param_1 + 0x174);
  piVar10 = (int *)(param_1 + 4);
  do {
    pvVar4 = (void *)*piVar10;
    uVar13 = (piVar14[1] - *piVar14) / 0x18;
    iVar9 = piVar10[-1];
    uVar5 = (int)pvVar4 - iVar9 >> 2;
    if (uVar13 < uVar5) {
      pvVar4 = (void *)(iVar9 + uVar13 * 4);
LAB_0073686a:
      *piVar10 = (int)pvVar4;
    }
    else if (uVar5 < uVar13) {
      if (uVar13 <= (uint)(piVar10[1] - iVar9 >> 2)) {
        _Size = (uVar13 - uVar5) * 4;
        memset(pvVar4,0,_Size);
        pvVar4 = (void *)((int)pvVar4 + _Size);
        goto LAB_0073686a;
      }
      FUN_00732240(uVar13,uVar5);
    }
    iVar9 = *piVar14;
    local_24 = 0;
    iVar6 = piVar14[1] - iVar9;
    iVar12 = iVar6 >> 0x1f;
    if (iVar6 / 0x18 + iVar12 != iVar12) {
      iVar12 = 0;
      puVar11 = (undefined4 *)piVar10[-1];
      do {
        iVar12 = iVar12 + 0x18;
        local_24 = local_24 + 1;
        *puVar11 = *(undefined4 *)(iVar9 + -0x10 + iVar12);
        puVar11 = puVar11 + 1;
      } while (local_24 < (uint)((piVar14[1] - *piVar14) / 0x18));
    }
    piVar10 = piVar10 + 3;
    piVar1 = piVar14 + 0xb;
    piVar14 = piVar14 + 0xd;
    *local_1c = *piVar1;
    local_1c = local_1c + 1;
    local_18 = local_18 + -1;
    if (local_18 == 0) {
      *(undefined4 *)(param_1 + 0x1f0) = *in_ECX;
      *(undefined4 *)(param_1 + 500) = in_ECX[0x194];
      *(undefined4 *)(param_1 + 0x1f8) = in_ECX[0x195];
      *(undefined4 *)(param_1 + 0x1fc) = in_ECX[0x199];
      *(undefined4 *)(param_1 + 0x200) = in_ECX[0x19d];
      *(undefined4 *)(param_1 + 0x204) = in_ECX[0x19e];
      FUN_00423090(in_ECX[0x1a2],param_1);
      local_18 = 0;
      if (in_ECX[0x1a2] != 0) {
        do {
          uVar15 = local_18 >> 5;
          uVar5 = local_18 & 0x1f;
          uVar13 = *(uint *)(*(int *)(param_1 + 0x208) + uVar15 * 4);
          if ((*(uint *)(in_ECX[0x19f] + uVar15 * 4) & 1 << (sbyte)uVar5) == 0) {
            uVar13 = uVar13 & ~(1 << uVar5);
          }
          else {
            uVar13 = uVar13 | 1 << uVar5;
          }
          *(uint *)(*(int *)(param_1 + 0x208) + uVar15 * 4) = uVar13;
          local_18 = local_18 + 1;
        } while (local_18 < (uint)in_ECX[0x1a2]);
      }
      FUN_00423090((int)(in_ECX[0x1e6] - in_ECX[0x1e5]) >> 3,(int *)(param_1 + 0x218));
      uVar13 = 0;
      iVar9 = in_ECX[0x1e5];
      if (in_ECX[0x1e6] - iVar9 >> 3 != 0) {
        do {
          uVar15 = uVar13 >> 5;
          iVar12 = *(int *)(param_1 + 0x218);
          uVar5 = *(uint *)(iVar12 + uVar15 * 4);
          if (*(char *)(iVar9 + 4 + uVar13 * 8) == '\0') {
            uVar5 = uVar5 & ~(1 << (uVar13 & 0x1f));
          }
          else {
            uVar5 = uVar5 | 1 << (uVar13 & 0x1f);
          }
          uVar13 = uVar13 + 1;
          *(uint *)(iVar12 + uVar15 * 4) = uVar5;
          iVar9 = in_ECX[0x1e5];
        } while (uVar13 < (uint)(in_ECX[0x1e6] - iVar9 >> 3));
      }
      puVar11 = in_ECX + 0x1e9;
      uVar13 = 0;
      puVar8 = (undefined4 *)(param_1 + 0x228);
      do {
        uVar3 = *puVar11;
        puVar11 = puVar11 + 1;
        *puVar8 = uVar3;
        puVar8 = puVar8 + 1;
        *(undefined1 *)(param_1 + 0x264 + uVar13) = *(undefined1 *)((int)in_ECX + uVar13 + 0x7e0);
        uVar13 = uVar13 + 1;
      } while (uVar13 < 0xf);
      puVar7 = (undefined2 *)(param_1 + 0x274);
      puVar11 = in_ECX + 0x1fc;
      iVar9 = 0x1f;
      do {
        uVar2 = *(undefined2 *)puVar11;
        puVar11 = (undefined4 *)((int)puVar11 + 2);
        *puVar7 = uVar2;
        puVar7 = puVar7 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      return;
    }
  } while( true );
}

