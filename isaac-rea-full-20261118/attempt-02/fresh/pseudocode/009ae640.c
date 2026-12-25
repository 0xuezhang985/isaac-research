/* Static decompiler output; not original source. Address 0x009ae640 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_009ae640(int *param_1)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *in_ECX;
  uint *puVar8;
  uint uVar9;
  undefined1 local_128 [8];
  int local_120;
  undefined1 local_11c [8];
  int local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint *local_104;
  uint local_100;
  uint *local_fc;
  uint *local_f8;
  uint *local_f4;
  uint local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  uint *local_dc;
  int local_d8;
  uint *local_d4;
  uint local_d0;
  uint local_cc;
  uint *local_c8;
  uint *local_c4;
  undefined1 local_c0 [48];
  int local_90 [5];
  undefined1 local_7c;
  int local_78 [26];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0e23b;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_78[0x18] = uVar2;
  ExceptionList = &local_10;
  puVar8 = (uint *)0x0;
  local_78[0x10] = 0xffffffff;
  local_78[0x11] = 0;
  local_78[0x12] = 0;
  local_78[0x13] = 0xffffffff;
  puVar3 = (uint *)0x0;
  local_78[0x14] = 1;
  local_78[0x15] = 0;
  local_78[0x16] = 0;
  local_78[0x17] = 1;
  local_e0 = 0;
  local_78[0] = -2;
  local_78[1] = 0;
  local_78[2] = 0xffffffff;
  local_78[3] = 0xffffffff;
  local_c8 = (uint *)0x0;
  local_78[4] = 0;
  local_78[5] = 0xfffffffe;
  local_78[6] = 1;
  local_78[7] = 0xffffffff;
  local_fc = (uint *)0x0;
  local_78[8] = 2;
  local_78[9] = 0;
  local_78[10] = 1;
  local_78[0xb] = 1;
  local_c4 = (uint *)0x0;
  local_78[0xc] = 0;
  local_78[0xd] = 2;
  local_78[0xe] = 0xffffffff;
  local_78[0xf] = 1;
  local_f8 = (uint *)0x0;
  local_dc = (uint *)0x0;
  local_f4 = (uint *)0x0;
  local_d4 = in_ECX + 5;
  local_8 = 0;
  local_d0 = 0;
  local_104 = in_ECX;
  do {
    uVar4 = local_d0;
    if ((((int)*local_d4 < 0) && (*(char *)((int)in_ECX + local_d0 + 0x2b8) == '\0')) &&
       ((param_1 == (int *)0x0 ||
        (((local_cc = local_d0, FUN_004288a0(local_11c,&local_cc),
          *(char *)(local_114 + 0xd) != '\0' || ((int)uVar4 < *(int *)(local_114 + 0x10))) ||
         (puVar3 = local_c4, puVar8 = local_c8, local_114 == *param_1)))))) {
      uVar4 = *in_ECX;
      if (uVar4 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar2);
        uVar4 = *in_ECX;
        if (uVar4 == 0) {
          pcVar1 = (code *)swi(3);
          uVar2 = (*pcVar1)();
          return uVar2;
        }
      }
      uVar4 = uVar4 >> ((byte)in_ECX[1] & 0x1f) ^ uVar4;
      uVar4 = uVar4 << ((byte)in_ECX[2] & 0x1f) ^ uVar4;
      uVar4 = uVar4 >> ((byte)in_ECX[3] & 0x1f) ^ uVar4;
      *in_ECX = uVar4;
      uVar4 = uVar4 % 5;
      local_ec = uVar4 + 10;
      local_d8 = 0;
      local_f0 = local_d0 / 0xd;
      local_108 = local_d0 % 0xd;
      uVar9 = 0;
      do {
        if (((local_108 + local_78[uVar9 * 2 + 0x10] < 0xd) &&
            (local_78[uVar9 * 2 + 0x11] + local_f0 < 0xd)) &&
           ((iVar5 = (local_78[uVar9 * 2 + 0x11] + local_f0) * 0xd +
                     local_108 + local_78[uVar9 * 2 + 0x10], -1 < iVar5 &&
            ((-1 < (int)in_ECX[iVar5 + 5] || (*(char *)((int)in_ECX + iVar5 + 0x2b8) != '\0')))))) {
          local_ec = uVar4 - 0x5a;
          puVar3 = local_c4;
          puVar8 = local_c8;
          uVar4 = local_d0;
          if (local_ec < 0) goto LAB_009aeab7;
          break;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < 4);
      local_100 = 0;
      do {
        if (local_ec < 0) break;
        iVar5 = local_78[local_100 * 2];
        local_e8 = iVar5;
        if ((((local_108 + iVar5 < 0xd) && (local_78[local_100 * 2 + 1] + local_f0 < 0xd)) &&
            (iVar6 = (local_78[local_100 * 2 + 1] + local_f0) * 0xd + local_108 + iVar5, -1 < iVar6)
            ) && (-1 < (int)in_ECX[iVar6 + 5])) {
          uVar4 = 0;
          iVar6 = in_ECX[0xd9] + in_ECX[iVar6 + 5] * 0x48;
          local_e4 = iVar6;
          do {
            if (0 < local_78[uVar4 * 2 + 0x11] * local_78[local_100 * 2 + 1] +
                    local_78[uVar4 * 2 + 0x10] * iVar5) {
              FUN_009af620(*(undefined4 *)(iVar6 + 0x18),uVar4 - 2 & 3,0);
              if ((local_110 < 0xd) && (local_10c < 0xd)) {
                uVar9 = local_10c * 0xd + local_110;
                local_cc = uVar9;
                if ((-1 < (int)uVar9) &&
                   (((iVar6 = local_e4, iVar5 = local_e8, param_1 == (int *)0x0 ||
                     (FUN_004288a0(local_128,&local_cc), iVar6 = local_e4, iVar5 = local_e8,
                     *(char *)(local_120 + 0xd) != '\0')) ||
                    (((int)uVar9 < *(int *)(local_120 + 0x10) || (local_120 == *param_1))))))
                goto LAB_009ae936;
              }
              else {
                local_cc = 0xffffffff;
              }
              local_ec = local_ec + -100;
              break;
            }
LAB_009ae936:
            uVar4 = uVar4 + 1;
          } while (uVar4 < 4);
          local_d8 = local_d8 + 1;
          in_ECX = local_104;
        }
        local_100 = local_100 + 1;
      } while (local_100 < 8);
      uVar4 = local_d0;
      puVar3 = local_c4;
      puVar8 = local_c8;
      if ((local_d8 != 0) && (-1 < local_ec)) {
        iVar5 = local_ec + -3;
        if (2 < local_d8) {
          iVar5 = local_ec;
        }
        iVar6 = iVar5 + -3;
        if (1 < local_d8) {
          iVar6 = iVar5;
        }
        if (local_e0 < iVar6) {
          local_f8 = local_c8;
          local_cc = local_d0;
          local_e0 = iVar6;
          if (local_c8 == local_dc) {
            FUN_0042c920(local_c8,&local_cc);
            local_dc = local_f4;
            local_c4 = local_f8;
            local_c8 = local_fc;
            puVar3 = local_f8;
            puVar8 = local_fc;
            uVar4 = local_d0;
          }
          else {
            *local_c8 = local_d0;
            local_f8 = local_c8 + 1;
            puVar3 = local_f8;
            puVar8 = local_c8;
            local_c4 = local_f8;
          }
        }
        else {
          puVar3 = local_c4;
          puVar8 = local_c8;
          if (iVar6 == local_e0) {
            local_cc = local_d0;
            if (local_c4 == local_dc) {
              FUN_0042c920(local_c4,&local_cc);
              local_dc = local_f4;
              local_c4 = local_f8;
              local_c8 = local_fc;
              puVar3 = local_f8;
              puVar8 = local_fc;
            }
            else {
              *local_c4 = local_d0;
              local_f8 = local_c4 + 1;
              puVar3 = local_f8;
              puVar8 = local_c8;
              local_c4 = local_f8;
            }
          }
        }
      }
    }
LAB_009aeab7:
    local_d0 = uVar4 + 1;
    local_d4 = local_d4 + 1;
    if (0xa8 < local_d0) {
      local_c4 = (uint *)((int)puVar3 - (int)puVar8 >> 2);
      if (local_c4 == (uint *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar4 = *in_ECX;
        if (uVar4 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar2);
          uVar4 = *in_ECX;
          if (uVar4 == 0) {
            pcVar1 = (code *)swi(3);
            uVar2 = (*pcVar1)();
            return uVar2;
          }
        }
        uVar4 = uVar4 >> ((byte)in_ECX[1] & 0x1f) ^ uVar4;
        uVar4 = uVar4 ^ uVar4 << ((byte)in_ECX[2] & 0x1f);
        uVar4 = uVar4 ^ uVar4 >> ((byte)in_ECX[3] & 0x1f);
        *in_ECX = uVar4;
        uVar2 = local_c8[uVar4 % (uint)local_c4];
        iVar5 = (int)uVar2 / 0xd;
        local_d8 = (int)uVar2 % 0xd;
        local_e0 = iVar5;
        FUN_007381b0(local_d8,iVar5,1);
        local_8 = CONCAT31(local_8._1_3_,1);
        local_7c = 1;
        FUN_009b0330(local_c0);
        local_f0 = in_ECX[0xd9] + in_ECX[uVar2 + 5] * 0x48;
        FUN_009af980(local_f0);
        local_cc = 0;
        iVar6 = local_d8;
        do {
          if (((((uint)(local_78[local_cc * 2] + iVar6) < 0xd) &&
               ((uint)(local_78[local_cc * 2 + 1] + iVar5) < 0xd)) &&
              (iVar7 = (local_78[local_cc * 2 + 1] + iVar5) * 0xd + local_78[local_cc * 2] + iVar6,
              -1 < iVar7)) && (-1 < (int)in_ECX[iVar7 + 5])) {
            uVar2 = 0;
            iVar7 = in_ECX[0xd9] + in_ECX[iVar7 + 5] * 0x48;
            do {
              FUN_009af620(*(undefined4 *)(iVar7 + 0x18),uVar2,0);
              if (((local_110 < 0xd) && (local_10c < 0xd)) &&
                 ((iVar5 = local_10c * 0xd + local_110, -1 < iVar5 &&
                  (((int)local_104[iVar5 + 5] < 0 &&
                   (uVar4 = (int)(local_10c - local_e0) >> 0x1f,
                   uVar9 = (int)(local_110 - local_d8) >> 0x1f,
                   ((local_10c - local_e0 ^ uVar4) - uVar4) +
                   ((local_110 - local_d8 ^ uVar9) - uVar9) == 1)))))) {
                if (7 < uVar2) {
                  FUN_0042a030();
                  pcVar1 = (code *)swi(3);
                  uVar2 = (*pcVar1)();
                  return uVar2;
                }
                puVar3 = (uint *)(iVar7 + (uVar2 >> 5) * 4 + 0x1c);
                *puVar3 = *puVar3 | 1 << ((byte)uVar2 & 0x1f);
              }
              uVar2 = uVar2 + 1;
              iVar5 = local_e0;
              iVar6 = local_d8;
              in_ECX = local_104;
            } while ((int)uVar2 < 8);
          }
          local_cc = local_cc + 1;
        } while (local_cc < 8);
        FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                  (local_90,*(undefined4 *)(local_90[0] + 4));
        FUN_00aef15c(local_90[0],0x14);
        puVar8 = local_c8;
        uVar2 = local_f0;
      }
      if (puVar8 != (uint *)0x0) {
        uVar4 = (int)local_dc - (int)puVar8 & 0xfffffffc;
        puVar3 = puVar8;
        if (0xfff < uVar4) {
          puVar3 = (uint *)puVar8[-1];
          uVar4 = uVar4 + 0x23;
          if (0x1f < (uint)((int)puVar8 + (-4 - (int)puVar3))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(puVar3,uVar4);
      }
      ExceptionList = local_10;
      return uVar2;
    }
  } while( true );
}

