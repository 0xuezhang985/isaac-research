/* Static decompiler output; not original source. Address 0x005af800 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005af800(void)

{
  float fVar1;
  code *pcVar2;
  float *pfVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined1 *puVar10;
  uint uVar11;
  int *in_ECX;
  int *piVar12;
  int iVar13;
  float fVar14;
  int *piVar15;
  double dVar16;
  undefined4 uVar17;
  TypeDescriptor *pTVar18;
  undefined8 uVar19;
  float local_110;
  float local_10c;
  undefined1 local_105;
  float local_104;
  float local_100;
  undefined1 *local_fc;
  float local_f8;
  int *local_f4;
  int *local_f0;
  int *local_ec;
  undefined1 local_e8 [148];
  int local_54;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_f8 = *(float *)(DAT_00c71678 + 0x18300);
  local_f0 = (int *)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  if (in_ECX[0xc] != 0) {
    if (in_ECX[0xef] == 0) {
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = DAT_00c7b640;
      local_28 = DAT_00c7b644;
      local_24 = DAT_00c7b640;
      local_20 = DAT_00c7b644;
      local_1c = 0;
      local_18 = 0;
      (**(code **)(*in_ECX + 0x24))();
      return;
    }
    if (in_ECX[0x2d9] != 0) {
      FUN_005ae490();
      FUN_005ae840();
      in_ECX[0xd4] = in_ECX[0x2ed];
      return;
    }
  }
  switch(in_ECX[0x2d9]) {
  case 0:
    iVar13 = 0;
    if (in_ECX[0xc] == 0) {
      puVar10 = (undefined1 *)0x0;
      local_f0 = in_ECX;
      do {
        uVar8 = FUN_006eef60();
        local_fc = puVar10 + 1;
        piVar9 = (int *)FUN_00428b20(in_ECX[10],in_ECX[0xb],in_ECX + 0xcf,&DAT_00c7b640,in_ECX,
                                     local_fc,uVar8);
        if (piVar9[0xef] != 0) {
          local_ec = piVar9 + 0xef;
          FUN_004cf210();
        }
        piVar9[0xef] = (int)local_f0;
        if (local_f0 != (int *)0x0) {
          FUN_004cdcf0();
        }
        local_f4 = local_f0 + 0xf0;
        if (local_f0[0xf0] != 0) {
          local_ec = local_f4;
          FUN_004cf210();
        }
        *local_f4 = (int)piVar9;
        FUN_004cdcf0();
        local_f0 = piVar9;
        (**(code **)(*piVar9 + 0xc))();
        puVar10 = local_fc;
      } while ((int)local_fc < 6);
      iVar13 = in_ECX[0x2d9];
      in_ECX[0x104] = 0x1e;
    }
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffb;
    in_ECX[0x5b] = in_ECX[0x5b];
    in_ECX[0x2ec] = 0;
    in_ECX[0x2ed] = 0x41600000;
    if (iVar13 != 3) {
      in_ECX[0x2d9] = 3;
      if (in_ECX[0x2f1] == 1) {
        in_ECX[0x104] = 0x3c;
        FUN_005ae490();
        FUN_005ae840();
        return;
      }
      uVar11 = FUN_006eef60();
      in_ECX[0x104] = uVar11 % 0x1e + 0x1e;
    }
    FUN_005ae490();
    FUN_005ae840();
    return;
  case 3:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.96);
    FUN_005ae490();
    FUN_005aef20();
    FUN_005ae840();
    in_ECX[0x2f0] = 0;
    if (((0 < in_ECX[0x104]) && (in_ECX[0x2e8] == 0)) &&
       (iVar13 = in_ECX[0x104] - (int)local_f0, in_ECX[0x104] = iVar13, iVar13 < 1)) {
      if (in_ECX[0x2f1] == 1) {
        in_ECX[0x2d9] = 0x10;
        local_f0 = (int *)0x34;
        FUN_00956780();
        FUN_0092dc30(local_f0,0x3f800000,2,0,0x3f800000,0);
        FUN_00703670();
        fVar14 = local_f8;
        in_ECX[0x104] = 0x1e;
        puVar6 = (undefined4 *)FUN_00812d00();
        local_fc = (undefined1 *)*puVar6;
        iVar13 = FUN_006be840();
        if (*(float *)(iVar13 + 0x33c) <= (float)local_fc) {
          local_f8 = 0.0;
        }
        else {
          local_f8 = (float)(*(int *)((int)fVar14 + 0xc) + -1);
        }
        iVar13 = FUN_006be840();
        local_ec = (int *)((*(float *)(iVar13 + 0x340) - 120.0) / 40.0 + 0.5);
        dVar16 = floor((double)(float)local_ec);
        iVar13 = (int)dVar16;
        if (iVar13 < 1) {
          iVar13 = 1;
        }
        local_ec = (int *)(*(int *)((int)fVar14 + 0x10) + -2);
        local_f0 = local_ec;
        if (iVar13 <= (int)local_ec) {
          local_f0 = (int *)iVar13;
        }
        iVar13 = FUN_00813420(local_f8,local_f0);
        piVar9 = local_f0;
        if ((iVar13 != 0) && (*(int *)(iVar13 + 4) == 0x10)) {
          if (((int)local_f0 < 2) ||
             ((local_f0 != local_ec && (uVar11 = FUN_006eef60(), (uVar11 & 1) != 0)))) {
            piVar9 = (int *)((int)local_f0 + 1);
          }
          else {
            piVar9 = (int *)((int)local_f0 + -1);
          }
        }
        iVar5 = FUN_00812e60(local_f8,piVar9);
        iVar13 = *(int *)((int)fVar14 + 0xc);
        fVar14 = (float)(iVar5 % iVar13) * 40.0 + 40.0;
        in_ECX[0xcd] = (int)fVar14;
        in_ECX[0xce] = (int)((float)(iVar5 / iVar13) * 40.0 + 120.0);
        if (fVar14 <= (float)local_fc) {
          local_f0 = (int *)0x3f800000;
        }
        else {
          local_f0 = (int *)&DAT_bf800000;
        }
        uVar11 = FUN_006eef60();
        local_ec = (int *)((uVar11 & 3) + 3);
        if (local_ec != (int *)0x0) {
          local_f4 = (int *)((uint)local_f0 ^ 0x80000000);
          do {
            uVar8 = FUN_006eef60();
            iVar13 = FUN_006eef60();
            local_fc = (undefined1 *)
                       ((float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                        2.3283064e-10 * 5.0);
            iVar13 = FUN_006eef60();
            fVar14 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                     2.3283064e-10 * 5.0 - 2.5;
            local_110 = (float)local_f0 * (float)local_fc + fVar14 * 0.0;
            local_10c = (float)local_f4 * fVar14 + (float)local_fc * 0.0;
            iVar13 = FUN_006eef60();
            fVar14 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            local_fc = (undefined1 *)(fVar14 + fVar14);
            iVar13 = FUN_006eef60();
            local_f8 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                       2.3283064e-10 * 20.0;
            puVar10 = local_fc;
            FUN_0041d540();
            local_104 = (float)puVar10 * local_f8 + (float)in_ECX[0xcd];
            puVar10 = local_fc;
            FUN_0041d520();
            uVar19 = 0xc5d5ac;
            local_100 = (float)puVar10 * local_f8 + (float)in_ECX[0xce];
            pTVar18 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar17 = 0;
            uVar8 = FUN_00428b20(1000,0x3b,&local_104,&local_110,0,0,uVar8);
            piVar9 = (int *)__RTDynamicCast(uVar8,uVar17,pTVar18,uVar19);
            local_fc = (undefined1 *)0x3f800000;
            if (((float)piVar9[0xd0] - (float)in_ECX[0xd0]) * (float)local_f4 +
                ((float)piVar9[0xcf] - (float)in_ECX[0xcf]) * 0.0 < 0.0) {
              local_fc = &DAT_bf800000;
            }
            iVar13 = FUN_006eef60();
            piVar9[0x11d] =
                 (int)(((float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                        2.3283064e-10 * 10.0 + 2.0) * (float)local_fc);
            uVar11 = FUN_006eef60();
            iVar13 = uVar11 % 0xf + 0xf;
            piVar9[0x117] = iVar13;
            piVar9[0x118] = iVar13;
            (**(code **)(*piVar9 + 0xc))();
            local_ec = (int *)((int)local_ec + -1);
          } while (local_ec != (int *)0x0);
        }
        uVar8 = FUN_00407170();
        uVar11 = FUN_006eef60();
        FUN_00703330(in_ECX + 0xcd,4,uVar11 % 5 + 6,0x41000000,uVar8,0x47c35000,0);
      }
      else {
        FUN_005ae230();
      }
    }
    break;
  case 4:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.95);
    FUN_005ae490();
    FUN_005ae840();
    if ((0 < in_ECX[0x104]) &&
       ((iVar13 = in_ECX[0x104] - (int)local_f0, in_ECX[0x104] = iVar13, iVar13 < 1 ||
        (in_ECX[0x2f1] == 1)))) {
      FUN_005ae230();
    }
    if (((float)in_ECX[0x2ed] <= 0.0) || ((float)in_ECX[0x2ec] < 0.0)) {
      FUN_005aef20();
      break;
    }
    in_ECX[0x2e9] = -1;
    goto LAB_005b0665;
  case 5:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.85);
    if (in_ECX[0x2f0] != 3) {
      in_ECX[0x2f0] = 3;
      FUN_006d6ba0(0x8e,0x3f800000,2,0,0x3f800000);
      if ((float)in_ECX[0xd9] < 0.0) {
        uVar19 = 0xb62a40;
      }
      else {
        uVar19 = 0xb62a50;
      }
      FUN_0040a380(uVar19);
    }
    FUN_005ae840();
    iVar13 = in_ECX[0x2fb];
    if (iVar13 != 0) {
      *(undefined4 *)(iVar13 + 0x360) = DAT_00c7b640;
      *(undefined4 *)(iVar13 + 0x364) = DAT_00c7b644;
      iVar13 = in_ECX[0x2fb];
      *(int *)(iVar13 + 0x33c) = in_ECX[0xcf];
      *(int *)(iVar13 + 0x340) = in_ECX[0xd0];
      iVar13 = in_ECX[0x2fb];
      if (iVar13 != 0) {
        if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) break;
        if (*(int *)(iVar13 + 0x28) == 4) {
          *(undefined4 *)(iVar13 + 0x410) = 0;
          *(undefined4 *)(iVar13 + 0x414) = 0;
          (**(code **)(*(int *)in_ECX[0x2fb] + 0xc))();
        }
      }
    }
    iVar13 = in_ECX[0xf0];
    in_ECX[0x2f0] = 2;
    in_ECX[0x2d9] = 4;
    if (iVar13 != 0) {
      local_104 = *(float *)(iVar13 + 0x33c) - (float)in_ECX[0xcf];
      local_100 = *(float *)(iVar13 + 0x340) - (float)in_ECX[0xd0];
      pfVar7 = (float *)FUN_00a10030();
      uVar11 = FUN_006eef60();
      if ((uVar11 & 1) == 0) {
        fVar14 = -15.0;
      }
      else {
        fVar14 = 15.0;
      }
      piVar15 = (int *)(fVar14 * 0.017453292);
      local_ec = piVar15;
      FUN_0041d540();
      piVar9 = local_ec;
      local_f4 = piVar15;
      FUN_0041d520();
      fVar14 = *pfVar7;
      fVar1 = pfVar7[1];
      in_ECX[0xd8] = (int)((fVar14 * (float)local_f4 - fVar1 * (float)piVar9) * 10.0);
      in_ECX[0xd9] = (int)((fVar1 * (float)local_f4 + fVar14 * (float)piVar9) * 10.0);
    }
    in_ECX[0x104] = 1;
    break;
  case 6:
    FUN_005ae490();
    FUN_005ae840();
    fVar14 = (float)in_ECX[0x2ed];
    if ((fVar14 <= 0.0) || ((float)in_ECX[0x2ec] <= 0.0)) {
      if ((0xf < in_ECX[0x104]) && (in_ECX[0x2f0] == 0)) {
        in_ECX[0x2f0] = 1;
      }
      puVar10 = (undefined1 *)(in_ECX[0x104] + (int)local_f0);
      in_ECX[0x104] = (int)puVar10;
      if ((((0x2d < (int)puVar10) && (fVar14 <= 0.0)) && (fVar14 == -8.0)) &&
         (in_ECX[0x104] = 0x96, in_ECX[0x2d9] != 4)) {
        in_ECX[0x2d9] = 4;
      }
      break;
    }
LAB_005b0665:
    if (in_ECX[0x2d9] != 3) {
      in_ECX[0x2d9] = 3;
      if (in_ECX[0x2f1] == 1) {
        in_ECX[0x104] = 0x3c;
      }
      else {
        uVar11 = FUN_006eef60();
        in_ECX[0x104] = uVar11 % 0x1e + 0x1e;
      }
    }
    break;
  case 8:
    in_ECX[0x2ed] = (int)&DAT_bf800000;
    in_ECX[0x2ec] = 0;
    in_ECX[0x62] = 4;
    FUN_0040a380(&DAT_00b1d2cc,0);
    iVar13 = FUN_0040b220();
    *(undefined4 *)(iVar13 + 0x54) = 0x3f800000;
    fVar14 = (float)in_ECX[0xdb] * 0.4;
    in_ECX[0xdb] = (int)fVar14;
    in_ECX[0xd8] = (int)(((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) / fVar14);
    in_ECX[0xd9] = (int)(((float)in_ECX[0xce] - (float)in_ECX[0xd0]) / fVar14);
    iVar13 = FUN_0040a780();
    if (iVar13 == 2) {
      FUN_005ae140();
    }
    cVar4 = FUN_0040b030();
    if (cVar4 != '\0') {
      local_ec = (int *)0xd;
      FUN_00956780();
      FUN_0092dc30(local_ec,0x3f800000,2,0,0x3f800000,0);
      FUN_0043ef30();
      cVar4 = FUN_005ae1d0();
      if (cVar4 == '\0') {
        iVar13 = FUN_00738470();
        local_54 = (iVar13 != 0x1c) + 3;
      }
      iVar13 = FUN_006be840();
      local_ec = *(int **)(iVar13 + 0x33c);
      local_f4 = *(int **)(iVar13 + 0x340);
      iVar13 = FUN_006be840();
      fVar14 = ((float)local_f4 - (float)in_ECX[0xd0]) * ((float)local_f4 - (float)in_ECX[0xd0]) +
               ((float)local_ec - (float)in_ECX[0xcf]) * ((float)local_ec - (float)in_ECX[0xcf]);
      FUN_00435a50();
      local_104 = *(float *)(iVar13 + 0x360) * fVar14 * 0.02 + (float)local_ec;
      local_100 = *(float *)(iVar13 + 0x364) * fVar14 * 0.02 + (float)local_f4;
      FUN_006ccdd0(0xd,&local_104,0,local_e8);
    }
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) break;
    FUN_005ae140();
    if (in_ECX[0x2d9] != 3) {
      in_ECX[0x2d9] = 3;
      if (in_ECX[0x2f1] == 1) {
        in_ECX[0x104] = 0x3c;
      }
      else {
        uVar11 = FUN_006eef60();
        in_ECX[0x104] = uVar11 % 0x1e + 0x1e;
      }
    }
    in_ECX[0x2ed] = 0x41600000;
    iVar13 = FUN_0040b220();
    *(undefined4 *)(iVar13 + 0x54) = 0;
    in_ECX[0x104] = 0xf;
    goto LAB_005b11c4;
  case 9:
    in_ECX[0x2ed] = (int)&DAT_bf800000;
    in_ECX[0x2ec] = 0;
    cVar4 = FUN_0040b090();
    if (cVar4 == '\0') {
      in_ECX[0x62] = 0;
    }
    FUN_0040a380(&DAT_00b1d2ec,0);
    iVar13 = FUN_0040b220();
    *(undefined4 *)(iVar13 + 0x54) = 0x3f800000;
    fVar14 = (float)in_ECX[0xdb] * 0.4;
    in_ECX[0xdb] = (int)fVar14;
    in_ECX[0xd8] = (int)(((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) / fVar14);
    in_ECX[0xd9] = (int)(((float)in_ECX[0xce] - (float)in_ECX[0xd0]) / fVar14);
    cVar4 = FUN_0040b030();
    if (cVar4 != '\0') {
      in_ECX[0x62] = 4;
      FUN_005ae140();
      local_fc = (undefined1 *)0x0;
      if (*(int *)((int)local_f8 + 0x1264) != 0) {
        do {
          piVar9 = *(int **)(*(int *)((int)local_f8 + 0x125c) + (int)local_fc * 4);
          local_ec = piVar9;
          cVar4 = FUN_006ac560();
          if ((cVar4 == '\0') || ((piVar9[10] == 0x3e && (piVar9[0xb] == 3)))) {
LAB_005b0de8:
            if (piVar9[10] == 1) {
              fVar14 = ((float)in_ECX[0xd0] - (float)piVar9[0xd0]) *
                       ((float)in_ECX[0xd0] - (float)piVar9[0xd0]) +
                       ((float)in_ECX[0xcf] - (float)piVar9[0xcf]) *
                       ((float)in_ECX[0xcf] - (float)piVar9[0xcf]);
              FUN_00435a50();
              if (fVar14 < 40.0) {
                pcVar2 = *(code **)(*piVar9 + 0x20);
                FUN_00431310();
                (*pcVar2)(0x3f800000,0,0,&local_3c,0x1e);
                piVar9 = local_ec;
                goto LAB_005b0e62;
              }
            }
          }
          else {
            fVar14 = ((float)in_ECX[0xd0] - (float)piVar9[0xd0]) *
                     ((float)in_ECX[0xd0] - (float)piVar9[0xd0]) +
                     ((float)in_ECX[0xcf] - (float)piVar9[0xcf]) *
                     ((float)in_ECX[0xcf] - (float)piVar9[0xcf]);
            FUN_00435a50();
            if (40.0 <= fVar14) goto LAB_005b0de8;
            local_3c = 0;
            local_38 = 0;
            local_34 = 0;
            local_30 = 0;
            local_2c = DAT_00c7b640;
            local_28 = DAT_00c7b644;
            local_24 = DAT_00c7b640;
            local_20 = DAT_00c7b644;
            local_1c = 0;
            local_18 = 0;
            (**(code **)(*piVar9 + 0x20))(0x41c80000,0,0,&local_3c);
LAB_005b0e62:
            local_ec = (int *)((float)piVar9[0xcf] - (float)in_ECX[0xcf]);
            local_f4 = (int *)((float)piVar9[0xd0] - (float)in_ECX[0xd0]);
            fVar14 = (float)local_ec * (float)local_ec + (float)local_f4 * (float)local_f4;
            FUN_00435a50();
            piVar15 = local_ec;
            piVar12 = local_f4;
            if (0.0 < fVar14) {
              piVar15 = (int *)((float)local_ec * (1.0 / fVar14));
              piVar12 = (int *)((float)local_f4 * (1.0 / fVar14));
            }
            fVar14 = (float)piVar9[0xdb];
            if (fVar14 != 0.0) {
              piVar9[0xd9] = (int)(((float)piVar9[0xe7] * (float)piVar12 * 15.0) / fVar14 +
                                  (float)piVar9[0xd9]);
              piVar9[0xd8] = (int)(((float)piVar9[0xe7] * (float)piVar15 * 15.0) / fVar14 +
                                  (float)piVar9[0xd8]);
            }
          }
          local_fc = local_fc + 1;
        } while (local_fc < *(undefined1 **)((int)local_f8 + 0x1264));
      }
      cVar4 = FUN_005ae0b0();
      if (cVar4 == '\0') {
        local_f4 = (int *)FUN_00456620();
        local_ec = (int *)0x89;
        FUN_00956780();
        FUN_0092dc30(local_ec,0x3f800000,2,0,0x3f800000,0);
        FUN_00703670();
        if (local_f4 != (int *)0x0) {
          pcVar2 = *(code **)(*local_f4 + 0x14);
          FUN_00431310();
          (*pcVar2)(1,&local_3c);
        }
      }
      cVar4 = FUN_00589f90(in_ECX + 0xcf,0);
      if (cVar4 != '\0') {
        local_f0 = (int *)FUN_00812c90();
        local_fc = (undefined1 *)FUN_006eef60();
        if (((-1 < (int)local_f0) && ((int)local_f0 < 0x1c0)) ||
           ((FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n"), -1 < (int)local_f0 &&
            ((int)local_f0 < 0x1c0)))) {
          if ((*(int *)((int)local_f8 + 0x76c + (int)local_f0 * 4) < 0x385) &&
             (local_ec = (int *)FUN_0070b2e0(), local_ec != (int *)0x0)) {
            local_f4 = *(int **)((int)local_f8 + 0x24 + (int)local_f0 * 4);
            if (local_f4 != (int *)0x0) {
              (**(code **)*local_f4)();
            }
            *(int **)((int)local_f8 + 0x24 + (int)local_f0 * 4) = local_ec;
            local_ec[2] = 0;
            local_ec[6] = 0;
            FUN_00709db0();
          }
          piVar9 = *(int **)((int)local_f8 + 0x24 + (int)local_f0 * 4);
          if ((piVar9 != (int *)0x0) && (piVar9[1] == 7)) {
            (**(code **)(*piVar9 + 4))();
          }
        }
        uVar8 = FUN_00407170();
        FUN_00703330(in_ECX + 0xcf,4,4,0x40c00000,uVar8,0x47c35000,0);
      }
    }
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) break;
    FUN_005ae140();
    if (in_ECX[0x2d9] != 3) {
      in_ECX[0x2d9] = 3;
      if (in_ECX[0x2f1] == 1) {
        in_ECX[0x104] = 0x3c;
      }
      else {
        uVar11 = FUN_006eef60();
        in_ECX[0x104] = uVar11 % 0x1e + 0x1e;
      }
    }
    in_ECX[0x2ed] = 0x41600000;
    iVar13 = FUN_0040b220();
    *(undefined4 *)(iVar13 + 0x54) = 0;
    in_ECX[0x104] = 0x1e;
LAB_005b11c4:
    in_ECX[0x62] = 0;
    break;
  case 0x10:
    FUN_005ae490();
    FUN_005ae840();
    iVar13 = in_ECX[0x104];
    in_ECX[0x2f0] = 0;
    in_ECX[0x104] = iVar13 - (int)local_f0;
    if (iVar13 - (int)local_f0 < 1) {
      in_ECX[0xcf] = in_ECX[0xcd];
      in_ECX[0xd0] = in_ECX[0xce];
      in_ECX[0x2ed] = -0x3ea00000;
      in_ECX[0x2ec] = -0x3f800000;
      FUN_00499380();
      FUN_00499380();
      puVar6 = (undefined4 *)FUN_00812d00();
      local_ec = (int *)in_ECX[0xcd];
      local_f4 = (int *)*puVar6;
      pfVar7 = (float *)FUN_00812d00();
      if (*pfVar7 <= (float)local_ec) {
        iVar13 = -0x3e600000;
      }
      else {
        iVar13 = 0x41a00000;
      }
      in_ECX[0xd8] = iVar13;
      in_ECX[0xd9] = 0;
      for (iVar13 = in_ECX[0xf0]; iVar13 != 0; iVar13 = *(int *)(iVar13 + 0x3c0)) {
        *(int *)(iVar13 + 0x33c) = in_ECX[0xcf];
        *(int *)(iVar13 + 0x340) = in_ECX[0xd0];
        *(int *)(iVar13 + 0xbb4) = in_ECX[0x2ed];
        *(int *)(iVar13 + 0xbb0) = in_ECX[0x2ec];
        FUN_00499380();
        FUN_00499380();
      }
      uVar8 = FUN_006eef60();
      piVar9 = (int *)FUN_00428b20(1000,0x89,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar8);
      local_105 = (float)local_f4 <= (float)local_ec;
      *(undefined1 *)(piVar9 + 0x52) = local_105;
      (**(code **)(*piVar9 + 0xc))();
      uVar8 = FUN_006eef60();
      piVar9 = (int *)FUN_00428b20(1000,0x89,in_ECX + 0xcf,&DAT_00c7b640,0,1,uVar8);
      *(undefined1 *)(piVar9 + 0x52) = local_105;
      (**(code **)(*piVar9 + 0xc))();
      uVar11 = FUN_006eef60();
      local_f0 = (int *)0x0;
      local_fc = (undefined1 *)(uVar11 % 3 + 3);
      if (local_fc != (undefined1 *)0x0) {
        do {
          iVar13 = FUN_006eef60();
          local_ec = (int *)((float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                             2.3283064e-10 * 5.0 - 2.5);
          iVar13 = FUN_006eef60();
          local_10c = (float)local_ec;
          local_110 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                      2.3283064e-10 * 5.0;
          if (local_f0 != (int *)0x0) {
            local_110 = local_110 * -1.0;
          }
          uVar8 = FUN_006eef60();
          iVar13 = FUN_006eef60();
          fVar14 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          local_ec = (int *)(fVar14 + fVar14);
          iVar13 = FUN_006eef60();
          local_f4 = (int *)((float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                            2.3283064e-10);
          piVar9 = local_ec;
          FUN_0041d540();
          local_104 = (float)piVar9 * 20.0 * (float)local_f4 + (float)in_ECX[0xcf];
          piVar9 = local_ec;
          FUN_0041d520();
          local_100 = (float)piVar9 * 20.0 * (float)local_f4 + (float)in_ECX[0xd0];
          piVar9 = (int *)FUN_00428b20(1000,0x3b,&local_104,&local_110,0,0,uVar8);
          iVar13 = FUN_006eef60();
          fVar14 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                   2.3283064e-10 * 10.0 + 2.0;
          piVar9[0x11d] = (int)fVar14;
          if (local_f0 == (int *)0x0) {
            puVar10 = (undefined1 *)0x3f800000;
          }
          else {
            puVar10 = &DAT_bf800000;
          }
          if ((float)puVar10 * ((float)piVar9[0xcf] - (float)in_ECX[0xcf]) +
              ((float)piVar9[0xd0] - (float)in_ECX[0xd0]) * 0.0 < 0.0) {
            piVar9[0x11d] = (int)-fVar14;
          }
          uVar11 = FUN_006eef60();
          iVar13 = uVar11 % 0xf + 0xf;
          piVar9[0x117] = iVar13;
          piVar9[0x118] = iVar13;
          (**(code **)(*piVar9 + 0xc))();
          local_f0 = (int *)((int)local_f0 + 1);
        } while ((int)local_f0 < (int)local_fc);
      }
      local_ec = (int *)0x3;
      do {
        pfVar7 = (float *)FUN_00813520(&local_110,in_ECX + 0xcf,0x42a00000,1,
                                       0.0 < *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7240),0
                                      );
        iVar13 = FUN_006eef60();
        fVar14 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                 2.3283064e-10 * 3.14;
        piVar9 = (int *)(fVar14 + fVar14);
        local_f4 = piVar9;
        FUN_0041d540();
        local_104 = (float)piVar9 * 10.0 + *pfVar7;
        piVar9 = local_f4;
        FUN_0041d520();
        local_100 = (float)piVar9 * 10.0 + pfVar7[1];
        FUN_0055c4c0();
        local_ec = (int *)((int)local_ec + -1);
      } while (local_ec != (int *)0x0);
      local_ec = (int *)0x34;
      FUN_00956780();
      FUN_0092dc30(local_ec,0x3f800000,2,0,0x3f800000,0);
      local_ec = (int *)0x1db;
      FUN_00956780();
      FUN_0092dc30(local_ec,0x3f800000,2,0,0x3f800000,0);
      FUN_00703670();
      in_ECX[0x2f0] = 2;
      if (in_ECX[0x2d9] != 6) {
        in_ECX[0x2d9] = 6;
      }
      in_ECX[0x104] = 0;
      in_ECX[0x2f1] = 2;
      FUN_005ae840();
    }
  }
  in_ECX[0xd4] = in_ECX[0x2ed];
  if (((in_ECX[0x2f1] == 0) && ((float)in_ECX[0xe0] / (float)in_ECX[0xe1] < 0.33)) &&
     (cVar4 = FUN_005ae1d0(), cVar4 == '\0')) {
    in_ECX[0x2f1] = 1;
    if (in_ECX[0x2d9] == 4) {
      in_ECX[0x104] = 1;
    }
    uVar11 = FUN_006eef60();
    in_ECX[0x2e8] = (uVar11 & 3) + 3;
  }
  piVar9 = in_ECX;
  if (in_ECX[0x2f1] == 1) {
    do {
      piVar9[5] = 0;
      pfVar3 = (float *)piVar9[3];
      for (pfVar7 = (float *)piVar9[2]; pfVar7 != pfVar3; pfVar7 = pfVar7 + 0xe) {
        fVar14 = *pfVar7;
        *pfVar7 = fVar14 * 0.2;
        piVar9[5] = (int)(fVar14 * 0.2 + (float)piVar9[5]);
      }
      piVar15 = piVar9 + 0xf0;
      piVar9 = (int *)*piVar15;
    } while ((int *)*piVar15 != (int *)0x0);
  }
  piVar15 = (int *)0x501502f9;
  piVar9 = in_ECX;
  do {
    pfVar3 = (float *)(piVar9 + 0xe0);
    pfVar7 = (float *)(piVar9 + 5);
    piVar9 = (int *)piVar9[0xf0];
    fVar14 = *pfVar3 - *pfVar7;
    if ((float)piVar15 <= *pfVar3 - *pfVar7) {
      fVar14 = (float)piVar15;
    }
    piVar15 = (int *)fVar14;
    piVar12 = in_ECX;
    local_ec = piVar15;
  } while (piVar9 != (int *)0x0);
  do {
    if ((float)piVar15 < (float)piVar12[0xe0] - (float)piVar12[5]) {
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = DAT_00c7b640;
      local_28 = DAT_00c7b644;
      local_24 = DAT_00c7b640;
      local_20 = DAT_00c7b644;
      local_1c = 0;
      local_18 = 0;
      (**(code **)(*piVar12 + 0x20))
                (((float)piVar12[0xe0] - (float)piVar12[5]) - (float)piVar15,0x2000,0,&local_3c,0x1e
                );
      piVar15 = local_ec;
    }
    piVar9 = piVar12 + 0xf0;
    piVar12 = (int *)*piVar9;
  } while ((int *)*piVar9 != (int *)0x0);
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    for (piVar9 = (int *)in_ECX[0xf0]; piVar9 != (int *)0x0; piVar9 = (int *)piVar9[0xf0]) {
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_1c = 0;
      local_18 = 0;
      local_2c = DAT_00c7b640;
      local_28 = DAT_00c7b644;
      local_24 = DAT_00c7b640;
      local_20 = DAT_00c7b644;
      (**(code **)(*piVar9 + 0x24))();
    }
  }
  if (((in_ECX[0x2d9] == 4) && (iVar13 = in_ECX[0x104], 0 < iVar13)) &&
     (fVar14 = (float)in_ECX[5], 0.0 < fVar14)) {
    local_ec = (int *)(fVar14 + fVar14);
    dVar16 = ceil((double)(float)local_ec);
    iVar13 = iVar13 - (int)dVar16;
    iVar5 = 1;
    if (1 < iVar13) {
      iVar5 = iVar13;
    }
    in_ECX[0x104] = iVar5;
  }
  return;
}

