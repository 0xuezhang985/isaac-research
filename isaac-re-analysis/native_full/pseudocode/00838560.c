/* Static decompiler output; not original source. Address 0x00838560 */

undefined4 FUN_00838560(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  byte bVar13;
  int in_ECX;
  uint uVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  char local_8;
  char local_7;
  undefined1 local_6;
  char local_5;
  
  local_20 = *(float *)(in_ECX + 0x14);
  local_c = 7;
  if ((*(int *)(in_ECX + 0xc) != 1) || (*(int *)(in_ECX + 8) != 1)) {
    return 0;
  }
  if ((*(char *)(DAT_00c7169c + 0xe7) != '\0') ||
     (((iVar15 = DAT_00c7169c, *(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
      ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0')))))) {
    iVar15 = *(int *)(DAT_00c71678 + 0x18300);
    local_14 = iVar15;
    local_10 = in_ECX;
    iVar10 = FUN_009be080(0xee,DAT_00c71678 + 0x1baa8,1);
    local_8 = iVar10 != 0;
    iVar10 = FUN_009be080(0xef,DAT_00c71678 + 0x1baa8,1);
    local_6 = iVar10 != 0;
    iVar10 = *(int *)(iVar15 + 0x1264);
    bVar8 = false;
    bVar7 = false;
    if (iVar10 == 0) {
      bVar6 = false;
      local_5 = '\0';
      bVar7 = false;
      bVar8 = false;
    }
    else {
      piVar12 = *(int **)(iVar15 + 0x125c);
      do {
        iVar15 = *piVar12;
        if ((*(int *)(iVar15 + 0x28) == 5) && (*(int *)(iVar15 + 0x2c) == 100)) {
          if (*(int *)(iVar15 + 0x30) == 0xee) {
            bVar7 = true;
          }
          else if (*(int *)(iVar15 + 0x30) == 0xef) {
            bVar8 = true;
          }
        }
        piVar12 = piVar12 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      local_5 = '\0';
      bVar16 = false;
      bVar6 = false;
      uVar14 = 0;
      do {
        iVar15 = *(int *)(*(int *)(*(int *)(local_14 + 0x125c) + uVar14 * 4) + 0x28);
        if (iVar15 == 0x10f) {
          local_5 = '\x01';
        }
        else {
          bVar6 = bVar16;
          if (iVar15 == 0x110) {
            bVar6 = true;
            bVar16 = true;
          }
        }
        uVar14 = uVar14 + 1;
        in_ECX = local_10;
      } while (uVar14 < *(uint *)(local_14 + 0x1264));
    }
    puVar2 = *(undefined4 **)(*(int *)(DAT_00c71678 + 0x18300) + 0x7300);
    for (puVar3 = (undefined4 *)*puVar2; puVar3 != puVar2; puVar3 = (undefined4 *)*puVar3) {
      if (puVar3[4] == 0x10f) {
        local_5 = '\x01';
      }
      else if (puVar3[4] == 0x110) {
        bVar6 = true;
      }
      in_ECX = local_10;
    }
    local_18 = *(float *)(DAT_00c71678 + 0x2654c);
    bVar16 = (*(uint *)(DAT_00c71678 + 0x26548) & 0x2000000) != 0;
    bVar17 = (*(uint *)(DAT_00c71678 + 0x26548) & 0x4000000) == 0;
    if ((((!bVar16) && (!bVar17)) || ((bVar6 && (local_5 == '\0')))) ||
       ((((!bVar7 && (local_8 == '\0')) && ((bool)local_6)) && (local_5 == '\0')))) {
      local_7 = '\x01';
    }
    else {
      local_7 = '\0';
    }
    if ((((bVar16) && (bVar17)) || ((local_5 != '\0' && (!bVar6)))) ||
       ((((!bVar8 && (!(bool)local_6)) && (local_8 != '\0')) && (!bVar6)))) {
      local_8 = '\x01';
    }
    else {
      local_8 = '\0';
    }
    if (local_20 == 0.0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar5 = (code *)swi(3);
      uVar11 = (*pcVar5)();
      return uVar11;
    }
    uVar14 = (uint)local_20 >> 5 ^ (uint)local_20;
    uVar14 = uVar14 << 9 ^ uVar14;
    bVar13 = (byte)local_c;
    uVar14 = uVar14 >> (bVar13 & 0x1f) ^ uVar14;
    if ((((uVar14 & 1) == 0) && (local_8 == '\0')) || (local_7 != '\0')) {
      if (uVar14 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar5 = (code *)swi(3);
        uVar11 = (*pcVar5)();
        return uVar11;
      }
      uVar14 = uVar14 >> 5 ^ uVar14;
      uVar14 = uVar14 << 9 ^ uVar14;
      iVar15 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
      local_24 = (float)(*(int *)(in_ECX + 0x24) % iVar15) * 40.0 + 40.0;
      local_20 = (float)(*(int *)(in_ECX + 0x24) / iVar15) * 40.0 + 120.0;
      piVar12 = (int *)FUN_00428b20(0x10f,0,&local_24,&DAT_00c7b640,0,0,
                                    uVar14 >> (bVar13 & 0x1f) ^ uVar14);
      iVar15 = DAT_00c71678;
      puVar2 = (undefined4 *)(DAT_00c71678 + 0x2654c);
      *(uint *)(DAT_00c71678 + 0x26548) = *(uint *)(DAT_00c71678 + 0x26548) | 0x2000000;
      *(undefined4 *)(iVar15 + 0x2654c) = *puVar2;
    }
    else {
      if (uVar14 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar5 = (code *)swi(3);
        uVar11 = (*pcVar5)();
        return uVar11;
      }
      uVar14 = uVar14 >> 5 ^ uVar14;
      uVar14 = uVar14 << 9 ^ uVar14;
      iVar15 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
      local_1c = (float)(*(int *)(in_ECX + 0x24) % iVar15) * 40.0 + 40.0;
      local_18 = (float)(*(int *)(in_ECX + 0x24) / iVar15) * 40.0 + 120.0;
      piVar12 = (int *)FUN_00428b20(0x110,0,&local_1c,&DAT_00c7b640,0,0,
                                    uVar14 >> (bVar13 & 0x1f) ^ uVar14);
      iVar15 = DAT_00c71678;
      puVar2 = (undefined4 *)(DAT_00c71678 + 0x2654c);
      *(uint *)(DAT_00c71678 + 0x26548) = *(uint *)(DAT_00c71678 + 0x26548) | 0x4000000;
      *(undefined4 *)(iVar15 + 0x2654c) = *puVar2;
    }
    iVar15 = *(int *)(iVar15 + 0x18300);
    cVar9 = (**(code **)(*piVar12 + 0x48))();
    if ((cVar9 != '\0') && (piVar12[10] != 0x362)) {
      piVar1 = (int *)(iVar15 + 0x12c0);
      *piVar1 = *piVar1 + 1;
      cVar9 = (**(code **)(*piVar12 + 0x4c))();
      if (cVar9 != '\0') {
        piVar1 = (int *)(iVar15 + 0x12c8);
        *piVar1 = *piVar1 + 1;
      }
    }
    (**(code **)(*piVar12 + 0xc))();
    if ((*(int *)(DAT_00c71678 + 4) == 4) || (*(int *)(DAT_00c71678 + 4) == 5)) {
      uVar11 = 0x29;
    }
    else {
      uVar11 = 9;
      if ((*(uint *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) >> 6 & 1) != 0) {
        uVar11 = 0x1a;
      }
    }
    FUN_007e1e70(uVar11,0x3da3d70a);
    if (*(int **)(local_10 + 0x154) != (int *)0x0) {
      (**(code **)(**(int **)(local_10 + 0x154) + 0x28))();
      *(undefined4 *)(local_10 + 0x154) = 0;
    }
    if (*(uint *)(local_10 + 0x24) < 0x1c0) {
      *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + *(uint *)(local_10 + 0x24) * 4) = 0
      ;
    }
    *(undefined4 *)(local_10 + 0xc) = 2;
    uVar14 = 0;
    iVar15 = 0x724;
    do {
      uVar14 = uVar14 + 1;
      if (((uVar14 < 9) &&
          (iVar10 = *(int *)(iVar15 + *(int *)(DAT_00c71678 + 0x18300)), iVar10 != 0)) &&
         (*(int *)(iVar10 + 0xc) != 1)) {
        *(undefined4 *)(iVar10 + 0xc) = 1;
        FUN_0070ee40();
        iVar4 = *(int *)(iVar10 + 0x15c);
        if ((((iVar4 == 7) || (iVar10 = *(int *)(iVar10 + 0x160), iVar10 == 7)) ||
            ((iVar4 == 8 || ((iVar10 == 8 || (iVar4 == 0x1d)))))) || (iVar10 == 0x1d)) {
          FUN_0040ccd0(&DAT_00b1d644,4);
        }
      }
      iVar15 = iVar15 + 4;
    } while (iVar15 < 0x744);
    iVar15 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4);
    *(uint *)(iVar15 + 0x44) = *(uint *)(iVar15 + 0x44) & 0xfffffffe;
  }
  return CONCAT31((int3)((uint)iVar15 >> 8),1);
}

