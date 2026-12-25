/* Static decompiler output; not original source. Address 0x00a79ff0 */

undefined4 FUN_00a79ff0(int param_1,uint *param_2,code *param_3,undefined4 param_4)

{
  short sVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  int *piVar7;
  char cVar8;
  uint uVar9;
  ulonglong *puVar10;
  int iVar11;
  uint uVar12;
  int *in_ECX;
  int in_EDX;
  uint uVar13;
  short *psVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  int local_2c [4];
  uint local_1c [3];
  int *local_10;
  uint local_c;
  ulonglong *local_8;
  
  uVar13 = in_ECX[5];
  uVar15 = *param_2;
  if (uVar13 < uVar15) {
    local_2c[2] = 0x10;
    local_2c[3] = in_EDX;
    local_10 = in_ECX;
    do {
      piVar7 = local_10;
      iVar11 = in_ECX[6];
      uVar15 = in_ECX[4];
      uVar9 = (uint)(in_ECX[2] + 0xffff + iVar11) >> 0x10;
      local_c = (uint)(*in_ECX + iVar11) >> 0x10;
      local_2c[0] = 0;
      local_2c[1] = 0;
      local_1c[2] = (uVar13 + uVar9) * uVar15;
      uVar12 = local_10[1];
      local_1c[0] = (uVar13 + uVar12 + local_c) * uVar15;
      uVar13 = (uVar9 * 0x10000 - iVar11) * local_10[3] >> 0x10;
      local_1c[1] = uVar13;
      if (uVar12 < uVar9) {
        _wassert(L"min_relative <= configuration->integer_stretched_kernel_radius",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\clownresampler.h"
                 ,0x45c);
        uVar12 = piVar7[1];
      }
      if (uVar12 < local_c) {
        _wassert(L"max_relative <= configuration->integer_stretched_kernel_radius",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\clownresampler.h"
                 ,0x45d);
      }
      local_c = 0;
      if (local_1c[2] < local_1c[0]) {
        local_8 = (ulonglong *)(param_1 + local_1c[2] * 2);
        do {
          uVar12 = local_1c[2];
          if (0x17ff < uVar13) {
            _wassert(L"kernel_index < CLOWNRESAMPLER_COUNT_OF(precomputed->lanczos_kernel_table)",
                     L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\clownresampler.h"
                     ,0x465);
          }
          iVar6 = local_2c[2];
          iVar11 = *(int *)(local_2c[3] + uVar13 * 4);
          local_c = local_c + iVar11;
          uVar13 = 0;
          if (uVar15 != 0) {
            if ((7 < uVar15) && (1 < DAT_00c7162c)) {
              puVar10 = local_8;
              do {
                auVar16._8_8_ = 0;
                auVar16._0_8_ = *puVar10;
                auVar17 = pmovsxwd(auVar16,auVar16);
                auVar18._4_4_ = iVar11;
                auVar18._0_4_ = iVar11;
                auVar18._8_4_ = iVar11;
                auVar18._12_4_ = iVar11;
                auVar18 = pmulld(auVar17,auVar18);
                auVar19._8_8_ = 0;
                auVar19._0_8_ = puVar10[1];
                local_2c[uVar13] =
                     ((int)((-(uint)(auVar18._0_4_ < 0) & 0xffff) + auVar18._0_4_) >> iVar6) +
                     local_2c[uVar13];
                local_2c[uVar13 + 1] =
                     ((int)((-(uint)(auVar18._4_4_ < 0) & 0xffff) + auVar18._4_4_) >> iVar6) +
                     local_2c[uVar13 + 1];
                local_2c[uVar13 + 2] =
                     ((int)((-(uint)(auVar18._8_4_ < 0) & 0xffff) + auVar18._8_4_) >> iVar6) +
                     local_2c[uVar13 + 2];
                local_2c[uVar13 + 3] =
                     ((int)((-(uint)(auVar18._12_4_ < 0) & 0xffff) + auVar18._12_4_) >> iVar6) +
                     local_2c[uVar13 + 3];
                auVar18 = pmovsxwd(auVar19,auVar19);
                auVar17._4_4_ = iVar11;
                auVar17._0_4_ = iVar11;
                auVar17._8_4_ = iVar11;
                auVar17._12_4_ = iVar11;
                auVar18 = pmulld(auVar18,auVar17);
                auVar20._0_4_ =
                     ((int)((-(uint)(auVar18._0_4_ < 0) & 0xffff) + auVar18._0_4_) >> iVar6) +
                     local_1c[uVar13];
                auVar20._4_4_ =
                     ((int)((-(uint)(auVar18._4_4_ < 0) & 0xffff) + auVar18._4_4_) >> iVar6) +
                     local_1c[uVar13 + 1];
                auVar20._8_4_ =
                     ((int)((-(uint)(auVar18._8_4_ < 0) & 0xffff) + auVar18._8_4_) >> iVar6) +
                     local_1c[uVar13 + 2];
                auVar20._12_4_ =
                     ((int)((-(uint)(auVar18._12_4_ < 0) & 0xffff) + auVar18._12_4_) >> iVar6) +
                     (int)(&local_10)[uVar13];
                *(undefined1 (*) [16])(local_1c + uVar13) = auVar20;
                uVar13 = uVar13 + 8;
                puVar10 = puVar10 + 2;
              } while (uVar13 < (uVar15 & 0xfffffff8));
              if (uVar15 <= uVar13) goto LAB_00a7a1c7;
            }
            psVar14 = (short *)(param_1 + (uVar13 + uVar12) * 2);
            do {
              sVar1 = *psVar14;
              psVar14 = psVar14 + 1;
              local_2c[uVar13] =
                   local_2c[uVar13] +
                   ((int)(sVar1 * iVar11 + (sVar1 * iVar11 >> 0x1f & 0xffffU)) >> 0x10);
              uVar13 = uVar13 + 1;
              uVar12 = local_1c[2];
            } while (uVar13 < uVar15);
          }
LAB_00a7a1c7:
          local_8 = (ulonglong *)((int)local_8 + uVar15 * 2);
          local_1c[2] = uVar12 + uVar15;
          uVar13 = local_1c[1] + local_10[3];
          local_1c[1] = uVar13;
        } while (uVar12 + uVar15 < local_1c[0]);
      }
      iVar11 = (int)(0x80000000 / (ulonglong)local_c);
      uVar13 = 0;
      if (uVar15 != 0) {
        if ((0xf < uVar15) && (1 < DAT_00c7162c)) {
          do {
            auVar2._4_4_ = iVar11;
            auVar2._0_4_ = iVar11;
            auVar2._8_4_ = iVar11;
            auVar2._12_4_ = iVar11;
            auVar18 = pmulld(*(undefined1 (*) [16])(local_2c + uVar13),auVar2);
            local_2c[uVar13] = (int)((-(uint)(auVar18._0_4_ < 0) & 0x7fff) + auVar18._0_4_) >> 0xf;
            local_2c[uVar13 + 1] =
                 (int)((-(uint)(auVar18._4_4_ < 0) & 0x7fff) + auVar18._4_4_) >> 0xf;
            local_2c[uVar13 + 2] =
                 (int)((-(uint)(auVar18._8_4_ < 0) & 0x7fff) + auVar18._8_4_) >> 0xf;
            local_2c[uVar13 + 3] =
                 (int)((-(uint)(auVar18._12_4_ < 0) & 0x7fff) + auVar18._12_4_) >> 0xf;
            auVar3._4_4_ = iVar11;
            auVar3._0_4_ = iVar11;
            auVar3._8_4_ = iVar11;
            auVar3._12_4_ = iVar11;
            auVar18 = pmulld(*(undefined1 (*) [16])(local_1c + uVar13),auVar3);
            local_1c[uVar13] = (int)((-(uint)(auVar18._0_4_ < 0) & 0x7fff) + auVar18._0_4_) >> 0xf;
            local_1c[uVar13 + 1] =
                 (int)((-(uint)(auVar18._4_4_ < 0) & 0x7fff) + auVar18._4_4_) >> 0xf;
            local_1c[uVar13 + 2] =
                 (int)((-(uint)(auVar18._8_4_ < 0) & 0x7fff) + auVar18._8_4_) >> 0xf;
            (&local_10)[uVar13] =
                 (int *)((int)((-(uint)(auVar18._12_4_ < 0) & 0x7fff) + auVar18._12_4_) >> 0xf);
            auVar4._4_4_ = iVar11;
            auVar4._0_4_ = iVar11;
            auVar4._8_4_ = iVar11;
            auVar4._12_4_ = iVar11;
            auVar18 = pmulld(*(undefined1 (*) [16])(&local_c + uVar13),auVar4);
            (&local_c)[uVar13] = (int)((-(uint)(auVar18._0_4_ < 0) & 0x7fff) + auVar18._0_4_) >> 0xf
            ;
            (&local_8)[uVar13] =
                 (ulonglong *)((int)((-(uint)(auVar18._4_4_ < 0) & 0x7fff) + auVar18._4_4_) >> 0xf);
            *(int *)(&stack0xfffffffc + uVar13 * 4) =
                 (int)((-(uint)(auVar18._8_4_ < 0) & 0x7fff) + auVar18._8_4_) >> 0xf;
            *(int *)(&stack0x00000000 + uVar13 * 4) =
                 (int)((-(uint)(auVar18._12_4_ < 0) & 0x7fff) + auVar18._12_4_) >> 0xf;
            auVar5._4_4_ = iVar11;
            auVar5._0_4_ = iVar11;
            auVar5._8_4_ = iVar11;
            auVar5._12_4_ = iVar11;
            auVar18 = pmulld(*(undefined1 (*) [16])(&param_1 + uVar13),auVar5);
            (&param_1)[uVar13] = (int)((-(uint)(auVar18._0_4_ < 0) & 0x7fff) + auVar18._0_4_) >> 0xf
            ;
            (&param_2)[uVar13] =
                 (uint *)((int)((-(uint)(auVar18._4_4_ < 0) & 0x7fff) + auVar18._4_4_) >> 0xf);
            (&param_3)[uVar13] =
                 (code *)((int)((-(uint)(auVar18._8_4_ < 0) & 0x7fff) + auVar18._8_4_) >> 0xf);
            (&param_4)[uVar13] =
                 (int)((-(uint)(auVar18._12_4_ < 0) & 0x7fff) + auVar18._12_4_) >> 0xf;
            uVar13 = uVar13 + 0x10;
          } while (uVar13 < (uVar15 & 0xfffffff0));
          if (uVar15 <= uVar13) goto LAB_00a7a2f3;
        }
        do {
          local_2c[uVar13] =
               (int)(local_2c[uVar13] * iVar11 + (local_2c[uVar13] * iVar11 >> 0x1f & 0x7fffU)) >>
               0xf;
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar15);
      }
LAB_00a7a2f3:
      in_ECX = local_10;
      iVar11 = local_10[6];
      local_10[6] = local_10[7] + iVar11;
      local_10[5] = local_10[5] + ((uint)(local_10[7] + iVar11) >> 0x10);
      *(undefined2 *)((int)local_10 + 0x1a) = 0;
      cVar8 = (*param_3)(param_4,local_2c,local_10[4]);
      uVar13 = in_ECX[5];
      uVar15 = *param_2;
      if (cVar8 == '\0') {
        uVar12 = uVar13;
        if (uVar15 <= uVar13) {
          uVar12 = uVar15;
        }
        *param_2 = uVar15 - uVar12;
        in_ECX[5] = uVar13 - uVar12;
        return 0;
      }
    } while (uVar13 < uVar15);
  }
  *param_2 = 0;
  in_ECX[5] = uVar13 - uVar15;
  return 1;
}

