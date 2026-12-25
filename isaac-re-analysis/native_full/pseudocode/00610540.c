/* Static decompiler output; not original source. Address 0x00610540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00610540(void)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 *puVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  float *pfVar14;
  int *piVar15;
  uint uVar16;
  undefined4 *puVar17;
  int *in_ECX;
  uint uVar18;
  undefined4 extraout_ECX;
  uint *puVar19;
  bool bVar20;
  float fVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  undefined1 local_230 [8];
  undefined1 local_228 [8];
  int local_220;
  undefined1 local_21c [4];
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  float local_1f0;
  float local_1ec;
  undefined8 local_1e4;
  undefined4 local_1dc;
  int local_1d8;
  undefined4 local_1d4;
  int local_1d0;
  int local_1cc;
  int *local_1c8;
  uint local_1c4;
  float local_1c0;
  int *local_1bc;
  char local_1b8;
  int local_1b4;
  int *local_1b0;
  int *local_1ac;
  char local_1a8;
  int local_1a4;
  int *local_1a0;
  int *local_19c;
  float local_198;
  int *local_194;
  undefined4 local_190 [2];
  char local_188 [4];
  int local_184;
  uint local_17c;
  char local_178 [4];
  int local_174;
  uint local_16c;
  float local_168;
  float local_164;
  undefined4 local_160;
  undefined4 local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  int local_148;
  int local_144;
  uint local_140;
  int *local_13c;
  float local_138;
  int *local_134;
  uint local_130;
  int *local_12c;
  uint local_128;
  int *local_124;
  undefined8 local_120;
  int *local_118;
  char local_111;
  uint local_60;
  undefined8 local_5c;
  undefined4 local_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af68e1;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_12c = in_ECX;
  puVar5 = &stack0xfffffffc;
  if (*(char *)((int)in_ECX + 0x173) == '\0') {
    iVar8 = in_ECX[0xb];
    if (iVar8 == 0x80) {
      puStack_20 = &stack0xfffffffc;
      uVar7 = FUN_00407170();
      iVar8 = FUN_006eef60();
      FUN_00703330(in_ECX + 0xcf,0x23,8,
                   (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                   2.3283064e-10 * 3.0 + 2.0,uVar7,0xc1400000,0);
      iVar8 = FUN_006eef60();
      local_120 = CONCAT44(0xb5,(float)local_120);
      local_124 = (int *)((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                          2.3283064e-10 * 0.2 + 1.0);
      FUN_00956780();
      FUN_0092dc30(local_120._4_4_,0x3f000000,2,0,local_124,0);
      puVar5 = puStack_20;
    }
    else if ((iVar8 == 0xd8) || (iVar8 == 0xd9)) {
      local_15c = 0x1e;
      FUN_00956780(local_24);
      FUN_0092dc30(local_15c,0x3f800000,2,0,0x3f800000,0);
      local_50 = 0x3e4ccccd;
      iStack_4c = 0x3e4ccccd;
      iStack_48 = 0x3e4ccccd;
      iStack_44 = 0x3f800000;
      local_30 = 0;
      local_40 = 0x3f800000;
      iStack_3c = 0x3f800000;
      iStack_38 = 0x3f800000;
      iStack_34 = 0x3f800000;
      uStack_2c = 0;
      local_28 = 0;
      uVar7 = FUN_006eef60();
      piVar13 = in_ECX + 0xcf;
      local_194 = piVar13;
      piVar15 = (int *)FUN_006fe410(1000,2,piVar13,&DAT_00c7b640,0,3,uVar7,0);
      (**(code **)(*piVar15 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
      uVar7 = FUN_006eef60();
      piVar13 = (int *)FUN_006fe410(1000,7,piVar13,&DAT_00c7b640,0,0,uVar7,0);
      (**(code **)(*piVar13 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
      (**(code **)(*piVar13 + 0xc))();
      uVar18 = FUN_006eef60();
      for (local_124 = (int *)(uVar18 % 5 + 3); local_124 != (int *)0x0;
          local_124 = (int *)((int)local_124 - 1)) {
        iVar8 = FUN_006eef60();
        fVar21 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        fVar21 = fVar21 + fVar21;
        local_134 = (int *)fVar21;
        FUN_0041d540();
        local_168 = fVar21 * 0.5 * (float)in_ECX[0xdc] + (float)in_ECX[0xcf];
        piVar13 = local_134;
        FUN_0041d520();
        local_164 = (float)piVar13 * 0.5 * (float)in_ECX[0xdc] + (float)in_ECX[0xd0];
        iVar8 = FUN_006eef60();
        fVar21 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        local_120._4_4_ = fVar21 + fVar21;
        iVar8 = FUN_006eef60();
        local_120 = CONCAT44(local_120._4_4_,
                             (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                             2.3283064e-10 * 4.0 + 2.0);
        fVar21 = local_120._4_4_;
        FUN_0041d540();
        local_1c0 = fVar21 * (float)local_120;
        fVar21 = local_120._4_4_;
        local_14c = local_1c0;
        FUN_0041d520();
        local_1bc = (int *)(fVar21 * (float)local_120);
        local_13c = local_1bc;
        local_160 = FUN_006eef60();
        local_138 = (float)DAT_00c71678;
        local_130 = 0;
        local_140 = 5;
        local_144 = 1000;
        FUN_008646e0(&local_144,&local_140,&local_168,&local_1c0,0,&local_130,&local_160);
        uVar18 = local_140;
        if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
LAB_00611aa8:
          local_128 = local_130;
        }
        else {
          local_118 = *(int **)(DAT_00c71678 + 0x26620);
          uVar16 = FUN_006eef60();
          piVar13 = local_118;
          uVar11 = local_130;
          local_1e4 = 0x900000005;
          local_120 = CONCAT44(uVar16,7);
          local_1dc = 7;
          if (local_144 != 5) goto LAB_00611aa8;
          if (uVar18 < 0x12d) {
            if (uVar18 == 300) {
              while ((local_128 = local_130, local_130 == 0 ||
                     (cVar6 = (**(code **)(*local_118 + 0x24))(local_130), cVar6 != '\0'))) {
                if (uVar16 == 0) {
                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                  pcVar1 = (code *)swi(3);
                  (*pcVar1)();
                  return;
                }
                uVar16 = uVar16 >> ((byte)local_1e4 & 0x1f) ^ uVar16;
                uVar16 = uVar16 << ((byte)((ulonglong)local_1e4 >> 0x20) & 0x1f) ^ uVar16;
                uVar16 = uVar16 >> ((byte)local_120 & 0x1f) ^ uVar16;
                uVar7 = FUN_00734180(uVar16,0x19,10,10,1);
                local_5c = 0x900000005;
                local_54 = 7;
                local_60 = uVar16;
                local_130 = FUN_00865340(&local_60,uVar7,1,1,0);
              }
            }
            else {
              if (uVar18 == 0x46) {
                local_134 = (int *)(local_130 >> 0xb);
                do {
                  local_128 = local_130;
                  if (local_130 != 0) {
                    pcVar1 = *(code **)(*local_118 + 0x28);
                    uVar7 = FUN_00734a80(local_130,0);
                    cVar6 = (*pcVar1)(uVar7);
                    if (cVar6 == '\0') goto LAB_00611ab4;
                    uVar16 = (uint)local_120._4_4_;
                  }
                  if (uVar16 == 0) {
                    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                    pcVar1 = (code *)swi(3);
                    (*pcVar1)();
                    return;
                  }
                  uVar16 = uVar16 >> ((byte)local_1e4 & 0x1f) ^ uVar16;
                  uVar16 = uVar16 << ((byte)((ulonglong)local_1e4 >> 0x20) & 0x1f) ^ uVar16;
                  uVar16 = uVar16 >> ((byte)local_120 & 0x1f) ^ uVar16;
                  local_120 = CONCAT44(uVar16,(float)local_120);
                  local_130 = FUN_00734900(uVar16);
                  local_130 = local_130 | ((uint)local_134 & 1) << 0xb;
                } while( true );
              }
              if (uVar18 != 100) goto LAB_00611aa8;
              local_128 = local_130;
              if (local_130 == 0x19) {
LAB_006118d4:
                bVar20 = false;
              }
              else {
                local_1c4 = local_130;
                FUN_004288a0(local_228,&local_1c4);
                if (((*(char *)(local_220 + 0xd) == '\0') &&
                    (*(int *)(local_220 + 0x10) <= (int)uVar11)) && (local_220 != piVar13[8]))
                goto LAB_006118d4;
                bVar20 = true;
              }
              if ((uVar11 == 0) || (bVar20)) {
                local_130 = (**(code **)(*piVar13 + 0x84))(0);
                local_128 = local_130;
              }
            }
          }
          else {
            if (uVar18 != 0x15e) goto LAB_00611aa8;
            while ((local_128 = local_130, local_130 == 0 ||
                   (cVar6 = (**(code **)(*local_118 + 0x2c))(local_130), cVar6 != '\0'))) {
              local_130 = FUN_00733ca0(0);
            }
          }
        }
LAB_00611ab4:
        local_134 = (int *)FUN_006f0090(local_144,0);
        lVar2 = CONCAT44(local_138,local_154);
        if (local_134 != (int *)0x0) {
          uVar22 = FUN_00a68490();
          piVar15 = local_134;
          lVar2 = (uVar22 & 0xffffffff) * 0x431bde82;
          local_154 = (float)((ulonglong)lVar2 >> 0x20);
          lVar3 = (uVar22 >> 0x20) * 0xd7b634db;
          local_118 = (int *)((ulonglong)lVar3 >> 0x20);
          uVar23 = lVar3 + ((uVar22 & 0xffffffff) * 0xd7b634db >> 0x20);
          uVar11 = (uint)(uVar23 >> 0x20);
          lVar2 = lVar2 + (uVar23 & 0xffffffff);
          local_190[0] = (undefined4)lVar2;
          uVar18 = (uint)((ulonglong)lVar2 >> 0x20);
          lVar2 = (uVar22 >> 0x20) * 0x431bde82 +
                  (ulonglong)CONCAT14(CARRY4(uVar11,uVar18),uVar11 + uVar18);
          local_134[0xd] = 0;
          uVar18 = (uint)((ulonglong)lVar2 >> 0x20);
          local_134[0xe] = 0;
          piVar13 = local_134 + 0xf2;
          local_120 = CONCAT44(uVar18 >> 0x12,(uint)lVar2 >> 0x12 | uVar18 * 0x4000);
          if (*piVar13 != 0) {
            local_1c8 = piVar13;
            FUN_004cf210(&local_1c8);
          }
          iVar8 = *piVar15;
          *piVar13 = 0;
          piVar15[0xcf] = (int)local_168;
          piVar15[0xd0] = (int)local_164;
          piVar15[0xd8] = (int)local_14c;
          piVar15[0xd9] = (int)local_13c;
          (**(code **)(iVar8 + 4))(local_144,local_140,local_128,local_160);
          fVar21 = local_138;
          iVar8 = *(int *)(*(int *)((int)local_138 + 0x18300) + 0x1214);
          *(int *)(*(int *)((int)local_138 + 0x18300) + 0x1214) = iVar8 + 1;
          piVar15[8] = iVar8;
          FUN_00418500(piVar15);
          cVar6 = FUN_007078f0(piVar15);
          if (cVar6 != '\0') {
            FUN_007079c0(piVar15,extraout_ECX);
          }
          if ((*(char *)((int)piVar15 + 0x172) != '\0') &&
             (*(int *)((int)fVar21 + 0x67758) != *(int *)((int)fVar21 + 0x6775c))) {
            local_1d0 = piVar15[10];
            local_1cc = piVar15[0xb];
            FUN_009e24a0(&local_148,&local_1d0);
            if (local_148 == *(int *)((int)fVar21 + 0x67780)) {
              local_1d8 = piVar15[10];
              local_1d4 = 0xffffffff;
              piVar13 = (int *)FUN_009e24a0(local_21c,&local_1d8);
              local_148 = *piVar13;
              if (local_148 == *(int *)((int)fVar21 + 0x67780)) goto LAB_00611d87;
            }
            piVar13 = (int *)(DAT_00c71678 + 0x1baa8);
            local_118 = (int *)0x0;
            if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar13 >> 2 != 0) {
              do {
                if (piVar13[1] - *piVar13 >> 2 == 0) {
                  FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
                }
                FUN_009e0680(6,piVar15,&local_168,&local_1c0);
                piVar13 = (int *)(DAT_00c71678 + 0x1baa8);
                local_118 = (int *)((int)local_118 + 1);
              } while (local_118 < (int *)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar13 >> 2));
            }
          }
LAB_00611d87:
          uVar23 = FUN_00a68490();
          uVar18 = (uint)(uVar23 >> 0x20);
          lVar3 = (uVar23 & 0xffffffff) * 0x431bde82;
          local_14c = (float)((ulonglong)lVar3 >> 0x20);
          lVar4 = (ulonglong)uVar18 * 0xd7b634db;
          local_13c = (int *)((ulonglong)lVar4 >> 0x20);
          lVar2 = (ulonglong)uVar18 * 0x431bde82;
          uVar23 = lVar4 + ((uVar23 & 0xffffffff) * 0xd7b634db >> 0x20);
          uVar11 = (uint)(uVar23 >> 0x20);
          lVar3 = lVar3 + (uVar23 & 0xffffffff);
          local_190[0] = (undefined4)lVar3;
          uVar18 = (uint)((ulonglong)lVar3 >> 0x20);
          lVar3 = lVar2 + (ulonglong)CONCAT14(CARRY4(uVar11,uVar18),uVar11 + uVar18);
          uVar16 = (uint)((ulonglong)lVar3 >> 0x20);
          uVar18 = (uint)lVar3 >> 0x12 | uVar16 * 0x4000;
          uVar11 = uVar18 - (int)(float)local_120;
          bVar20 = CARRY4(DAT_00c7b630,uVar11);
          DAT_00c7b630 = DAT_00c7b630 + uVar11;
          DAT_00c7b634 = DAT_00c7b634 +
                         (((uVar16 >> 0x12) - (int)local_120._4_4_) -
                         (uint)(uVar18 < (uint)(float)local_120)) + (uint)bVar20;
        }
        piVar13 = local_134;
        local_138 = (float)((ulonglong)lVar2 >> 0x20);
        local_154 = (float)lVar2;
        (**(code **)(*local_134 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
        if (piVar13 + 0x79 != &local_50) {
          piVar13[0x79] = local_50;
          piVar13[0x7a] = iStack_4c;
          piVar13[0x7b] = iStack_48;
          piVar13[0x7c] = iStack_44;
          piVar13[0x7d] = local_40;
          piVar13[0x7e] = iStack_3c;
          piVar13[0x7f] = iStack_38;
          piVar13[0x80] = iStack_34;
          *(ulonglong *)(piVar13 + 0x81) = CONCAT44(uStack_2c,local_30);
          piVar13[0x83] = local_28;
        }
        (**(code **)(*piVar13 + 0xc))();
        in_ECX = local_12c;
      }
      if (in_ECX[0xb] == 0xd8) {
        iVar8 = FUN_0040b220(0);
        *(undefined4 *)(iVar8 + 0x34) = DAT_00c7b640;
        *(undefined4 *)(iVar8 + 0x38) = DAT_00c7b644;
        in_ECX[0x362] = 0x1c2;
        in_ECX[0x62] = 0;
        in_ECX[0x57] = 0;
        if (-1 < in_ECX[0x35c]) {
          FUN_00612440(in_ECX[0x35c],0);
          in_ECX[0x35c] = -1;
        }
        local_14c = (float)in_ECX[0x104];
        local_124 = (int *)0x2;
        do {
          uVar7 = FUN_006eef60();
          iVar8 = FUN_006eef60();
          fVar21 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          piVar13 = (int *)(fVar21 + fVar21);
          local_13c = piVar13;
          FUN_0041d540();
          local_1f0 = (float)piVar13 * 10.0 + (float)in_ECX[0xcf];
          piVar13 = local_13c;
          FUN_0041d520();
          local_1ec = (float)piVar13 * 10.0 + (float)in_ECX[0xd0];
          piVar13 = (int *)FUN_006fe410(3,0xd9,&local_1f0,&DAT_00c7b640,local_14c,0,uVar7,0);
          (**(code **)(*piVar13 + 0xc))();
          piVar15 = piVar13 + 0xef;
          if (piVar13[0xef] != 0) {
            local_13c = piVar15;
            FUN_004cf210(&local_13c);
          }
          *piVar15 = (int)in_ECX;
          FUN_004cdcf0(piVar15);
          local_124 = (int *)((int)local_124 + -1);
        } while (local_124 != (int *)0x0);
        local_218 = 0;
        local_214 = 0;
        local_210 = 0;
        local_20c = 0;
        local_208 = DAT_00c7b640;
        local_204 = DAT_00c7b644;
        local_200 = DAT_00c7b640;
        local_1fc = DAT_00c7b644;
        local_1f8 = 0;
        local_1f4 = 0;
        FUN_006ac920(&local_218);
        *(undefined1 *)((int)in_ECX + 0x173) = 0;
        ExceptionList = local_1c;
        return;
      }
      uVar18 = FUN_006eef60();
      piVar13 = local_194;
      iVar8 = (uVar18 & 1) + 2;
      if ((in_ECX[0x5a] & 0x100U) == 0) {
        do {
          *(int *)(in_ECX[0x104] + 0x1370) = *(int *)(in_ECX[0x104] + 0x1370) + 1;
          FUN_00638e30(&DAT_00c7b640);
          iVar8 = iVar8 + -1;
          puVar5 = puStack_20;
        } while (iVar8 != 0);
      }
      else {
        do {
          puVar17 = (undefined4 *)FUN_00813520(local_230,piVar13,0x42200000,0,0,0);
          FUN_006c2750(piVar13,0,*puVar17,puVar17[1],0,0xc1f00000);
          iVar8 = iVar8 + -1;
          in_ECX = local_12c;
          puVar5 = puStack_20;
        } while (iVar8 != 0);
      }
    }
    else if (iVar8 == 0xce) {
      puStack_20 = &stack0xfffffffc;
      cVar6 = FUN_00436fd0();
      if (cVar6 == '\0') {
        ExceptionList = local_1c;
        return;
      }
      local_140 = in_ECX[0x35c];
      puVar5 = puStack_20;
      if (-1 < (int)local_140) {
        if (*(char *)((int)in_ECX + 0xd77) == '\0') {
          if ((in_ECX[10] == 3) &&
             (((in_ECX[0xb] == 0xce && (in_ECX[0xc] == 0x4d)) ||
              ((in_ECX[0xb] == 0xce && (in_ECX[0xc] == 0x12a)))))) {
            local_111 = '\x01';
          }
          else {
            local_111 = '\0';
          }
          FUN_0041af60(local_178,3,0xffffffff,0xffffffff,0,0);
          uVar18 = local_16c;
          local_14 = 0;
          FUN_004174c0(local_16c + 1);
          local_14 = CONCAT31(local_14._1_3_,1);
          local_120._0_4_ = 0.0;
          uVar11 = (uint)(float)local_120;
          local_120._0_4_ = 0.0;
          piVar13 = local_1ac;
          if (uVar18 != 0) {
            local_118 = local_1ac;
            iVar8 = local_174;
            uVar18 = local_16c;
            do {
              piVar15 = *(int **)(iVar8 + (int)(float)local_120 * 4);
              if (((*(char *)((int)piVar15 + 0x172) != '\0') && (piVar15 != in_ECX)) &&
                 (local_120._4_4_ =
                       (float)__RTDynamicCast(piVar15,0,
                                              &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                              &IsaacRepentancePlus::Entity_Familiar::
                                               RTTI_Type_Descriptor,0), iVar8 = local_174,
                 uVar18 = local_16c, *(uint *)((int)local_120._4_4_ + 0xd70) == local_140)) {
                iVar9 = FUN_00612330();
                iVar10 = FUN_00612330();
                iVar12 = (int)local_120._4_4_;
                iVar8 = local_174;
                uVar18 = local_16c;
                piVar13 = local_118;
                if (iVar10 == iVar9) {
                  if (((*(int *)((int)local_120._4_4_ + 0x28) == 3) &&
                      (*(int *)((int)local_120._4_4_ + 0x2c) == 0xce)) &&
                     ((*(int *)((int)local_120._4_4_ + 0x30) == 0x4d ||
                      (*(int *)((int)local_120._4_4_ + 0x30) == 0x12a)))) {
                    local_111 = '\x01';
                  }
                  local_124 = (int *)((int)local_118 + 1);
                  if (local_1b0 < local_124) {
                    FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
                  }
                  *(int *)(local_1b4 + (int)local_118 * 4) = iVar12;
                  local_118 = local_124;
                  local_1ac = local_124;
                  iVar8 = local_174;
                  uVar18 = local_16c;
                  piVar13 = local_124;
                }
              }
              local_120._0_4_ = (float)((int)(float)local_120 + 1);
              uVar11 = (uint)(float)local_120;
            } while ((uint)(float)local_120 < uVar18);
          }
          local_120._0_4_ = (float)uVar11;
          local_12c = (int *)0x3f800000;
          if (local_111 != '\0') {
            local_12c = (int *)0x40000000;
          }
          cVar6 = FUN_007706e0(0x117,0);
          if (cVar6 != '\0') {
            local_12c = (int *)0x3eaaaaab;
          }
          uVar18 = local_140;
          if ((int)local_140 < 1) {
            uVar18 = 0;
          }
          uVar11 = 10;
          if ((int)uVar18 < 10) {
            uVar11 = uVar18;
          }
          local_118 = (int *)0x0;
          local_120 = CONCAT44(local_120._4_4_,uVar11 * 0x14);
          if (piVar13 != (int *)0x0) {
            local_134 = (int *)(float)((double)(int)piVar13 +
                                      (double)(&DAT_00bacb00)[-((int)piVar13 >> 0x1f)]);
            local_138 = 3.0;
            local_124 = (int *)0x40c90fdb;
            do {
              local_148 = __RTDynamicCast(*(undefined4 *)(local_1b4 + (int)local_118 * 4),0,
                                          &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                          &IsaacRepentancePlus::Entity_Familiar::
                                           RTTI_Type_Descriptor,0);
              *(float *)(local_148 + 0xd60) =
                   ((float)(int)local_118 * (float)local_124) / (float)local_134;
              cVar6 = FUN_007706e0(0x70,0);
              if (cVar6 == '\0') {
                fVar21 = *(float *)(&DAT_00c34138 + (int)(float)local_120);
              }
              else {
                fVar21 = *(float *)(&DAT_00c3413c + (int)(float)local_120) *
                         *(float *)(&DAT_00c34138 + (int)(float)local_120);
              }
              *(float *)(local_148 + 0xd6c) = fVar21 * (float)local_12c;
              if (*(int *)(local_148 + 0x2c) == 0x3c) {
                *(float *)(local_148 + 0xd6c) = fVar21 * (float)local_12c * local_138;
              }
              local_118 = (int *)((int)local_118 + 1);
            } while (local_118 < piVar13);
          }
          if (local_1b8 == '\0') {
            puVar19 = (uint *)(DAT_00c7de78 + 0x30);
            if (DAT_00c7de78 == 0) {
              puVar19 = &DAT_00c7f618;
            }
            if (local_1b4 != 0) {
              uVar11 = *(uint *)(local_1b4 + -4);
              uVar18 = *puVar19;
              *puVar19 = *puVar19 - uVar11;
              puVar19[1] = puVar19[1] - (uint)(uVar18 < uVar11);
              free((uint *)(local_1b4 + -4));
            }
          }
          local_14 = 0xffffffff;
          if (local_178[0] == '\0') {
            puVar19 = (uint *)(DAT_00c7de78 + 0x30);
            if (DAT_00c7de78 == 0) {
              puVar19 = &DAT_00c7f618;
            }
            if (local_174 != 0) {
              uVar11 = *(uint *)(local_174 + -4);
              uVar18 = *puVar19;
              *puVar19 = *puVar19 - uVar11;
              puVar19[1] = puVar19[1] - (uint)(uVar18 < uVar11);
              free((uint *)(local_174 + -4));
            }
            local_14 = 0xffffffff;
          }
        }
        in_ECX[0x35c] = -1;
        puVar5 = puStack_20;
      }
    }
    else {
      piVar13 = in_ECX + 0xcf;
      if (iVar8 == 0xed) {
        puStack_20 = &stack0xfffffffc;
        uVar7 = FUN_006eef60();
        iVar8 = FUN_006fe410(1000,0xf,piVar13,&DAT_00c7b640,0,0,uVar7,0);
        *(undefined4 *)(iVar8 + 0x34c) = 0;
        *(undefined4 *)(iVar8 + 0x350) = 0xc0c00000;
        local_12c = (int *)0x3f800000;
        uVar7 = FUN_004238f0(0x3f800000);
        FUN_004073d0(uVar7);
        uVar7 = FUN_006eef60();
        iVar8 = FUN_006fe410(1000,0xc,piVar13,&DAT_00c7b640,0,1,uVar7,0);
        *(undefined4 *)(iVar8 + 0x34c) = 0;
        *(undefined4 *)(iVar8 + 0x350) = 0xc0c00000;
        uVar7 = FUN_004238f0(0x3f800000);
        FUN_004073d0(uVar7);
        local_128 = 0x105;
        FUN_00956780();
        FUN_0092dc30(local_128,0x3f800000,2,0,0x3f800000,0);
        local_120 = CONCAT44(local_120._4_4_,in_ECX[0x35c]);
        if (-1 < in_ECX[0x35c]) {
          if (*(char *)((int)in_ECX + 0xd77) == '\0') {
            if ((in_ECX[10] == 3) &&
               (((in_ECX[0xb] == 0xce && (in_ECX[0xc] == 0x4d)) ||
                ((in_ECX[0xb] == 0xce && (in_ECX[0xc] == 0x12a)))))) {
              local_111 = '\x01';
            }
            else {
              local_111 = '\0';
            }
            FUN_0041af60(local_188,3,0xffffffff,0xffffffff,0,0);
            uVar18 = local_17c;
            local_14 = 4;
            FUN_004174c0(local_17c + 1);
            uVar11 = 0;
            local_14 = CONCAT31(local_14._1_3_,5);
            local_120 = local_120 & 0xffffffff;
            piVar13 = local_19c;
            if (uVar18 != 0) {
              local_118 = local_19c;
              iVar8 = local_184;
              uVar18 = local_17c;
              do {
                piVar15 = *(int **)(iVar8 + uVar11 * 4);
                if ((*(char *)((int)piVar15 + 0x172) != '\0') && (piVar15 != in_ECX)) {
                  local_124 = (int *)__RTDynamicCast(piVar15,0,
                                                     &IsaacRepentancePlus::Entity::
                                                      RTTI_Type_Descriptor,
                                                     &IsaacRepentancePlus::Entity_Familiar::
                                                      RTTI_Type_Descriptor,0);
                  iVar8 = local_184;
                  uVar18 = local_17c;
                  if ((float)local_124[0x35c] == (float)local_120) {
                    iVar12 = FUN_00612330();
                    iVar9 = FUN_00612330();
                    piVar15 = local_124;
                    iVar8 = local_184;
                    uVar18 = local_17c;
                    piVar13 = local_118;
                    if (iVar12 == iVar9) {
                      if (((local_124[10] == 3) && (local_124[0xb] == 0xce)) &&
                         ((local_124[0xc] == 0x4d || (local_124[0xc] == 0x12a)))) {
                        local_111 = '\x01';
                      }
                      local_124 = (int *)((int)local_118 + 1);
                      if (local_1a0 < local_124) {
                        FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
                      }
                      *(int **)(local_1a4 + (int)local_118 * 4) = piVar15;
                      local_118 = local_124;
                      local_19c = local_124;
                      iVar8 = local_184;
                      uVar18 = local_17c;
                      piVar13 = local_124;
                    }
                  }
                }
                uVar11 = (int)local_120._4_4_ + 1;
                local_120 = CONCAT44(uVar11,(float)local_120);
              } while (uVar11 < uVar18);
            }
            if (local_111 != '\0') {
              local_12c = (int *)0x40000000;
            }
            cVar6 = FUN_007706e0(0x117,0);
            if (cVar6 != '\0') {
              local_12c = (int *)0x3eaaaaab;
            }
            iVar8 = (int)(float)local_120;
            if ((int)(float)local_120 < 1) {
              iVar8 = 0;
            }
            iVar12 = 10;
            if (iVar8 < 10) {
              iVar12 = iVar8;
            }
            local_118 = (int *)0x0;
            local_120 = CONCAT44(local_120._4_4_,iVar12 * 0x14);
            if (piVar13 != (int *)0x0) {
              local_124 = (int *)(float)((double)(int)piVar13 +
                                        (double)(&DAT_00bacb00)[-((int)piVar13 >> 0x1f)]);
              do {
                local_134 = (int *)__RTDynamicCast(*(undefined4 *)(local_1a4 + (int)local_118 * 4),0
                                                   ,&IsaacRepentancePlus::Entity::
                                                     RTTI_Type_Descriptor,
                                                   &IsaacRepentancePlus::Entity_Familiar::
                                                    RTTI_Type_Descriptor,0);
                local_134[0x358] = (int)(((float)(int)local_118 * 6.2831855) / (float)local_124);
                cVar6 = FUN_007706e0(0x70,0);
                if (cVar6 == '\0') {
                  fVar21 = *(float *)(&DAT_00c34138 + (int)(float)local_120);
                }
                else {
                  fVar21 = *(float *)(&DAT_00c3413c + (int)(float)local_120) *
                           *(float *)(&DAT_00c34138 + (int)(float)local_120);
                }
                local_134[0x35b] = (int)(fVar21 * (float)local_12c);
                if (local_134[0xb] == 0x3c) {
                  local_134[0x35b] = (int)(fVar21 * (float)local_12c * 3.0);
                }
                local_118 = (int *)((int)local_118 + 1);
              } while (local_118 < piVar13);
            }
            if (local_1a8 == '\0') {
              puVar19 = (uint *)(DAT_00c7de78 + 0x30);
              if (DAT_00c7de78 == 0) {
                puVar19 = &DAT_00c7f618;
              }
              if (local_1a4 != 0) {
                uVar11 = *(uint *)(local_1a4 + -4);
                uVar18 = *puVar19;
                *puVar19 = *puVar19 - uVar11;
                puVar19[1] = puVar19[1] - (uint)(uVar18 < uVar11);
                free((uint *)(local_1a4 + -4));
              }
            }
            local_14 = 0xffffffff;
            if (local_188[0] == '\0') {
              puVar19 = (uint *)(DAT_00c7de78 + 0x30);
              if (DAT_00c7de78 == 0) {
                puVar19 = &DAT_00c7f618;
              }
              if (local_184 != 0) {
                uVar11 = *(uint *)(local_184 + -4);
                uVar18 = *puVar19;
                *puVar19 = *puVar19 - uVar11;
                puVar19[1] = puVar19[1] - (uint)(uVar18 < uVar11);
                free((uint *)(local_184 + -4));
              }
              local_14 = 0xffffffff;
            }
          }
          in_ECX[0x35c] = -1;
        }
        FUN_004cf1d0(0);
        puVar5 = puStack_20;
      }
      else if (iVar8 == 0xe5) {
        puStack_20 = &stack0xfffffffc;
        FUN_007599d0(1,piVar13,in_ECX[0xf1]);
        puVar5 = puStack_20;
      }
      else if (iVar8 == 0xea) {
        puStack_20 = &stack0xfffffffc;
        uVar7 = FUN_00407170();
        iVar8 = FUN_006eef60();
        FUN_00703330(in_ECX + 0xcf,0x23,8,
                     (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                     2.3283064e-10 * 3.0 + 2.0,uVar7,0xc1400000,0);
        iVar8 = FUN_006eef60();
        FUN_009568e0(0xb5,2,0,(float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                              2.3283064e-10 * 0.2 + 1.0);
        puVar5 = puStack_20;
      }
      else if (iVar8 == 0xc9) {
        puStack_20 = &stack0xfffffffc;
        if (in_ECX[0xc] != 0xc) {
          puStack_20 = &stack0xfffffffc;
          uVar7 = FUN_006eef60();
          uVar7 = FUN_006fe410(1000,2,piVar13,&DAT_00c7b640,0,1,uVar7,0);
          piVar13 = (int *)__RTDynamicCast(uVar7,0,&IsaacRepentancePlus::Entity::
                                                    RTTI_Type_Descriptor,
                                           &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor
                                           ,0);
          piVar13[0xd3] = 0;
          piVar13[0xd4] = -0x3ee00000;
          (**(code **)(*piVar13 + 0x3c))(in_ECX + 0x79,0xffffffff,0xff,0,1);
          (**(code **)(*piVar13 + 0xc))();
        }
        FUN_006b45c0();
        puVar5 = puStack_20;
        switch(in_ECX[0xc]) {
        case 2:
        case 0x14:
          FUN_007599d0(1,in_ECX + 0xcf,0);
          puVar5 = puStack_20;
          break;
        case 3:
          uVar18 = FUN_006eef60();
          local_120 = CONCAT44((uVar18 & 1) + 2,(float)local_120);
          do {
            uVar7 = FUN_007e90f0();
            iVar8 = FUN_006eef60();
            fVar21 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            piVar13 = (int *)(fVar21 + fVar21);
            local_124 = piVar13;
            FUN_0041d540();
            local_198 = (float)piVar13 * 5.0;
            piVar13 = local_124;
            FUN_0041d520();
            local_194 = (int *)((float)piVar13 * 5.0);
            FUN_006fe410(5,0x14,in_ECX + 0xcf,&local_198,in_ECX,0,uVar7,0);
            iVar8 = (int)local_120._4_4_ + -1;
            local_120 = CONCAT44(iVar8,(float)local_120);
            puVar5 = puStack_20;
          } while (iVar8 != 0);
          break;
        case 4:
          uVar18 = FUN_006eef60();
          iVar8 = (uVar18 & 3) + 2;
          local_120 = CONCAT44(iVar8,(float)local_120);
          while (puVar5 = puStack_20, iVar8 != 0) {
            uVar7 = FUN_007e90f0();
            iVar8 = FUN_006eef60();
            fVar21 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            piVar13 = (int *)(fVar21 + fVar21);
            local_124 = piVar13;
            FUN_0041d540();
            local_150 = (float)piVar13 * 5.0;
            piVar13 = local_124;
            FUN_0041d520();
            local_14c = (float)piVar13 * 5.0;
            FUN_006fe410(5,10,in_ECX + 0xcf,&local_150,in_ECX,2,uVar7,0);
            iVar8 = (int)local_120._4_4_ + -1;
            local_120 = CONCAT44(iVar8,(float)local_120);
          }
          break;
        case 0xd:
          uVar7 = FUN_006eef60();
          piVar13 = (int *)FUN_00428b20(1000,0x34,in_ECX + 0xcf,&DAT_00c7b640,in_ECX[0x104],0,uVar7)
          ;
          (**(code **)(*piVar13 + 0x40))(0x41000000);
          piVar13[0x117] = 300;
          piVar13[0x118] = 300;
          (**(code **)(*piVar13 + 0xc))();
          puVar5 = puStack_20;
          break;
        case 0xe:
          uVar7 = FUN_006eef60();
          piVar13 = (int *)FUN_00428b20(1000,0x8d,in_ECX + 0xcf,&DAT_00c7b640,in_ECX[0x104],0,uVar7)
          ;
          piVar13[0x117] = 0x10e;
          piVar13[0x118] = 0x10e;
          (**(code **)(*piVar13 + 0x40))(*(float *)(in_ECX[0x104] + 0x157c) * 0.5);
          (**(code **)(*piVar13 + 0xc))();
          puVar5 = puStack_20;
        }
      }
      else {
        puStack_20 = &stack0xfffffffc;
        uVar7 = FUN_006eef60();
        uVar7 = FUN_006fe410(1000,2,piVar13,&DAT_00c7b640,0,1,uVar7,0);
        piVar13 = (int *)__RTDynamicCast(uVar7,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                         &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0
                                        );
        piVar13[0xd3] = 0;
        piVar13[0xd4] = -0x3ee00000;
        (**(code **)(*piVar13 + 0x3c))(in_ECX + 0x79,0xffffffff,0xff,0,1);
        (**(code **)(*piVar13 + 0xc))();
        FUN_006b45c0();
        puVar5 = puStack_20;
        if ((((in_ECX[0xb] == 0xee) && (*(int *)(in_ECX[0x104] + 0x13c0) == 0x1a)) &&
            (cVar6 = FUN_007706e0(0x26b,0), puVar5 = puStack_20, cVar6 != '\0')) &&
           (in_ECX[0xc] == 0)) {
          uVar7 = FUN_007e90f0();
          pfVar14 = (float *)FUN_0067f070(local_190);
          iVar8 = FUN_006eef60();
          in_ECX = local_12c;
          local_158 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                      2.3283064e-10 * 3.0 + 2.0;
          local_154 = local_158 * pfVar14[1];
          local_158 = local_158 * *pfVar14;
          piVar13 = (int *)FUN_00428b20(5,10,local_12c + 0xcf,&local_158,local_12c,2,uVar7);
          piVar13[0x150] = 0x3c;
          (**(code **)(*piVar13 + 0xc))();
          puVar5 = puStack_20;
        }
      }
    }
  }
  puStack_20 = puVar5;
  uVar7 = FUN_00435c70();
  FUN_006ac920(uVar7);
  (**(code **)(*in_ECX + 0x28))();
  iVar8 = in_ECX[0xb];
  if (iVar8 == 0xed) {
    if (in_ECX[0x104] == 0) {
      ExceptionList = local_1c;
      return;
    }
    FUN_007d7740(0);
    iVar8 = in_ECX[0xb];
  }
  if (((iVar8 == 0xee) && (in_ECX[0x104] != 0)) && (*(int *)(in_ECX[0x104] + 0x13c0) == 0x1a)) {
    FUN_007c9ea0();
  }
  ExceptionList = local_1c;
  return;
}

