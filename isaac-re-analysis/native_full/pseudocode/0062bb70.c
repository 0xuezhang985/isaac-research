/* Static decompiler output; not original source. Address 0x0062bb70 */

float * FUN_0062bb70(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  float *pfVar4;
  char cVar5;
  float *pfVar6;
  undefined1 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int *in_ECX;
  float fVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float local_60 [2];
  float local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  undefined1 local_48 [8];
  undefined1 local_40 [16];
  undefined1 local_30 [28];
  undefined8 local_14;
  
  pfVar4 = DAT_00c71678;
  pfVar11 = (float *)in_ECX[0xb];
  pfVar6 = pfVar11;
  if ((float *)0x384 < pfVar11) goto switchD_0062bba7_caseD_4;
  if (pfVar11 == (float *)0x384) {
switchD_0062bba7_caseD_49:
    in_ECX[0xcd] = DAT_00c7b640;
    iVar9 = DAT_00c7b644;
LAB_0062c604:
    in_ECX[0xce] = iVar9;
    goto switchD_0062bba7_caseD_4;
  }
  pfVar6 = (float *)((int)pfVar11 + -3);
  if ((float *)0xef < (float *)((int)pfVar11 + -3)) goto switchD_0062bba7_caseD_4;
  pfVar6 = (float *)(uint)*(byte *)((int)pfVar11 + 0x62c6b1);
  switch(pfVar11) {
  case (float *)0x3:
  case (float *)0x19:
  case (float *)0x5d:
  case (float *)0x68:
  case (float *)0x82:
  case (float *)0xdf:
  case (float *)0xe8:
    in_ECX[0x353] = 0xf;
    break;
  case (float *)0x11:
  case (float *)0x2e:
  case (float *)0x2f:
  case (float *)0x47:
  case (float *)0x48:
  case (float *)0x60:
  case (float *)0xcf:
    goto switchD_0062bba7_caseD_11;
  case (float *)0x32:
  case (float *)0x3a:
    in_ECX[0xc] = 0;
    in_ECX[0x353] = 0;
    goto switchD_0062bba7_caseD_11;
  case (float *)0x33:
  case (float *)0x5f:
  case (float *)0xe7:
    in_ECX[0x353] = 0;
    break;
  case (float *)0x3b:
    in_ECX[0x353] = 0x3c;
    break;
  case (float *)0x42:
  case (float *)0x43:
    in_ECX[0xc] = 1;
    in_ECX[0x180] = DAT_00c7b640;
    in_ECX[0x181] = DAT_00c7b644;
    in_ECX[0x182] = DAT_00c7b640;
    in_ECX[0x183] = DAT_00c7b644;
    fVar12 = pfVar4[0x60c0];
    local_58 = *(float *)((int)fVar12 + 0x1c);
    local_50 = *(float *)((int)fVar12 + 0x14);
    fVar15 = *(float *)((int)fVar12 + 0x20);
    local_60[0] = *(float *)((int)fVar12 + 0x18);
    in_ECX[0xcd] = (int)local_50;
    in_ECX[0xce] = *(int *)((int)fVar12 + 0x18);
    iVar9 = FUN_006eef60();
    local_60[0] = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                  * (fVar15 - local_60[0]);
    iVar9 = FUN_006eef60();
    in_ECX[0xcd] = (int)((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                         2.3283064e-10 * (local_58 - local_50) + (float)in_ECX[0xcd]);
    in_ECX[0xce] = (int)(local_60[0] + (float)in_ECX[0xce]);
    uVar13 = FUN_006eef60();
    pfVar6 = (float *)in_ECX[0xe1];
    in_ECX[0xe0] = (int)pfVar6;
    in_ECX[0x36a] = uVar13 % 0x3c + 0x46;
    break;
  case (float *)0x49:
  case (float *)0x7a:
    goto switchD_0062bba7_caseD_49;
  case (float *)0x53:
    goto switchD_0062bba7_caseD_53;
  case (float *)0x55:
    in_ECX[0xcd] = DAT_00c7b640;
    iVar9 = DAT_00c7b644;
    in_ECX[0x355] = 3;
    goto LAB_0062c604;
  case (float *)0x56:
    pfVar6 = pfVar4;
    if (*(char *)((int)DAT_00c71678 + 0x269e9) != '\0') break;
switchD_0062bba7_caseD_53:
    in_ECX[0x35f] = 0;
    break;
  case (float *)0x5e:
  case (float *)0x71:
    in_ECX[0xc] = 1;
    in_ECX[0x180] = DAT_00c7b640;
    in_ECX[0x181] = DAT_00c7b644;
    in_ECX[0x182] = DAT_00c7b640;
    in_ECX[0x183] = DAT_00c7b644;
    piVar8 = (int *)FUN_0081e9d0(local_60,0);
    in_ECX[0xcd] = *piVar8;
    in_ECX[0xce] = piVar8[1];
    uVar13 = FUN_006eef60();
    in_ECX[0x36a] = uVar13 % 0x3c + 0x46;
    pfVar6 = (float *)(uVar13 / 0x3c);
    break;
  case (float *)0x62:
  case (float *)0x63:
  case (float *)0x65:
  case (float *)0x6a:
  case (float *)0x83:
    in_ECX[0x17e] = -1;
    goto switchD_0062bba7_caseD_11;
  case (float *)0x6f:
    in_ECX[0xcd] = DAT_00c7b640;
    in_ECX[0xce] = DAT_00c7b644;
  case (float *)0xd4:
    in_ECX[0x362] = 0;
    break;
  case (float *)0x7c:
    in_ECX[0x362] = 0;
    if (*(char *)((int)in_ECX + 0x171) == '\0') {
      in_ECX[0x363] = 0;
    }
    *(undefined1 *)((int)in_ECX + 0x171) = 1;
    pfVar6 = (float *)FUN_0040a380(&DAT_00b1bc54,0);
    break;
  case (float *)0x81:
    in_ECX[0x362] = 0;
    in_ECX[0xcd] = DAT_00c7b640;
    in_ECX[0xce] = DAT_00c7b644;
    *(undefined1 *)((int)in_ECX + 0x171) = 1;
    pfVar6 = (float *)FUN_0040a380("FloatDown",0);
    break;
  case (float *)0xce:
    if (in_ECX[0xc] == 0x20f) {
      in_ECX[0x361] = 0;
      in_ECX[0xd8] = DAT_00c7b640;
      in_ECX[0xd9] = DAT_00c7b644;
      iVar9 = FUN_004362a0();
      if (in_ECX[0x35c] < 0) {
        FUN_006127b0(*(short *)(iVar9 + 0x18c) + 7);
      }
    }
    else if (in_ECX[0xc] == 0x244) {
      local_14 = 0x1500000001;
      if ((*(int *)((int)DAT_00c71678[0x60c0] + 4) == 0) ||
         (uVar13 = *(uint *)(*(int *)((int)DAT_00c71678[0x60c0] + 4) + 0x5c), uVar13 == 0)) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar3 = (code *)swi(3);
        pfVar11 = (float *)(*pcVar3)();
        return pfVar11;
      }
      uVar13 = uVar13 >> 1 ^ uVar13;
      uVar13 = uVar13 << 0x15 ^ uVar13;
      uVar13 = (uVar13 >> 0x14 ^ uVar13) & 7;
      if ((*(int *)((int)DAT_00c71678[0x60c0] + 0x724 + uVar13 * 4) == 0) &&
         (cVar5 = FUN_0074cd70(DAT_00c71678[0x60c1],uVar13), cVar5 != '\0')) {
        FUN_0074d010(DAT_00c71678[0x60c1],uVar13);
      }
    }
    local_50 = *(float *)(in_ECX[0x104] + 0x33c);
    local_4c = *(undefined4 *)(in_ECX[0x104] + 0x340);
    pfVar11 = &local_50;
    puVar7 = local_48;
    goto LAB_0062c09b;
  case (float *)0xd3:
    iVar9 = *(int *)(in_ECX[0x104] + 0x340);
    in_ECX[0xcf] = *(int *)(in_ECX[0x104] + 0x33c);
    in_ECX[0xd0] = iVar9;
    in_ECX[0xd8] = DAT_00c7b640;
    in_ECX[0xd9] = DAT_00c7b644;
    pfVar6 = (float *)FUN_007706e0(0xf7,0);
    if ((char)pfVar6 != '\0') {
      in_ECX[0x35f] = 1;
      pfVar6 = (float *)FUN_0040a940("Mantle",0);
    }
    break;
  case (float *)0xe0:
    pfVar6 = (float *)(**(code **)(*in_ECX + 0x28))();
    break;
  case (float *)0xe1:
    iVar9 = *(int *)(in_ECX[0x104] + 0x340);
    in_ECX[0xcf] = *(int *)(in_ECX[0x104] + 0x33c);
    in_ECX[0xd0] = iVar9;
    in_ECX[0xd8] = DAT_00c7b640;
    in_ECX[0xd9] = DAT_00c7b644;
    pfVar6 = (float *)FUN_0040a380(&DAT_00b1de04,0);
    in_ECX[0x362] = 3;
    break;
  case (float *)0xec:
    if (*(char *)((int)in_ECX + 0x171) == '\0') {
      pfVar6 = (float *)FUN_0064d1d0(0);
    }
    break;
  case (float *)0xed:
    local_58 = *(float *)(in_ECX[0x104] + 0x33c);
    local_54 = *(undefined4 *)(in_ECX[0x104] + 0x340);
    pfVar11 = &local_58;
    puVar7 = local_40;
LAB_0062c09b:
    piVar8 = (int *)FUN_006139b0(puVar7,pfVar11);
    in_ECX[0xcf] = *piVar8;
    pfVar6 = (float *)piVar8[1];
    in_ECX[0xd0] = (int)pfVar6;
    break;
  case (float *)0xee:
    in_ECX[0x85] = 0x14;
    break;
  case (float *)0xef:
    iVar9 = *(int *)(in_ECX[0x104] + 0x340);
    in_ECX[0xcf] = *(int *)(in_ECX[0x104] + 0x33c);
    in_ECX[0xd0] = iVar9;
    if ((int)pfVar4[0x60c7] < 0) {
      pfVar6 = (float *)FUN_0067f070(local_30);
    }
    else {
      pfVar6 = (float *)FUN_0067f1d0();
    }
    fVar15 = *pfVar6;
    in_ECX[0xd0] = (int)(pfVar6[1] * 15.0 + (float)in_ECX[0xd0]);
    in_ECX[0xcf] = (int)(fVar15 * 15.0 + (float)in_ECX[0xcf]);
switchD_0062bba7_caseD_11:
    in_ECX[0xd8] = DAT_00c7b640;
    in_ECX[0xd9] = DAT_00c7b644;
    break;
  case (float *)0xf0:
    pfVar11 = (float *)__RTDynamicCast(in_ECX[0x3b8],0,
                                       &IsaacRepentancePlus::Entity_Familiar::ExtraData::
                                        RTTI_Type_Descriptor,
                                       &IsaacRepentancePlus::UmbilicalBabyData::RTTI_Type_Descriptor
                                       ,0);
    pfVar6 = pfVar11;
    if (pfVar11 != (float *)0x0) {
      fVar15 = pfVar11[5];
      fVar12 = 0.0;
      if (fVar15 != 0.0) {
        do {
          local_50 = (float)((double)((int)fVar15 + -1) +
                            (double)(&DAT_00bacb00)[-((int)fVar15 + -1 >> 0x1f)]);
          if (local_50 == 0.0) {
            FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
          }
          uVar1 = *(undefined4 *)(in_ECX[0x104] + 0x340);
          fVar15 = ((float)((double)(int)fVar12 + (double)(&DAT_00bacb00)[-((int)fVar12 >> 0x1f)]) -
                   0.0) / (local_50 - 0.0);
          if (fVar15 <= 0.0) {
            fVar15 = 0.0;
          }
          if (1.0 <= fVar15) {
            fVar15 = 1.0;
          }
          puVar2 = *(undefined4 **)
                    ((int)pfVar11[2] + ((int)pfVar11[4] + (int)fVar12 & (int)pfVar11[3] - 1U) * 4);
          *puVar2 = *(undefined4 *)(in_ECX[0x104] + 0x33c);
          puVar2[1] = uVar1;
          puVar2[2] = -15.0 - fVar15 * 5.0;
          uVar13 = (int)pfVar11[4] + (int)fVar12;
          fVar12 = (float)((int)fVar12 + 1);
          pfVar6 = *(float **)((int)pfVar11[2] + (uVar13 & (int)pfVar11[3] - 1U) * 4);
          pfVar6[3] = (float)DAT_00c79c58;
          pfVar6[4] = DAT_00c79c58._4_4_;
          pfVar6[5] = DAT_00c79c60;
          fVar15 = pfVar11[5];
        } while ((uint)fVar12 < (uint)fVar15);
      }
    }
    break;
  case (float *)0xf1:
    uVar13 = 0;
    fVar15 = DAT_00c71678[0x60c0];
    pfVar6 = pfVar4;
    if (*(int *)((int)fVar15 + 0x1254) != 0) {
      do {
        pfVar6 = *(float **)((int)fVar15 + 0x124c);
        fVar12 = pfVar6[uVar13];
        if ((*(int *)((int)fVar12 + 0x28) == 0x322) && (*(int **)((int)fVar12 + 0x3bc) == in_ECX)) {
          if (fVar12 == (float)in_ECX[0x370]) {
            *(int *)((int)fVar12 + 0x33c) = in_ECX[0xcf];
            fVar14 = (float)in_ECX[0xd0];
          }
          else {
            iVar9 = FUN_006eef60();
            fVar14 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            fVar14 = fVar14 + fVar14;
            local_50 = fVar14;
            FUN_0041d540();
            local_58 = (float)in_ECX[0xd0];
            *(float *)((int)fVar12 + 0x33c) = fVar14 + (float)in_ECX[0xcf];
            fVar14 = local_50;
            FUN_0041d520();
            fVar14 = fVar14 + local_58;
          }
          *(float *)((int)fVar12 + 0x340) = fVar14;
          iVar9 = *(int *)(*(int *)((int)fVar15 + 0x124c) + uVar13 * 4);
          *(int *)(iVar9 + 0x360) = DAT_00c7b640;
          *(int *)(iVar9 + 0x364) = DAT_00c7b644;
          iVar9 = *(int *)(*(int *)((int)fVar15 + 0x124c) + uVar13 * 4);
          if (((1 < (int)DAT_00c71678[0x9985]) && (*(int *)(iVar9 + 0x28) == 1)) ||
             (pfVar6 = (float *)(*(int *)(iVar9 + 0x28) + -10), pfVar6 < (float *)0x3de)) {
            *(undefined4 *)(iVar9 + 0xb64) = 0x10;
            pfVar6 = (float *)(**(code **)(**(int **)(*(int *)((int)fVar15 + 0x124c) + uVar13 * 4) +
                                          0xc))();
          }
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(uint *)((int)fVar15 + 0x1254));
    }
    break;
  case (float *)0xf2:
    in_ECX[0xcd] = DAT_00c7b640;
    in_ECX[0xce] = DAT_00c7b644;
    in_ECX[0x35f] = 0;
    in_ECX[0x361] = 0;
    fVar15 = pfVar4[0x60c0];
    pfVar6 = pfVar4;
    if (((*(int *)((int)fVar15 + 8) == 5) &&
        (pfVar6 = *(float **)((int)fVar15 + 4), ((uint)pfVar6[0x11] & 1) == 0)) &&
       (uVar13 = 0, *(int *)((int)fVar15 + 0x1264) != 0)) {
      do {
        pfVar6 = (float *)(**(code **)(**(int **)(*(int *)((int)fVar15 + 0x125c) + uVar13 * 4) +
                                      0x4c))();
        if ((char)pfVar6 != '\0') {
          iVar9 = *(int *)(*(int *)((int)fVar15 + 0x125c) + uVar13 * 4);
          pfVar6 = (float *)(*(uint *)(iVar9 + 0x16c) & 0x20);
          if (((*(uint *)(iVar9 + 0x168) & 0x20000000) == 0 && pfVar6 == (float *)0x0) &&
             (*(int *)(iVar9 + 0x3bc) == 0)) {
            iVar9 = *(int *)(iVar9 + 0x28);
            if (iVar9 < 0x197) {
              if (iVar9 != 0x196) {
                if (iVar9 - 0x2dU < 0xe7) {
                  pfVar6 = (float *)(uint)(&BYTE_0062c77f)[iVar9];
                  switch(iVar9) {
                  case 0x2d:
                  case 0x4e:
                  case 0x54:
                  case 0x66:
                  case 0x111:
                  case 0x112:
                  case 0x113:
                    goto switchD_0062c43c_caseD_2d;
                  }
                }
switchD_0062c43c_caseD_2e:
                in_ECX[0x35f] = iVar9;
                pfVar6 = *(float **)(*(int *)(*(int *)((int)fVar15 + 0x125c) + uVar13 * 4) + 0x2c);
                in_ECX[0x361] = (int)pfVar6;
                break;
              }
            }
            else if (iVar9 < 0x391) {
              if (((iVar9 != 0x390) && (pfVar6 = (float *)0x0, iVar9 != 0x197)) &&
                 (pfVar6 = (float *)0x0, iVar9 != 0x19c)) {
                iVar10 = iVar9 + -0x362;
LAB_0062c46e:
                pfVar6 = (float *)0x0;
                if (iVar10 != 0) goto switchD_0062c43c_caseD_2e;
              }
            }
            else {
              pfVar6 = (float *)0x0;
              if (iVar9 != 0x3b6) {
                iVar10 = iVar9 + -0x3b7;
                goto LAB_0062c46e;
              }
            }
          }
        }
switchD_0062c43c_caseD_2d:
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(uint *)((int)fVar15 + 0x1264));
    }
  }
switchD_0062bba7_caseD_4:
  if (((*(char *)((int)in_ECX + 0xd76) != '\0') &&
      (pfVar6 = DAT_00c71678, *(char *)((int)DAT_00c71678 + 0x269e9) == '\0')) &&
     ((char)in_ECX[0x35e] == '\0')) {
    pfVar6 = (float *)(**(code **)(*in_ECX + 0x28))();
  }
  *(undefined1 *)(in_ECX + 0x35e) = 0;
  return pfVar6;
}

