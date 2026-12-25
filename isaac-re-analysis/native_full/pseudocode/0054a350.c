/* Static decompiler output; not original source. Address 0x0054a350 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0054a350(void)

{
  byte bVar1;
  void *pvVar2;
  undefined1 *puVar3;
  char cVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  float *pfVar9;
  undefined4 uVar10;
  int *piVar11;
  int *in_ECX;
  byte *pbVar12;
  char *pcVar13;
  uint uVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float local_ac;
  float fStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  undefined1 local_78 [4];
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  uint local_64;
  char local_60 [12];
  undefined4 local_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint local_3c;
  char local_38 [4];
  uint local_34;
  char local_30 [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  pvVar2 = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  local_14 = -1;
  puStack_18 = &LAB_00af4a15;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x2d9] = 4;
    pbVar7 = (byte *)in_ECX[0x27];
    if (pbVar7 != (byte *)0x0) {
      pbVar5 = pbVar7;
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar5 = *(byte **)pbVar7;
      }
      pbVar12 = &DAT_00b5fed4;
      do {
        bVar1 = *pbVar5;
        bVar15 = bVar1 < *pbVar12;
        if (bVar1 != *pbVar12) {
LAB_0054a3e3:
          uVar6 = -(uint)bVar15 | 1;
          goto LAB_0054a3e8;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar15 = bVar1 < pbVar12[1];
        if (bVar1 != pbVar12[1]) goto LAB_0054a3e3;
        pbVar5 = pbVar5 + 2;
        pbVar12 = pbVar12 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_0054a3e8:
      if (uVar6 == 0) {
        if (pbVar7[0x34] == 0) {
          ExceptionList = pvVar2;
          return;
        }
        if ((char)in_ECX[0x2b] != '\0') {
          ExceptionList = pvVar2;
          return;
        }
      }
    }
    puStack_20 = &stack0xfffffffc;
    cVar4 = FUN_0040aaf0(&DAT_00b5fed4,1);
    if (cVar4 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x2b) = 1;
    ExceptionList = local_1c;
    return;
  }
  fVar16 = (float)in_ECX[0xe1];
  fVar17 = (float)in_ECX[0xe0];
  local_74 = fVar16 * 0.4;
  local_68 = fVar16 * 0.9;
  local_6c = fVar17;
  puVar3 = &stack0xfffffffc;
  if (local_74 == local_68) {
    FUN_00a112c0(0x10,"Start and End parameters cannot be the same!",local_24);
    fVar17 = (float)in_ECX[0xe0];
    fVar16 = (float)in_ECX[0xe1];
    puVar3 = puStack_20;
  }
  puStack_20 = puVar3;
  local_68 = (local_6c - local_74) / (local_68 - local_74);
  if (local_68 <= 0.0) {
    local_68 = 0.0;
  }
  if (1.0 <= local_68) {
    local_68 = 1.0;
  }
  local_68 = 1.0 - local_68;
  local_74 = local_68 * 0.5 + 0.6;
  if (fVar17 < fVar16 * 0.5) {
    if (in_ECX[0x27] != 0) {
      if ((char)in_ECX[0x2b] != '\0') {
        pbVar7 = (byte *)in_ECX[0x27];
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar7 = *(byte **)pbVar7;
        }
        pbVar5 = &DAT_00b5fed4;
        do {
          bVar1 = *pbVar7;
          bVar15 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_0054a540:
            uVar6 = -(uint)bVar15 | 1;
            goto LAB_0054a545;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar15 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_0054a540;
          pbVar7 = pbVar7 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        uVar6 = 0;
LAB_0054a545:
        if (uVar6 == 0) {
          pbVar7 = (byte *)in_ECX[0x27];
          if (pbVar7 != (byte *)0x0) {
            pbVar5 = pbVar7;
            if (0xf < *(uint *)(pbVar7 + 0x14)) {
              pbVar5 = *(byte **)pbVar7;
            }
            pcVar13 = "HeadTransition";
            do {
              bVar1 = *pbVar5;
              bVar15 = bVar1 < (byte)*pcVar13;
              if (bVar1 != *pcVar13) {
LAB_0054a582:
                uVar6 = -(uint)bVar15 | 1;
                goto LAB_0054a587;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar5[1];
              bVar15 = bVar1 < (byte)pcVar13[1];
              if (bVar1 != pcVar13[1]) goto LAB_0054a582;
              pbVar5 = pbVar5 + 2;
              pcVar13 = pcVar13 + 2;
            } while (bVar1 != 0);
            uVar6 = 0;
LAB_0054a587:
            if ((uVar6 == 0) && ((pbVar7[0x34] == 0 || ((char)in_ECX[0x2b] != '\0'))))
            goto LAB_0054a5be;
          }
          cVar4 = FUN_0040aaf0("HeadTransition",1);
          if (cVar4 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x2b) = 1;
          }
        }
      }
LAB_0054a5be:
      if ((in_ECX[0x27] != 0) && ((char)in_ECX[0x2b] != '\0')) goto LAB_0054a64c;
    }
    pbVar7 = (byte *)in_ECX[0x27];
    if (pbVar7 != (byte *)0x0) {
      pbVar5 = pbVar7;
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar5 = *(byte **)pbVar7;
      }
      pcVar13 = "HeadAngry";
      do {
        bVar1 = *pbVar5;
        bVar15 = bVar1 < (byte)*pcVar13;
        if (bVar1 != *pcVar13) {
LAB_0054a610:
          uVar6 = -(uint)bVar15 | 1;
          goto LAB_0054a615;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar15 = bVar1 < (byte)pcVar13[1];
        if (bVar1 != pcVar13[1]) goto LAB_0054a610;
        pbVar5 = pbVar5 + 2;
        pcVar13 = pcVar13 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_0054a615:
      if ((uVar6 == 0) && ((pbVar7[0x34] == 0 || ((char)in_ECX[0x2b] != '\0')))) goto LAB_0054a64c;
    }
    cVar4 = FUN_0040aaf0("HeadAngry",1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x2b) = 1;
    }
  }
LAB_0054a64c:
  if (in_ECX[0x2d9] == 4) {
    cVar4 = FUN_006ac710(0x14,in_ECX[8]);
    if ((cVar4 != '\0') && (uVar6 = FUN_006eef60(), uVar6 % 3 == 0)) {
      FUN_006d6ba0(0xa7,0x3f4ccccd,0x78,0,0x3f800000);
    }
    iVar8 = FUN_006be840();
    FUN_006bec40(&local_70,0);
    local_80 = (local_70 + *(float *)(iVar8 + 0x360) * 10.0) - (float)in_ECX[0xcf];
    local_7c = (local_6c + *(float *)(iVar8 + 0x364) * 10.0) - (float)in_ECX[0xd0];
    if (in_ECX[0x3c7] == -1) {
      cVar4 = FUN_007f0df0(in_ECX + 0xcf,&local_70,0,0,0,0,0);
      if (cVar4 == '\0') {
        uVar19 = 1;
        uVar18 = 900;
        fVar16 = local_74;
        uVar10 = FUN_006bec40(&local_80,0);
        FUN_007e33c0(uVar10,fVar16,uVar18,uVar19);
      }
      else {
        pfVar9 = (float *)FUN_00a10030(local_78);
        fVar16 = pfVar9[1];
        in_ECX[0xd8] = (int)(*pfVar9 * 0.65 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
        in_ECX[0xd9] = (int)(fVar16 * 0.65 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
      }
    }
    else {
      pfVar9 = (float *)FUN_006d82d0(&local_80);
      fVar16 = pfVar9[1];
      in_ECX[0xd8] = (int)(*pfVar9 * 0.65 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)(fVar16 * 0.65 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
    }
    iVar8 = FUN_006eef60();
    if ((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 <
        local_68 * 0.2) {
      iVar8 = FUN_006eef60();
      local_74 = -15.0 - (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                         2.3283064e-10 * 15.0;
      iVar8 = FUN_006eef60();
      local_6c = local_74 + (float)in_ECX[0xd0];
      local_70 = ((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                  * 16.0 - 8.0) + (float)in_ECX[0xcf];
      iVar8 = FUN_006eef60();
      local_74 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * -1.6 - 0.8;
      iVar8 = FUN_006eef60();
      local_80 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 0.4 - 0.2;
      local_7c = local_74;
      uVar10 = FUN_006eef60();
      FUN_00428b20(1000,0x42,&local_70,&local_80,in_ECX,0,uVar10);
    }
    local_28 = 0xf;
    local_2c = 8;
    local_3c._0_1_ = 'W';
    local_3c._1_1_ = 'a';
    local_3c._2_1_ = 'l';
    local_3c._3_1_ = 'k';
    builtin_strncpy(local_38,"Vert",4);
    local_34 = local_34 & 0xffffff00;
    local_50 = 0xf;
    local_54 = 8;
    local_64._0_1_ = 'W';
    local_64._1_1_ = 'a';
    local_64._2_1_ = 'l';
    local_64._3_1_ = 'k';
    builtin_strncpy(local_60,"Hori",5);
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    FUN_006c1330(&local_64,&local_3c,0x3dcccccd);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < local_50) {
      uVar14 = local_50 + 1;
      uVar6 = local_64;
      if (0xfff < uVar14) {
        uVar6 = *(uint *)(local_64 - 4);
        uVar14 = local_50 + 0x24;
        if (0x1f < (local_64 - uVar6) - 4) goto LAB_0054aa5b;
      }
      FUN_00aef15c(uVar6,uVar14);
    }
    local_14 = -1;
    local_54 = 0;
    local_50 = 0xf;
    local_64 = local_64 & 0xffffff00;
    if (0xf < local_28) {
      uVar14 = local_28 + 1;
      uVar6 = local_3c;
      if (0xfff < uVar14) {
        uVar6 = *(uint *)(local_3c - 4);
        uVar14 = local_28 + 0x24;
        if (0x1f < (local_3c - uVar6) - 4) {
LAB_0054aa5b:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar6,uVar14);
    }
    pfVar9 = (float *)(in_ECX + 0x79);
    local_8c = 0;
    uStack_88 = 0;
    local_84 = 0;
    local_ac = 1.0 - local_68 * 0.9;
    uStack_a0 = 0x3f800000;
    fStack_a8 = 1.0 - local_68 * 0.8;
    if (pfVar9 != &local_ac) {
      in_ECX[0x7d] = 0;
      in_ECX[0x7e] = 0;
      in_ECX[0x7f] = 0;
      in_ECX[0x80] = 0;
      *pfVar9 = local_ac;
      in_ECX[0x7a] = (int)fStack_a8;
      in_ECX[0x7b] = (int)fStack_a8;
      in_ECX[0x7c] = 0x3f800000;
      in_ECX[0x81] = 0;
      in_ECX[0x82] = 0;
      in_ECX[0x83] = 0;
    }
    fStack_a4 = fStack_a8;
    cVar4 = FUN_006ac710(2,in_ECX[8]);
    if ((cVar4 != '\0') && (uVar6 = FUN_006eef60(), uVar6 % 5 == 0)) {
      iVar8 = FUN_006eef60();
      piVar11 = (int *)FUN_006b64d0((float)((double)iVar8 +
                                           (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                                    2.3283064e-10 * 0.4 + 0.4);
      (**(code **)(*piVar11 + 0x3c))(pfVar9,0xffffffff,0xff,0,1);
    }
  }
  cVar4 = FUN_006ac710(0x1e,(uint)in_ECX[0xfb] % 0x1e);
  if (cVar4 != '\0') {
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = DAT_00c7b640;
    local_38[0] = (char)DAT_00c7b644;
    local_38[1] = DAT_00c7b644._1_1_;
    local_38[2] = DAT_00c7b644._2_1_;
    local_38[3] = DAT_00c7b644._3_1_;
    local_34 = DAT_00c7b640;
    local_30[0] = (char)DAT_00c7b644;
    local_30[1] = DAT_00c7b644._1_1_;
    local_30[2] = DAT_00c7b644._2_1_;
    local_30[3] = DAT_00c7b644._3_1_;
    local_2c = 0;
    local_28 = 0;
    (**(code **)(*in_ECX + 0x20))(0x3f800000,0,0,&local_4c,0x1e);
  }
  local_74 = 1.0 - local_68;
  iVar8 = FUN_0040b220(1);
  *(float *)(iVar8 + 0x54) = local_74;
  iVar8 = FUN_0040b220(0);
  *(undefined4 *)(iVar8 + 0x54) = 0x3f800000;
  *(float *)(iVar8 + 0x48) = 1.0 - local_68 * 0.9;
  fVar16 = 1.0 - local_68 * 0.8;
  *(float *)(iVar8 + 0x4c) = fVar16;
  *(float *)(iVar8 + 0x50) = fVar16;
  if ((0.3 < local_68) && ((char)in_ECX[100] != '\0')) {
    local_6c = (float)in_ECX[0xd8];
    local_74 = (float)in_ECX[0xd9];
    fVar16 = local_6c * local_6c + local_74 * local_74;
    FUN_00435a50();
    if (0.0 < fVar16) {
      local_6c = (1.0 / fVar16) * local_6c;
      in_ECX[0xd9] = (int)((1.0 / fVar16) * local_74);
      in_ECX[0xd8] = (int)local_6c;
    }
    fVar16 = (float)in_ECX[0x65] * (float)in_ECX[0x65] + (float)in_ECX[0x66] * (float)in_ECX[0x66];
    FUN_00435a50();
    in_ECX[0xd8] = (int)(local_6c * fVar16);
    in_ECX[0xd9] = (int)(fVar16 * (float)in_ECX[0xd9]);
  }
  in_ECX[0xdb] = (int)((local_68 * 0.15 + 0.8) * (float)in_ECX[0xdb]);
  ExceptionList = local_1c;
  return;
}

