/* Static decompiler output; not original source. Address 0x004741f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void ** FUN_004741f0(void)

{
  float *pfVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  void **ppvVar5;
  undefined4 uVar6;
  int **ppiVar7;
  int *piVar8;
  int in_ECX;
  void **ppvVar9;
  uint uVar10;
  int *piVar11;
  undefined1 *puVar12;
  float fVar13;
  undefined4 uVar14;
  TypeDescriptor *pTVar15;
  TypeDescriptor *pTVar16;
  undefined4 uVar17;
  float local_140;
  float local_13c;
  int *local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  int *local_124;
  undefined4 local_120;
  int *local_11c;
  float local_118;
  int *local_114;
  undefined1 local_110 [20];
  undefined4 local_fc;
  uint local_b8;
  uint local_68;
  char local_64 [12];
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  int iStack_3c;
  char acStack_38 [4];
  uint uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af29a5;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0x1e4) = 0;
    *(undefined4 *)(in_ECX + 0x1e8) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x1ec) = 0;
    *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x204) = 0;
    *(undefined4 *)(in_ECX + 0x208) = 0x3e99999a;
    *(undefined4 *)(in_ECX + 0x20c) = 0;
    return &local_1c;
  }
  ExceptionList = &local_1c;
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.75;
  local_24 = uVar3;
  iVar4 = FUN_006be840(uVar3);
  pfVar1 = (float *)(in_ECX + 0x33c);
  local_11c = (int *)(*(float *)(iVar4 + 0x33c) - *pfVar1);
  local_114 = (int *)(*(float *)(iVar4 + 0x340) - *(float *)(in_ECX + 0x340));
  ppvVar5 = *(void ***)(in_ECX + 0xb64);
  if (ppvVar5 != (void **)&DAT_00000004) {
    if (ppvVar5 == (void **)&DAT_00000008) {
      if (*(int *)(in_ECX + 0x410) == 5) {
        if (*(int *)(in_ECX + 0x2c) == 2) {
          FUN_006d6ba0(0xd5,0x3f333333,2,0,0x3f800000);
          FUN_0043ef30();
          local_b8 = local_b8 | 1;
          local_fc = 0x3f99999a;
          iVar4 = FUN_006be840(uVar3);
          local_128 = *(float *)(iVar4 + 0x33c);
          local_124 = *(int **)(iVar4 + 0x340);
          ppvVar5 = (void **)FUN_006ccdd0(3,&local_128,0x41200000,local_110);
        }
        else if (*(int *)(in_ECX + 0x2c) == 1) {
          FUN_006d6ba0(0x9f,0x3f800000,2,0,0x3f800000);
          uVar10 = FUN_006eef60();
          if ((uVar10 & 1) == 0) {
            iVar4 = FUN_006be840(uVar3);
            local_128 = *(float *)(iVar4 + 0x33c) * 0.5 + *(float *)(in_ECX + 0x33c) * 0.5;
            local_124 = (int *)(*(float *)(in_ECX + 0x340) * 0.5 + *(float *)(iVar4 + 0x340) * 0.5);
            FUN_00813520(&local_120,&local_128,0x428c0000,0,0,0);
            ppvVar5 = (void **)FUN_006c2750(in_ECX + 0x33c);
          }
          else {
            local_114 = (int *)0x2;
            do {
              iVar4 = FUN_006be840(uVar3);
              local_128 = *(float *)(iVar4 + 0x33c) * 0.5 + *(float *)(in_ECX + 0x33c) * 0.5;
              local_124 = (int *)(*(float *)(iVar4 + 0x340) * 0.5 + *(float *)(in_ECX + 0x340) * 0.5
                                 );
              FUN_00813520(&local_120,&local_128,0x428c0000,0,0,0);
              ppvVar5 = (void **)FUN_006c2750(in_ECX + 0x33c);
              local_114 = (int *)((int)local_114 + -1);
            } while (local_114 != (int *)0x0);
          }
        }
        else {
          FUN_006d6ba0(0x109,0x3f4ccccd,2,0,0x3f800000);
          FUN_006d6ba0(0x6c,0x3f800000,2,0,0x3f800000);
          uVar6 = FUN_006eef60();
          if (*(char *)(in_ECX + 0x148) == '\0') {
            local_130 = 30.0;
            local_120 = 0x41f00000;
            local_11c = (int *)0x0;
          }
          else {
            local_130 = -30.0;
            local_118 = -30.0;
            local_114 = (int *)0x0;
          }
          local_130 = local_130 + *pfVar1;
          uVar17 = 0;
          pTVar16 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
          pTVar15 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar14 = 0;
          ppiVar7 = &local_11c;
          if (*(char *)(in_ECX + 0x148) != '\0') {
            ppiVar7 = &local_114;
          }
          local_12c = (float)*ppiVar7 + *(float *)(in_ECX + 0x340);
          uVar6 = FUN_00428b20(0x17,0,&local_130,&DAT_00c7b640,in_ECX,0,uVar6);
          ppvVar5 = (void **)__RTDynamicCast(uVar6,uVar14,pTVar15,pTVar16,uVar17);
          ppvVar5[0x2d9] = (void *)0x8;
          if (*(char *)(in_ECX + 0x148) == '\0') {
            puVar12 = (undefined1 *)0x3f800000;
          }
          else {
            puVar12 = &DAT_bf800000;
          }
          ppvVar5[0x2ec] = puVar12;
          ppvVar5[0x2ed] = (void *)0x0;
          *(undefined4 *)(in_ECX + 0x188) = 2;
        }
      }
    }
    else {
      if (ppvVar5 != (void **)&DAT_00000009) goto LAB_00474dce;
      iVar4 = *(int *)(in_ECX + 0x410);
      if (*(int *)(in_ECX + 0x2c) == 2) {
        ppvVar5 = (void **)(iVar4 + -6);
        if (&DAT_00000008 < ppvVar5) {
          if (iVar4 == 5) {
            local_11c = (int *)0xd4;
            FUN_00956780();
            ppvVar5 = (void **)FUN_0092dc30(local_11c,0x3f333333,2,0,0x3f800000,0);
          }
        }
        else {
          if (0.0 <= (float)local_11c) {
            puVar12 = (undefined1 *)0x3f800000;
          }
          else {
            puVar12 = &DAT_bf800000;
          }
          local_114 = (int *)((float)(iVar4 + -5) * (float)puVar12);
          uVar6 = FUN_006eef60();
          uVar17 = 0;
          pTVar16 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
          local_130 = (float)local_114 * 25.0 + *pfVar1;
          pTVar15 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar14 = 0;
          local_12c = *(float *)(in_ECX + 0x340) + 0.0;
          uVar6 = FUN_00428b20(1000,0x17,&local_130,&DAT_00c7b640,in_ECX,0,uVar6);
          piVar8 = (int *)__RTDynamicCast(uVar6,uVar14,pTVar15,pTVar16,uVar17);
          local_124 = (int *)((float)local_114 * 0.07 + 1.6);
          piVar8[0x39] = (int)local_124;
          piVar8[0x3a] = (int)local_124;
          local_11c = piVar8;
          (**(code **)(*piVar8 + 0xc))();
          local_134 = (float)piVar8[0xd0];
          local_138 = (int *)piVar8[0xcf];
          ppvVar5 = (void **)FUN_00813360(&local_138,0);
          if ((char)ppvVar5 != '\0') {
            local_138 = local_114;
            local_134 = 0.0;
            FUN_00a10030(&local_118);
            uVar6 = FUN_006eef60();
            iVar4 = FUN_006eef60();
            fVar13 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                     2.3283064e-10;
            local_134 = fVar13 * (float)local_114 * 10.0;
            local_138 = (int *)(fVar13 * local_118 * 10.0);
            local_140 = (float)local_11c[0xcf] - local_118 * 5.0;
            local_13c = (float)local_11c[0xd0] - (float)local_114 * 5.0;
            piVar8 = (int *)FUN_00428b20(1000,2,&local_140,&local_138,0,2,uVar6);
            iVar4 = FUN_006eef60();
            piVar8[0x3b] = (int)((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)])
                                 * 2.3283064e-10 * 360.0);
            iVar4 = FUN_006eef60();
            piVar8[0xd3] = 0;
            local_30 = 0x3da3d70a;
            local_2c = 0x3f000000;
            local_28 = 0x3c23d70a;
            piVar8[0xd4] = (int)((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)])
                                 * 2.3283064e-10 * -16.0);
            local_40 = 0;
            iStack_3c = 0;
            acStack_38[0] = '\0';
            acStack_38[1] = '\0';
            acStack_38[2] = '\0';
            acStack_38[3] = '\0';
            uStack_34 = 0;
            local_50 = 0;
            uStack_4c = 0;
            uStack_48 = 0;
            uStack_44 = 0x3f800000;
            (**(code **)(*piVar8 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
            uVar6 = FUN_006eef60();
            local_140 = (float)local_11c[0xcf];
            local_13c = (float)local_11c[0xd0];
            piVar8 = (int *)FUN_00428b20(1000,7,&local_140,&DAT_00c7b640,0,0,uVar6);
            local_30 = 0x3da3d70a;
            piVar8[0xdd] = (int)local_124;
            piVar8[0xde] = (int)local_124;
            local_40 = 0;
            iStack_3c = 0;
            acStack_38[0] = '\0';
            acStack_38[1] = '\0';
            acStack_38[2] = '\0';
            acStack_38[3] = '\0';
            uStack_34 = 0;
            local_50 = 0;
            uStack_4c = 0;
            uStack_48 = 0;
            uStack_44 = 0x3f000000;
            local_2c = 0x3f000000;
            local_28 = 0x3c23d70a;
            (**(code **)(*piVar8 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
            ppvVar5 = (void **)(**(code **)(*piVar8 + 0xc))();
          }
        }
      }
      else if (iVar4 == 5) {
        FUN_006d6ba0(0xd5,0x3f333333,2,0,0x3f800000);
        local_114 = (int *)(2 - (uint)(*(int *)(in_ECX + 0x2c) != 1));
        do {
          uVar6 = FUN_0043ef30();
          iVar4 = FUN_006be840(uVar3);
          local_130 = *(float *)(iVar4 + 0x33c);
          local_12c = *(float *)(iVar4 + 0x340);
          piVar8 = (int *)FUN_006ccdd0(1,&local_130,0x41200000,uVar6);
          piVar8[0x10e] = piVar8[0x10e] | 2;
          piVar8[0x10f] = piVar8[0x10f];
          piVar8[0x106] = (int)((float)piVar8[0x106] - 0.3);
          piVar8[0x105] = (int)((float)piVar8[0x105] * 0.7 - 13.0);
          piVar8[0xd9] = (int)((float)piVar8[0xd9] * 0.55);
          piVar8[0xd8] = (int)((float)piVar8[0xd8] * 0.55);
          local_50 = 0x3f800000;
          uStack_4c = 0x3f800000;
          uStack_48 = 0x3f800000;
          uStack_44 = 0x3f800000;
          local_30 = 0;
          local_2c = 0;
          local_28 = 0;
          local_40 = 0x3ecccccd;
          iStack_3c = 0x40000000;
          acStack_38[0] = '\0';
          acStack_38[1] = '\0';
          acStack_38[2] = '\0';
          acStack_38[3] = '?';
          uStack_34 = 0x3f800000;
          (**(code **)(*piVar8 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
          piVar8[0x108] = 0x3fcccccd;
          piVar11 = piVar8 + 0xef;
          if (piVar8[0xef] != 0) {
            local_124 = piVar11;
            FUN_004cf210(&local_124);
          }
          *piVar11 = in_ECX;
          ppvVar5 = (void **)FUN_004cdcf0(piVar11);
          local_114 = (int *)((int)local_114 + -1);
        } while (local_114 != (int *)0x0);
      }
    }
    if (0x1d < *(int *)(in_ECX + 0x410)) {
      *(undefined4 *)(in_ECX + 0xb64) = 4;
    }
    goto LAB_00474dce;
  }
  local_28 = 0xf;
  local_2c = 8;
  iStack_3c._0_1_ = 'W';
  iStack_3c._1_1_ = 'a';
  iStack_3c._2_1_ = 'l';
  iStack_3c._3_1_ = 'k';
  builtin_strncpy(acStack_38,"Vert",4);
  uStack_34 = uStack_34 & 0xffffff00;
  local_54 = 0xf;
  local_58 = 8;
  local_68._0_1_ = 'W';
  local_68._1_1_ = 'a';
  local_68._2_1_ = 'l';
  local_68._3_1_ = 'k';
  builtin_strncpy(local_64,"Hori",5);
  local_14._0_1_ = 1;
  local_14._1_3_ = 0;
  FUN_006c1330(&local_68,&iStack_3c,0x3dcccccd);
  local_14 = (uint)local_14._1_3_ << 8;
  if (0xf < local_54) {
    uVar10 = local_54 + 1;
    uVar3 = local_68;
    if (0xfff < uVar10) {
      uVar3 = *(uint *)(local_68 - 4);
      uVar10 = local_54 + 0x24;
      if (0x1f < (local_68 - uVar3) - 4) goto LAB_004743c7;
    }
    FUN_00aef15c(uVar3,uVar10);
  }
  local_14 = -1;
  local_58 = 0;
  local_54 = 0xf;
  local_68 = local_68 & 0xffffff00;
  if (0xf < local_28) {
    uVar3 = local_28 + 1;
    iVar4 = iStack_3c;
    if (0xfff < uVar3) {
      iVar4 = *(int *)(iStack_3c + -4);
      uVar3 = local_28 + 0x24;
      if (0x1f < (iStack_3c - iVar4) - 4U) {
LAB_004743c7:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar3);
  }
  FUN_007e5340(0x3f800000,0);
  uVar3 = FUN_006eef60();
  ppvVar5 = (void **)(uVar3 / 0x32);
  if ((uVar3 % 0x32 != 0) ||
     (ppvVar5 = (void **)(*(uint *)(in_ECX + 0x168) & 0x200), ppvVar5 != (void **)0x0))
  goto LAB_00474dce;
  cVar2 = FUN_00417430(0x1000800,0);
  if (cVar2 != '\0') {
    uVar3 = FUN_006eef60();
    ppvVar5 = (void **)(uVar3 / 10);
    if (uVar3 % 10 != 0) goto LAB_00474dce;
  }
  *(undefined4 *)(in_ECX + 0x410) = 0;
  *(bool *)(in_ECX + 0x148) = (float)local_11c < 0.0;
  cVar2 = FUN_0040a5d0("Attack",1);
  if (cVar2 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
  ppvVar5 = (void **)FUN_006eef60();
  if (((uint)ppvVar5 & 1) == 0) {
    ppvVar9 = (void **)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4) +
                       *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0));
    ppvVar5 = (void **)0x0;
    if (0 < (int)ppvVar9) {
      ppvVar5 = ppvVar9;
    }
    if (3 < (int)ppvVar5) goto LAB_004744a9;
  }
  else {
LAB_004744a9:
    if ((ABS((float)local_114) <= 60.0) || (*(int *)(in_ECX + 0x2c) != 2)) {
      *(undefined4 *)(in_ECX + 0xb64) = 9;
      goto LAB_00474dce;
    }
  }
  *(undefined4 *)(in_ECX + 0xb64) = 8;
LAB_00474dce:
  *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
  ExceptionList = local_1c;
  return ppvVar5;
}

