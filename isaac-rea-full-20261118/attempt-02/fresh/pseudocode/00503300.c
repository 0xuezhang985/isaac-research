/* Static decompiler output; not original source. Address 0x00503300 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00503300(void)

{
  char cVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int in_ECX;
  uint uVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float *local_78;
  float local_74;
  float local_70;
  float local_6c;
  int local_68 [5];
  int local_54;
  char local_50 [8];
  undefined4 local_48;
  undefined4 uStack_44;
  uint local_40;
  uint local_3c;
  char local_38 [12];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = -1;
  puStack_18 = &LAB_00af2a25;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  iVar4 = *(int *)(in_ECX + 0xb64);
  if (iVar4 == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0xbc4) = 0;
    return;
  }
  ExceptionList = &local_1c;
  local_24 = uVar2;
  if (iVar4 == 4) {
    iVar4 = *(int *)(in_ECX + 0x3c0);
    if (iVar4 == 0) {
      FUN_007e6300(0);
    }
    else {
      local_74 = *(float *)(iVar4 + 0x33c);
      local_70 = *(float *)(iVar4 + 0x340);
      puStack_20 = &stack0xfffffffc;
      FUN_007e4940(&local_74,1);
    }
    local_40 = 0xf;
    uStack_44 = 8;
    local_54._0_1_ = 'W';
    local_54._1_1_ = 'a';
    local_54._2_1_ = 'l';
    local_54._3_1_ = 'k';
    builtin_strncpy(local_50,"Vert",5);
    local_28 = 0xf;
    local_2c = 8;
    local_3c._0_1_ = 'W';
    local_3c._1_1_ = 'a';
    local_3c._2_1_ = 'l';
    local_3c._3_1_ = 'k';
    builtin_strncpy(local_38,"Hori",5);
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    FUN_006c1330(&local_3c,&local_54,0x3dcccccd);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < local_28) {
      uVar8 = local_28 + 1;
      uVar5 = local_3c;
      if (0xfff < uVar8) {
        uVar5 = *(uint *)(local_3c - 4);
        uVar8 = local_28 + 0x24;
        if (0x1f < (local_3c - uVar5) - 4) goto LAB_005038c6;
      }
      FUN_00aef15c(uVar5,uVar8);
    }
    local_14 = -1;
    local_2c = 0;
    local_28 = 0xf;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_40) {
      uVar5 = local_40 + 1;
      iVar4 = local_54;
      if (0xfff < uVar5) {
        iVar4 = *(int *)(local_54 + -4);
        uVar5 = local_40 + 0x24;
        if (0x1f < (local_54 - iVar4) - 4U) {
LAB_005038c6:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar4,uVar5);
    }
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    if (*(int *)(in_ECX + 0x3c0) == 0) {
      if ((*(uint *)(in_ECX + 0x168) & 0x20000000) != 0) {
        FUN_006be840();
        cVar1 = FUN_006ac530();
        if ((cVar1 == '\0') || (4 < *(int *)(in_ECX + 0xbc4))) goto LAB_00503a6d;
      }
      if ((*(int *)(in_ECX + 0xba0) < 1) && (uVar5 = FUN_006eef60(), uVar5 % 5 == 0)) {
        iVar4 = FUN_006be840();
        fVar9 = *(float *)(iVar4 + 0x340) - *(float *)(in_ECX + 0x340);
        fVar10 = *(float *)(iVar4 + 0x33c) - *(float *)(in_ECX + 0x33c);
        fVar9 = fVar9 * fVar9 + fVar10 * fVar10;
        FUN_00435a50();
        if ((300.0 <= fVar9) || (cVar1 = FUN_00417430(0x1000a00,0), cVar1 != '\0')) {
          *(undefined4 *)(in_ECX + 0xba0) = 3;
        }
        else {
          iVar4 = FUN_006be840();
          local_74 = *(float *)(iVar4 + 0x33c);
          local_70 = *(float *)(iVar4 + 0x340);
          cVar1 = FUN_007f0df0(&local_74,in_ECX + 0x33c,2,0,0,0,0);
          if (cVar1 == '\0') {
            *(undefined4 *)(in_ECX + 0xba0) = 7;
          }
          else {
            *(undefined4 *)(in_ECX + 0xba0) = 0x4b;
            cVar1 = FUN_0040a5d0("AttackStart",1);
            if (cVar1 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(in_ECX + 0x8c) = 1;
            }
            *(undefined4 *)(in_ECX + 0xb64) = 8;
            *(undefined1 *)(in_ECX + 0x148) = 0;
            *(undefined4 *)(in_ECX + 0x410) = 0;
          }
        }
      }
      else {
        *(int *)(in_ECX + 0xba0) =
             *(int *)(in_ECX + 0xba0) +
             ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4));
      }
    }
  }
  else {
    puStack_20 = &stack0xfffffffc;
    if (iVar4 == 8) {
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
      if (*(int *)(in_ECX + 0x410) == 0) {
        puStack_20 = &stack0xfffffffc;
        if ((*(int *)(in_ECX + 0x7c) != 0) &&
           (puStack_20 = &stack0xfffffffc, cVar1 = FUN_0040add0("Sound1"), cVar1 != '\0')) {
          FUN_006d6ba0(0x13e,0x3f800000,2,0,0x3f800000);
        }
        if (*(int *)(in_ECX + 0x7c) != 0) {
          cVar1 = FUN_0040add0("Sound2");
          if (cVar1 != '\0') {
            FUN_006d6ba0(0x13e,0x3f800000,2,0,0x3f800000);
            FUN_006d6ba0(0x13a,0x3f800000,2,0,0x3f800000);
          }
          if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0'))
          goto LAB_00503a6d;
        }
        *(undefined4 *)(in_ECX + 0x410) = 1;
        pfVar3 = (float *)FUN_006bec40(&local_74,0);
        local_88 = *pfVar3 - *(float *)(in_ECX + 0x33c);
        local_84 = pfVar3[1] - *(float *)(in_ECX + 0x340);
        iVar4 = FUN_0067f260();
        FUN_0040a380((&PTR_s_AttackLeft_00b60af0)[iVar4],0);
        *(int *)(in_ECX + 0xbc0) = iVar4;
      }
      else {
        puStack_20 = &stack0xfffffffc;
        if ((*(int *)(in_ECX + 0x7c) != 0) &&
           (puStack_20 = &stack0xfffffffc, cVar1 = FUN_0040add0("Shoot"), cVar1 != '\0')) {
          uVar13 = 0x3f800000;
          uVar12 = 0;
          uVar11 = 2;
          uVar7 = 0x3f800000;
          uVar5 = FUN_006eef60(0x3f800000,2,0,0x3f800000);
          FUN_006d6ba0((uVar5 & 1) + 0xb,uVar7,uVar11,uVar12,uVar13);
          pfVar3 = (float *)FUN_0067f1d0();
          local_88 = *pfVar3 * 10.0;
          local_84 = pfVar3[1] * 10.0;
          local_80 = local_84;
          local_7c = local_88;
          uVar7 = FUN_006eef60();
          local_90 = local_7c + *(float *)(in_ECX + 0x33c);
          local_8c = local_80 + *(float *)(in_ECX + 0x340);
          local_6c = (float)FUN_00428b20(4,0x11,&local_90,&local_88,in_ECX,0,uVar7);
          pfVar3 = (float *)(in_ECX + 0x3c0);
          if (*(int *)(in_ECX + 0x3c0) != 0) {
            local_78 = pfVar3;
            FUN_004cf210(&local_78);
          }
          *pfVar3 = local_6c;
          if (local_6c != 0.0) {
            FUN_004cdcf0(pfVar3);
          }
          local_8c = local_7c * 0.4;
          local_78 = (float *)0x6;
          local_84 = local_80 * 0.4;
          do {
            uVar7 = FUN_006eef60();
            iVar4 = FUN_006eef60();
            fVar9 = ((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                     2.3283064e-10 * 40.0 - 20.0) * 0.017453292;
            local_6c = fVar9;
            FUN_0041d540();
            local_94 = fVar9;
            FUN_0041d520();
            iVar4 = FUN_006eef60();
            fVar9 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                    2.3283064e-10;
            local_98 = fVar9 + fVar9 + 0.6;
            local_9c = (local_7c * local_94 - local_80 * local_6c) * local_98;
            local_74 = local_8c + *(float *)(in_ECX + 0x33c);
            local_98 = (local_7c * local_6c + local_80 * local_94) * local_98;
            local_70 = local_84 + *(float *)(in_ECX + 0x340);
            piVar6 = (int *)FUN_00428b20(1000,99,&local_74,&local_9c,0,1,uVar7);
            iVar4 = FUN_006eef60();
            local_48 = 0;
            uStack_44 = 0;
            local_40 = 0;
            fVar9 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                    2.3283064e-10 * 1.5 + 1.0;
            piVar6[0x3a] = (int)(fVar9 * (float)piVar6[0x3a]);
            piVar6[0x39] = (int)(fVar9 * (float)piVar6[0x39]);
            if (piVar6 + 0x3c != local_68) {
              piVar6[0x40] = 0;
              piVar6[0x41] = 0;
              piVar6[0x42] = 0;
              piVar6[0x43] = 0;
              piVar6[0x44] = 0;
              piVar6[0x45] = 0;
              piVar6[0x3c] = 0x3ecccccd;
              piVar6[0x3d] = 0x3ed70a3d;
              piVar6[0x3e] = 0x3e800000;
              piVar6[0x3f] = 0x3f800000;
              piVar6[0x46] = 0;
            }
            (**(code **)(*piVar6 + 0xc))();
            local_78 = (float *)((int)local_78 + -1);
          } while (local_78 != (float *)0x0);
          *(int *)(in_ECX + 0xbc4) = *(int *)(in_ECX + 0xbc4) + 1;
          local_78 = (float *)0x0;
        }
        if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
          *(undefined4 *)(in_ECX + 0xb64) = 4;
        }
      }
    }
  }
LAB_00503a6d:
  if ((((*(char *)(in_ECX + 0x173) != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
      (iVar4 = FUN_0040ace0(&DAT_00b1ce1c), iVar4 != 0)) && (*(char *)(iVar4 + 0xc) != '\0')) {
    uVar7 = FUN_006eef60(uVar2);
    FUN_00428b20(4,0x11,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar7);
  }
  ExceptionList = local_1c;
  return;
}

