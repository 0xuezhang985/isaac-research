/* Static decompiler output; not original source. Address 0x005b23f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005b23f0(uint *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  undefined1 *puVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  undefined1 local_290 [40];
  undefined1 local_268 [40];
  undefined1 local_240 [40];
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
  undefined8 local_1ec;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  uint local_1c8;
  undefined4 local_1c4;
  uint local_1c0;
  int local_1bc;
  int local_1b8;
  undefined1 *local_1b4;
  int *local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  float local_1a0;
  undefined4 local_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  int local_180 [95];
  
  local_180[0x5e] = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1;
  }
  iVar3 = *(int *)(DAT_00c71678 + 0x18300);
  local_1ec = 0x1b00000005;
  local_1c4 = 0x19;
  local_1b8 = 1;
  local_1c0 = uVar1;
  local_1bc = in_ECX;
  if (1 < *(int *)(iVar3 + 0xc) + -1) {
    do {
      local_1b0 = (int *)0x1;
      iVar8 = local_1b8;
      uVar5 = local_1c0;
      if (1 < *(int *)(iVar3 + 0x10) + -1) {
        do {
          if ((((-1 < iVar8) && (iVar8 < *(int *)(iVar3 + 0xc))) && (-1 < (int)local_1b0)) &&
             ((((int)local_1b0 < *(int *)(iVar3 + 0x10) &&
               (iVar9 = *(int *)(iVar3 + 0xc) * (int)local_1b0 + iVar8, -1 < iVar9)) &&
              ((piVar2 = *(int **)(iVar3 + 0x24 + iVar9 * 4), piVar2 != (int *)0x0 &&
               (piVar2[1] != 0x10)))))) {
            if (param_1 == (uint *)0x0) {
LAB_005b2520:
              pcVar7 = *(code **)(*piVar2 + 0x14);
              FUN_00431310(local_1bc);
              (*pcVar7)(0,local_268);
              iVar8 = local_1b8;
              if (piVar2[1] != 0x16) goto LAB_005b2578;
              pcVar7 = *(code **)(*piVar2 + 0x14);
              FUN_00431310(local_1bc);
              puVar6 = local_290;
              uVar14 = 0;
            }
            else {
              if (uVar1 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
              uVar1 = uVar1 >> ((byte)local_1ec & 0x1f) ^ uVar1;
              uVar1 = uVar1 << ((byte)((ulonglong)local_1ec >> 0x20) & 0x1f) ^ uVar1;
              uVar1 = uVar1 >> ((byte)local_1c4 & 0x1f) ^ uVar1;
              if ((uVar1 & 3) == 0) goto LAB_005b2520;
              pcVar7 = *(code **)(*piVar2 + 0x10);
              FUN_00431310(local_1bc);
              puVar6 = local_240;
              uVar14 = 1;
            }
            (*pcVar7)(uVar14,puVar6);
            iVar8 = local_1b8;
          }
LAB_005b2578:
          local_1b0 = (int *)((int)local_1b0 + 1);
          iVar3 = *(int *)(DAT_00c71678 + 0x18300);
          uVar5 = uVar1;
        } while ((int)local_1b0 < *(int *)(iVar3 + 0x10) + -1);
      }
      local_1c0 = uVar5;
      local_1b8 = iVar8 + 1;
      iVar3 = *(int *)(DAT_00c71678 + 0x18300);
    } while (local_1b8 < *(int *)(iVar3 + 0xc) + -1);
  }
  local_180[0] = 0x335;
  local_180[1] = 0;
  local_180[2] = 0x17;
  local_180[3] = 3;
  local_180[4] = 0x35b;
  local_180[5] = 0;
  local_180[6] = 0x29;
  local_180[7] = 3;
  local_180[8] = 0x332;
  local_180[9] = 0;
  local_180[10] = 0x332;
  local_180[0xb] = 1;
  local_180[0xc] = 0x332;
  local_180[0xd] = 2;
  local_180[0xe] = 0x12e;
  local_180[0xf] = 0;
  local_180[0x10] = 0x12e;
  local_180[0x11] = 10;
  local_180[0x12] = 0x33a;
  local_180[0x13] = 0;
  local_180[0x14] = 0x2a;
  local_180[0x15] = 0;
  local_180[0x16] = 0x2a;
  local_180[0x17] = 1;
  local_180[0x18] = 0x2a;
  local_180[0x19] = 2;
  local_180[0x1a] = 0xc9;
  local_180[0x1b] = 0;
  local_180[0x1c] = 0xca;
  local_180[0x1d] = 0;
  local_180[0x1e] = 0xca;
  local_180[0x1f] = 10;
  local_180[0x20] = 0xcb;
  local_180[0x21] = 0;
  local_180[0x22] = 0xeb;
  local_180[0x23] = 0;
  local_180[0x24] = 0xec;
  local_180[0x25] = 0;
  local_180[0x26] = 0x324;
  local_180[0x27] = 0;
  local_180[0x28] = 0x329;
  local_180[0x29] = 0;
  local_180[0x2a] = 0x2c;
  local_180[0x2b] = 0;
  local_180[0x2c] = 0x2c;
  local_180[0x2d] = 1;
  local_180[0x2e] = 0x36d;
  local_180[0x2f] = 0;
  local_180[0x30] = 0x37d;
  local_180[0x31] = 0;
  local_180[0x32] = 0x354;
  local_180[0x33] = 0;
  local_180[0x34] = 0x393;
  local_180[0x35] = 1;
  local_180[0x36] = 0x1b;
  local_180[0x37] = 0;
  local_180[0x38] = 0x1b;
  local_180[0x39] = 1;
  local_180[0x3a] = 0x1b;
  local_180[0x3b] = 3;
  local_180[0x3c] = 0x1b;
  local_180[0x3d] = 1;
  local_180[0x3e] = 0xcc;
  local_180[0x3f] = 0;
  local_180[0x40] = 0xf7;
  local_180[0x41] = 0;
  local_180[0x42] = 0x29;
  local_180[0x43] = 0;
  local_180[0x44] = 0x20;
  local_180[0x45] = 0;
  local_180[0x46] = 0x29;
  local_180[0x47] = 2;
  local_180[0x48] = 0x348;
  local_180[0x49] = 0;
  local_180[0x4a] = 0x29;
  local_180[0x4b] = 4;
  local_180[0x4c] = 0x348;
  local_180[0x4d] = 0;
  local_180[0x4e] = 0xfe;
  local_180[0x4f] = 0;
  local_180[0x50] = 0x20;
  local_180[0x51] = 0;
  local_180[0x52] = 0x11b;
  local_180[0x53] = 0;
  local_1b8 = *(int *)(DAT_00c71678 + 0x18300);
  local_180[0x54] = 0x20;
  local_180[0x55] = 0;
  local_180[0x56] = 0xd4;
  local_180[0x57] = 0;
  local_180[0x58] = 0x11e;
  local_180[0x59] = 0;
  local_180[0x5a] = 0xd4;
  local_180[0x5b] = 3;
  local_180[0x5c] = 0x11e;
  local_180[0x5d] = 0;
  local_1c8 = 0;
  if (*(int *)(local_1b8 + 0x1264) != 0) {
    do {
      if (*(int *)(*(int *)(local_1c8 * 4 + *(int *)(local_1b8 + 0x125c)) + 0x28) - 10U < 0x3de) {
        if (param_1 == (uint *)0x0) {
LAB_005b29ae:
          piVar2 = (int *)__RTDynamicCast(*(undefined4 *)
                                           (*(int *)(local_1b8 + 0x125c) + local_1c8 * 4),0,
                                          &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                          &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
          uVar5 = 0;
          do {
            if ((piVar2[10] == local_180[uVar5 * 2]) && (piVar2[0xb] == local_180[uVar5 * 2 + 1])) {
              local_1a8 = 0;
              local_1a4 = 0;
              local_1a0 = 0.0;
              local_19c = 0;
              uStack_198 = DAT_00c7b640;
              uStack_194 = DAT_00c7b644;
              uStack_190 = DAT_00c7b640;
              local_18c = DAT_00c7b644;
              local_188 = 0;
              local_184 = 0;
              (**(code **)(*piVar2 + 0x24))(&local_1a8);
              local_1b0 = (int *)0x89;
              FUN_00956780();
              FUN_0092dc30(local_1b0,0x3f800000,2,0,0x3f800000,0);
              break;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < 0x1b);
          piVar4 = local_180 + 0x37;
          uVar5 = 0;
LAB_005b2ad0:
          if ((piVar2[10] != piVar4[-1]) || (piVar2[0xb] != *piVar4)) goto LAB_005b2adc;
          if (piVar2[10] == 0xd4) {
            *(undefined1 *)(piVar2 + 0xec) = 0;
          }
          FUN_006c0f30(local_180[uVar5 * 4 + 0x38],local_180[uVar5 * 4 + 0x39],0,0xffffffff);
          if (*(int *)(*(int *)(local_1bc + 0x330) + 0x5c) < 1) {
            local_1b0 = (int *)0x3f4ccccd;
          }
          else {
            local_1b0 = (int *)0x3f800000;
          }
          local_1b4 = (undefined1 *)0x1e;
          FUN_00956780();
          FUN_0092dc30(local_1b4,local_1b0,2,0,0x3f800000,0);
          uVar5 = FUN_006eef60();
          puVar6 = (undefined1 *)(uVar5 % 6 + 6);
          local_1b4 = puVar6;
          for (; puVar6 != (undefined1 *)0x0; puVar6 = puVar6 + -1) {
            iVar3 = FUN_006eef60();
            fVar10 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            local_1b4 = (undefined1 *)(fVar10 + fVar10);
            iVar3 = FUN_006eef60();
            local_1b0 = (int *)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                                2.3283064e-10 * 5.0);
            puVar11 = local_1b4;
            FUN_0041d540();
            local_1d0 = (float)puVar11 * (float)local_1b0;
            puVar11 = local_1b4;
            FUN_0041d520();
            local_1cc = (float)puVar11 * (float)local_1b0;
            uVar14 = FUN_006eef60();
            local_1d4 = (float)piVar2[0xcf];
            local_1d8 = (float)piVar2[0xd0];
            iVar3 = FUN_006eef60();
            fVar10 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            local_1b4 = (undefined1 *)(fVar10 + fVar10);
            iVar3 = FUN_006eef60();
            local_1b0 = (int *)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                                2.3283064e-10 * 20.0);
            puVar11 = local_1b4;
            FUN_0041d540();
            local_1e0 = (float)puVar11 * (float)local_1b0 + local_1d4;
            puVar11 = local_1b4;
            FUN_0041d520();
            uVar16 = 0;
            pTVar15 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
            local_1dc = (float)puVar11 * (float)local_1b0 + local_1d8;
            pTVar13 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar12 = 0;
            uVar14 = FUN_00428b20(1000,0x3b,&local_1e0,&local_1d0,0,0,uVar14);
            piVar4 = (int *)__RTDynamicCast(uVar14,uVar12,pTVar13,pTVar15,uVar16);
            local_1b4 = (undefined1 *)0x3f800000;
            if (((float)piVar4[0xcf] - (float)piVar2[0xcf]) * local_1cc -
                ((float)piVar4[0xd0] - (float)piVar2[0xd0]) * local_1d0 < 0.0) {
              local_1b4 = &DAT_bf800000;
            }
            local_1b0 = piVar4;
            iVar3 = FUN_006eef60();
            piVar4[0x11d] =
                 (int)(((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                        2.3283064e-10 * 10.0 + 2.0) * (float)local_1b4);
            uVar1 = FUN_006eef60();
            iVar3 = uVar1 % 0xf + 0xf;
            piVar4[0x117] = iVar3;
            piVar4[0x118] = iVar3;
            iVar3 = DAT_00c37940;
            piVar4[0x39] = DAT_00c3793c;
            piVar4[0x3a] = iVar3;
            pcVar7 = *(code **)(*piVar4 + 0x3c);
            iVar3 = FUN_006eef60();
            local_1ac = 0x3f800000;
            local_1a8 = 0x3f800000;
            local_1a4 = 0x3f800000;
            local_18c = 0;
            local_188 = 0;
            local_184 = 0;
            local_19c = 0;
            uStack_198 = 0;
            uStack_194 = 0;
            uStack_190 = 0;
            local_1a0 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                        2.3283064e-10 * 0.5 + 0.2;
            (*pcVar7)(&local_1ac,0xffffffff,0xff,0,1);
            (**(code **)(*local_1b0 + 0xc))();
            uVar1 = local_1c0;
          }
          local_1b4 = (undefined1 *)0x89;
          FUN_00956780();
          FUN_0092dc30(local_1b4,0x3f800000,2,0,0x3f800000,0);
LAB_005b2f5e:
          if ((piVar2[10] == 0x13) &&
             (((piVar2[0xb] == 2 || (piVar2[0xb] == 3)) && (piVar2[0x2f1] == 0)))) {
            local_1b4 = (undefined1 *)0x89;
            FUN_00956780();
            FUN_0092dc30(local_1b4,0x3f800000,2,0,0x3f800000,0);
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
            (**(code **)(*piVar2 + 0x20))(0x42200000,4,0,&local_218,0x1e);
          }
          goto LAB_005b3058;
        }
        if (uVar1 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        uVar1 = uVar1 >> ((byte)local_1ec & 0x1f) ^ uVar1;
        uVar1 = uVar1 << ((byte)((ulonglong)local_1ec >> 0x20) & 0x1f) ^ uVar1;
        uVar1 = uVar1 >> ((byte)local_1c4 & 0x1f) ^ uVar1;
        local_1c0 = uVar1;
        if ((uVar1 & 3) == 0) goto LAB_005b29ae;
      }
LAB_005b3058:
      local_1c8 = local_1c8 + 1;
    } while (local_1c8 < *(uint *)(local_1b8 + 0x1264));
  }
  if (param_1 == (uint *)0x0) {
    FUN_009ad210(0x14,4,0);
  }
  return;
LAB_005b2adc:
  uVar5 = uVar5 + 1;
  piVar4 = piVar4 + 4;
  if (9 < uVar5) goto LAB_005b2f5e;
  goto LAB_005b2ad0;
}

