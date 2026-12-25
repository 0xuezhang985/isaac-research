/* Static decompiler output; not original source. Address 0x004d64f0 */

void FUN_004d64f0(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  undefined1 local_150 [4];
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 local_12c;
  undefined4 local_128;
  float local_124;
  float local_120;
  undefined4 local_11c;
  uint local_118;
  uint local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined1 local_ec;
  undefined4 local_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  uint local_a0;
  uint local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74;
  undefined4 local_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined8 local_58;
  int local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  float local_3c;
  float local_38;
  undefined8 local_30;
  int local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af38bb;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(uint *)(DAT_00c71678 + 0x2654c) & 0x4000) == 0) {
    FUN_00703670(0x32);
    local_14 = 0x242;
    FUN_00956780(uVar5);
    FUN_0092dc30(local_14,0x3fe66666,2,0,0x3f4ccccd,0);
    iVar8 = DAT_00c7169c;
    *(undefined4 *)(*(int *)(DAT_00c7169c + 0x29fbc) * 0x184 + 0x2a138 + DAT_00c7169c) = 0;
    *(undefined4 *)(*(int *)(iVar8 + 0x29fbc) * 0x184 + 0x2a13c + iVar8) = 0x3da3d70a;
    *(undefined4 *)(iVar8 + 0x2a2cc) = 0;
    iVar8 = DAT_00c71678;
    puVar6 = (undefined4 *)(DAT_00c71678 + 0x26548);
    *(uint *)(DAT_00c71678 + 0x2654c) = *(uint *)(DAT_00c71678 + 0x2654c) | 0x4000;
    uVar5 = 0;
    *(undefined4 *)(iVar8 + 0x26548) = *puVar6;
    do {
      piVar15 = (int *)(DAT_00c71678 + 0x14 + uVar5);
      if ((((piVar15[4] != 0) && (piVar15 != *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 4))) &&
          (*(int *)(piVar15[4] + 8) != 0x1d)) && (*piVar15 != -0x14)) {
        piVar15[0x11] = piVar15[0x11] | 9;
        piVar15[0xf] = piVar15[0xf] | 5;
        if (piVar15[0x10] == 0) {
          piVar15[0x10] = 1;
        }
        piVar7 = (int *)piVar15[0x1d];
        if (piVar7 != (int *)piVar15[0x1e]) {
          do {
            if (*piVar7 == 5) {
              puVar6 = (undefined4 *)FUN_004d6f80(local_150,piVar7);
              piVar7 = (int *)*puVar6;
            }
            else {
              if (*piVar7 == 0x21) {
                piVar7[3] = 1;
              }
              piVar7 = piVar7 + 0x1e;
            }
          } while (piVar7 != (int *)piVar15[0x1e]);
        }
      }
      uVar5 = uVar5 + 0xb8;
    } while (uVar5 < 0x17ac8);
    local_48 = DAT_00c71678;
    local_4c = *(int *)(DAT_00c71678 + 0x18314) * 0xb8;
    iVar8 = *(int *)(DAT_00c71678 + 0x24 + local_4c);
    if ((iVar8 != 0) && ((*(byte *)(DAT_00c71678 + 0x58 + local_4c) & 1) != 0)) {
      local_40 = *(byte *)(iVar8 + 0x46) - 2;
      local_44 = *(byte *)(iVar8 + 0x47) - 2;
      uVar5 = *(uint *)(DAT_00c71678 + 0x70 + local_4c);
      local_14 = local_4c + 0x88 + DAT_00c71678;
      local_30 = 0xb00000001;
      local_30._4_4_ = 0xb;
      local_20 = 6;
      local_24 = 5;
      uVar14 = local_30._4_4_;
      uVar16 = 6;
      do {
        uVar17 = local_20;
        if (uVar5 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        bVar9 = (byte)local_30;
        uVar5 = uVar5 >> (bVar9 & 0x1f) ^ uVar5;
        uVar5 = uVar5 << ((byte)uVar14 & 0x1f) ^ uVar5;
        uVar5 = uVar5 >> ((byte)uVar16 & 0x1f) ^ uVar5;
        uVar13 = 0;
        if (local_40 != 0) {
          uVar13 = uVar5 % local_40;
        }
        iVar8 = uVar13 + 1;
        if (uVar5 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar14 = local_30._4_4_;
        uVar5 = uVar5 >> (bVar9 & 0x1f) ^ uVar5;
        bVar10 = (byte)((ulonglong)local_30 >> 0x20);
        uVar5 = uVar5 << (bVar10 & 0x1f) ^ uVar5;
        uVar5 = uVar5 >> ((byte)uVar16 & 0x1f) ^ uVar5;
        uVar13 = 0;
        if (local_44 != 0) {
          uVar13 = uVar5 % local_44;
        }
        iVar1 = uVar13 + 1;
        local_c4 = 0;
        uStack_c0 = 0;
        uStack_bc = 0xffffffff;
        uStack_b8 = 0xffffffff;
        local_d0 = 0;
        local_ac = (float)DAT_00c7b640;
        local_a8 = (float)DAT_00c7b644;
        local_cc = 0;
        local_c8 = 0;
        local_b4 = 0;
        local_b0 = 0;
        local_a4 = 0;
        local_a0 = 0;
        local_9c = 0;
        local_98 = 0;
        local_94 = 0;
        local_8c = 0xffffffff;
        local_88 = 0xffffffff;
        local_84 = 0x42700000;
        local_80 = 0x3f800000;
        local_7c = 0x3f800000;
        local_78 = 0;
        local_74 = 1;
        local_70 = 0;
        piStack_6c = (int *)0x0;
        uStack_68 = 0;
        piStack_64 = (int *)0x0;
        local_8 = 0;
        local_d4 = 0xd;
        if (uVar5 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar5 = uVar5 >> (bVar9 & 0x1f) ^ uVar5;
        uVar5 = uVar5 << (bVar10 & 0x1f) ^ uVar5;
        bVar11 = (byte)local_20;
        local_a0 = uVar5 >> (bVar11 & 0x1f) ^ uVar5;
        iVar2 = *(int *)(DAT_00c71678 + 0x18300);
        if (((iVar8 < 0) || (iVar12 = *(int *)(iVar2 + 0xc), iVar12 <= iVar8)) ||
           ((iVar1 < 0 || (*(int *)(iVar2 + 0x10) <= iVar1)))) {
          iVar12 = *(int *)(iVar2 + 0xc);
          iVar8 = -1;
        }
        else {
          iVar8 = iVar12 * iVar1 + iVar8;
        }
        local_3c = (float)(iVar8 % iVar12) * 40.0 + 40.0;
        local_1c = (float)(iVar8 / iVar12) * 40.0 + 120.0;
        local_9c = local_a0;
        if (local_a0 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar5 = local_a0 >> (bVar9 & 0x1f) ^ local_a0;
        local_58 = 0x100000003;
        uVar5 = uVar5 << (bVar10 & 0x1f) ^ uVar5;
        local_18 = 1.96182e-44;
        uVar5 = uVar5 >> (bVar11 & 0x1f) ^ uVar5;
        if (uVar5 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar13 = uVar5 >> 3 ^ uVar5;
        uVar13 = uVar13 << 1 ^ uVar13;
        uVar13 = uVar13 >> 0xe ^ uVar13;
        fVar18 = (float)((double)(int)uVar13 + (double)(&DAT_00bacb00)[-((int)uVar13 >> 0x1f)]) *
                 2.3283062e-10 * 3.14;
        fVar18 = fVar18 + fVar18;
        local_18 = fVar18;
        FUN_0041d520();
        local_38 = fVar18;
        FUN_0041d540();
        if (uVar5 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar5 = uVar5 >> ((byte)local_30 & 0x1f) ^ uVar5;
        local_84 = 0x40400000;
        uStack_bc = 0xffffffff;
        uVar5 = uVar5 << (bVar10 & 0x1f) ^ uVar5;
        uVar5 = uVar5 >> (bVar11 & 0x1f) ^ uVar5;
        iVar8 = *(int *)(local_48 + 0x8c + local_4c);
        fVar18 = (float)((double)(int)uVar5 + (double)(&DAT_00bacb00)[-((int)uVar5 >> 0x1f)]) *
                 2.3283062e-10 * 40.0;
        local_a8 = fVar18 * local_38 + local_1c;
        local_ac = fVar18 * local_18 + local_3c;
        if (iVar8 == *(int *)(local_48 + 0x90 + local_4c)) {
          FUN_004d7530(iVar8,&local_d4);
        }
        else {
          FUN_004d3130(&local_d4);
          *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + 0x78;
        }
        local_8 = 1;
        if (piStack_64 != (int *)0x0) {
          cVar4 = (**(code **)(*piStack_64 + 0xc))();
          if ((cVar4 != '\0') && (DAT_00c7e84c != (code *)0x0)) {
            (*DAT_00c7e84c)(&uStack_68);
          }
        }
        local_8 = 2;
        if (piStack_6c != (int *)0x0) {
          cVar4 = (**(code **)(*piStack_6c + 0xc))();
          if ((cVar4 != '\0') && (DAT_00c7e850 != (code *)0x0)) {
            (*DAT_00c7e850)(&local_70);
          }
        }
        local_24 = local_24 + -1;
        local_8 = 0xffffffff;
        uVar16 = uVar17;
      } while (local_24 != 0);
      local_24 = 0x32;
      do {
        uVar16 = local_20;
        local_8 = 0xffffffff;
        if (uVar5 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        bVar9 = (byte)local_30;
        uVar5 = uVar5 >> (bVar9 & 0x1f) ^ uVar5;
        uVar5 = uVar5 << ((byte)uVar14 & 0x1f) ^ uVar5;
        uVar5 = uVar5 >> ((byte)uVar17 & 0x1f) ^ uVar5;
        uVar13 = 0;
        if (local_40 != 0) {
          uVar13 = uVar5 % local_40;
        }
        iVar8 = uVar13 + 1;
        if (uVar5 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar14 = local_30._4_4_;
        uVar5 = uVar5 >> (bVar9 & 0x1f) ^ uVar5;
        bVar10 = (byte)((ulonglong)local_30 >> 0x20);
        uVar5 = uVar5 << (bVar10 & 0x1f) ^ uVar5;
        uVar5 = uVar5 >> ((byte)uVar17 & 0x1f) ^ uVar5;
        uVar13 = 0;
        if (local_44 != 0) {
          uVar13 = uVar5 % local_44;
        }
        iVar1 = uVar13 + 1;
        local_13c = 0;
        uStack_138 = 0;
        uStack_134 = 0xffffffff;
        uStack_130 = 0xffffffff;
        local_148 = 0;
        local_124 = (float)DAT_00c7b640;
        local_120 = (float)DAT_00c7b644;
        local_144 = 0;
        local_140 = 0;
        local_12c = 0;
        local_128 = 0;
        local_11c = 0;
        local_118 = 0;
        local_114 = 0;
        local_110 = 0;
        local_10c = 0;
        local_104 = 0xffffffff;
        local_100 = 0xffffffff;
        local_fc = 0x42700000;
        local_f8 = 0x3f800000;
        local_f4 = 0x3f800000;
        local_f0 = 0;
        local_ec = 1;
        local_e8 = 0;
        piStack_e4 = (int *)0x0;
        uStack_e0 = 0;
        piStack_dc = (int *)0x0;
        local_8 = 3;
        local_14c = 1000;
        if (uVar5 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar5 = uVar5 >> (bVar9 & 0x1f) ^ uVar5;
        uVar5 = uVar5 << (bVar10 & 0x1f) ^ uVar5;
        bVar11 = (byte)local_20;
        uVar5 = uVar5 >> (bVar11 & 0x1f) ^ uVar5;
        local_148 = *(undefined4 *)(&DAT_00b603b4 + (uVar5 % 3) * 4);
        if (uVar5 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar5 = uVar5 >> (bVar9 & 0x1f) ^ uVar5;
        uVar5 = uVar5 << (bVar10 & 0x1f) ^ uVar5;
        local_118 = uVar5 >> (bVar11 & 0x1f) ^ uVar5;
        iVar2 = *(int *)(DAT_00c71678 + 0x18300);
        if ((((iVar8 < 0) || (iVar12 = *(int *)(iVar2 + 0xc), iVar12 <= iVar8)) || (iVar1 < 0)) ||
           (*(int *)(iVar2 + 0x10) <= iVar1)) {
          iVar12 = *(int *)(iVar2 + 0xc);
          iVar8 = -1;
        }
        else {
          iVar8 = iVar12 * iVar1 + iVar8;
        }
        local_38 = (float)(iVar8 % iVar12) * 40.0 + 40.0;
        local_18 = (float)(iVar8 / iVar12) * 40.0 + 120.0;
        local_114 = local_118;
        if (local_118 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar5 = local_118 >> (bVar9 & 0x1f) ^ local_118;
        local_58 = 0x100000003;
        uVar5 = uVar5 << (bVar10 & 0x1f) ^ uVar5;
        local_1c = 1.96182e-44;
        uVar5 = uVar5 >> (bVar11 & 0x1f) ^ uVar5;
        if (uVar5 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar13 = uVar5 >> 3 ^ uVar5;
        uVar13 = uVar13 << 1 ^ uVar13;
        uVar13 = uVar13 >> 0xe ^ uVar13;
        fVar18 = (float)((double)(int)uVar13 + (double)(&DAT_00bacb00)[-((int)uVar13 >> 0x1f)]) *
                 2.3283062e-10 * 3.14;
        fVar18 = fVar18 + fVar18;
        local_1c = fVar18;
        FUN_0041d520();
        local_3c = fVar18;
        FUN_0041d540();
        if (uVar5 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar5 = uVar5 >> ((byte)local_30 & 0x1f) ^ uVar5;
        uVar5 = uVar5 << (bVar10 & 0x1f) ^ uVar5;
        uVar5 = uVar5 >> (bVar11 & 0x1f) ^ uVar5;
        iVar8 = *(int *)(local_48 + 0x8c + local_4c);
        fVar18 = (float)((double)(int)uVar5 + (double)(&DAT_00bacb00)[-((int)uVar5 >> 0x1f)]) *
                 2.3283062e-10 * 40.0;
        local_120 = fVar18 * local_3c + local_18;
        local_124 = fVar18 * local_1c + local_38;
        if (iVar8 == *(int *)(local_48 + 0x90 + local_4c)) {
          FUN_004d7530(iVar8,&local_14c);
        }
        else {
          FUN_004d3130(&local_14c);
          *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + 0x78;
        }
        local_8 = 4;
        if (piStack_dc != (int *)0x0) {
          cVar4 = (**(code **)(*piStack_dc + 0xc))();
          if ((cVar4 != '\0') && (DAT_00c7e84c != (code *)0x0)) {
            (*DAT_00c7e84c)(&uStack_e0);
          }
        }
        local_8 = 5;
        if (piStack_e4 != (int *)0x0) {
          cVar4 = (**(code **)(*piStack_e4 + 0xc))();
          if ((cVar4 != '\0') && (DAT_00c7e850 != (code *)0x0)) {
            (*DAT_00c7e850)(&local_e8);
          }
        }
        local_24 = local_24 + -1;
        local_8 = 0xffffffff;
        uVar17 = uVar16;
      } while (local_24 != 0);
    }
    FUN_0073f940();
  }
  ExceptionList = local_10;
  return;
}

