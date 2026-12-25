/* Static decompiler output; not original source. Address 0x009439d0 */

void FUN_009439d0(char param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int *in_ECX;
  undefined4 *puVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  int *piVar12;
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  undefined4 *local_6c;
  int local_68;
  float local_64;
  int local_60;
  float local_5c;
  float local_58;
  char local_54 [4];
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 *local_40;
  float local_3c;
  float local_38;
  int *local_34;
  float local_30;
  undefined4 *local_2c;
  float local_28;
  float local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0b4e6;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_34 = in_ECX;
  iVar4 = FUN_009b9380(DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
  if (iVar4 == 0) {
    FUN_00a112c0(8,"No main player detected when trying to update camera \n");
  }
  else {
    FUN_009beba0(&local_5c,1);
    if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 == 1) {
      local_2c = (undefined4 *)0x420c0000;
    }
    else {
      local_2c = (undefined4 *)0x0;
    }
    local_24 = (float)local_2c * *(float *)(iVar4 + 0x1630);
    local_28 = (float)local_2c * *(float *)(iVar4 + 0x1634);
    local_48 = (float)FUN_00779320();
    puVar8 = (undefined4 *)local_28;
    fVar14 = local_24;
    if (local_48 != 0.0) {
      local_40 = (undefined4 *)
                 ((*(float *)((int)local_48 + 0x340) - *(float *)(iVar4 + 0x340)) * 0.2);
      local_38 = (*(float *)((int)local_48 + 0x33c) - *(float *)(iVar4 + 0x33c)) * 0.2;
      auVar13 = ZEXT416((uint)((float)local_40 * (float)local_40 + local_38 * local_38));
      FUN_00435a50();
      if ((float)local_2c < auVar13._0_4_) {
        auVar13 = ZEXT416((uint)(local_24 * local_24 + local_28 * local_28));
        FUN_00435a50();
        if (0.0 < auVar13._0_4_) {
          fVar14 = (float)local_2c / auVar13._0_4_;
          local_28 = fVar14 * local_28;
          local_24 = fVar14 * local_24;
        }
      }
      puVar8 = local_40;
      fVar14 = local_38;
      if ((((*(char *)(iVar4 + 0x13f4) != '\0') &&
           (cVar3 = FUN_007706e0(0x149,0), puVar8 = local_40, fVar14 = local_38, cVar3 == '\0')) &&
          (iVar5 = __RTDynamicCast(local_48,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                   &IsaacRepentancePlus::Entity_Knife::RTTI_Type_Descriptor,0),
          puVar8 = (undefined4 *)local_28, fVar14 = local_24, iVar5 != 0)) &&
         (*(char *)(iVar5 + 0x464) != '\0')) {
        puVar8 = (undefined4 *)((float)local_40 + (float)local_2c * *(float *)(iVar4 + 0x1640));
        fVar14 = local_38 + (float)local_2c * *(float *)(iVar4 + 0x163c);
      }
    }
    local_24 = fVar14;
    local_28 = (float)puVar8;
    if ((*(int *)(iVar4 + 0x1600) == 0x31) ||
       (((*(char *)(iVar4 + 0x13f2) != '\0' && (cVar3 = FUN_007706e0(0x149,0), cVar3 == '\0')) &&
        ((*(char *)(iVar4 + 0x1398) == '\0' && (*(char *)(iVar4 + 0x139a) == '\0')))))) {
      FUN_0041af60(local_54,7,0xffffffff,0xffffffff,0,0);
      local_14 = 0;
      if (local_48 != 0.0) {
        uVar11 = 0;
        do {
          iVar5 = __RTDynamicCast(*(undefined4 *)(local_50 + uVar11 * 4),0,
                                  &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_Laser::RTTI_Type_Descriptor,0);
          if ((((iVar5 != 0) && ((*(int *)(iVar5 + 0x2c) == 1 || (*(int *)(iVar5 + 0x2c) == 3)))) &&
              (*(int *)(iVar5 + 0x34) == 1)) && (*(int *)(iVar5 + 0x38) == 0)) {
            local_24 = (float)local_2c * *(float *)(iVar4 + 0x163c);
            local_28 = (float)local_2c * *(float *)(iVar4 + 0x1640);
          }
          uVar11 = uVar11 + 1;
          in_ECX = local_34;
        } while (uVar11 < (uint)local_48);
      }
      local_14 = 0xffffffff;
      if (local_54[0] == '\0') {
        local_14 = 1;
        FUN_00a648b0(0,0);
        local_14 = 0xffffffff;
      }
    }
    local_2c = (undefined4 *)in_ECX[1];
    iVar5 = in_ECX[2];
    if ((undefined4 *)iVar5 == local_2c) {
      if (iVar5 < 1) {
        FUN_00a112c0(0x10,"Cannot erase from empty buffer");
        local_2c = (undefined4 *)in_ECX[1];
        iVar5 = in_ECX[2];
      }
      iVar9 = (in_ECX[3] + 1) % (int)local_2c;
      iVar5 = iVar5 + -1;
      in_ECX[3] = iVar9;
      in_ECX[2] = iVar5;
    }
    else {
      iVar9 = in_ECX[3];
    }
    iVar9 = (iVar9 + iVar5) % (int)local_2c;
    iVar5 = *in_ECX;
    *(float *)(iVar5 + iVar9 * 8) = local_24;
    *(float *)(iVar5 + 4 + iVar9 * 8) = local_28;
    iVar5 = DAT_00c71678;
    in_ECX[2] = in_ECX[2] + 1;
    if (*(int *)(iVar5 + 0x1baac) - *(int *)(iVar5 + 0x1baa8) >> 2 == 1) {
      fVar14 = 4.5;
    }
    else {
      fVar14 = 0.0;
    }
    iVar5 = in_ECX[6];
    iVar9 = in_ECX[5];
    local_48 = *(float *)(iVar4 + 0x360) * fVar14;
    local_40 = (undefined4 *)(*(float *)(iVar4 + 0x364) * fVar14);
    if (iVar5 == iVar9) {
      if (iVar5 < 1) {
        FUN_00a112c0(0x10,"Cannot erase from empty buffer");
        iVar9 = in_ECX[5];
        iVar5 = in_ECX[6];
      }
      iVar4 = (in_ECX[7] + 1) % iVar9;
      iVar5 = iVar5 + -1;
      in_ECX[7] = iVar4;
      in_ECX[6] = iVar5;
    }
    else {
      iVar4 = in_ECX[7];
    }
    iVar9 = (iVar4 + iVar5) % iVar9;
    iVar4 = in_ECX[4];
    *(float *)(iVar4 + iVar9 * 8) = local_48;
    *(undefined4 **)(iVar4 + 4 + iVar9 * 8) = local_40;
    in_ECX[6] = in_ECX[6] + 1;
    local_40 = (undefined4 *)FUN_00942f20(&local_3c);
    iVar4 = in_ECX[10];
    iVar5 = in_ECX[9];
    if (iVar4 == iVar5) {
      if (iVar4 < 1) {
        FUN_00a112c0(0x10,"Cannot erase from empty buffer");
        iVar5 = in_ECX[9];
        iVar4 = in_ECX[10];
      }
      iVar9 = (in_ECX[0xb] + 1) % iVar5;
      iVar4 = iVar4 + -1;
      in_ECX[0xb] = iVar9;
      in_ECX[10] = iVar4;
    }
    else {
      iVar9 = in_ECX[0xb];
    }
    iVar1 = in_ECX[8];
    iVar5 = (iVar9 + iVar4) % iVar5;
    *(undefined4 *)(iVar1 + iVar5 * 8) = *local_40;
    *(undefined4 *)(iVar1 + 4 + iVar5 * 8) = local_40[1];
    in_ECX[10] = in_ECX[10] + 1;
    local_2c = (undefined4 *)DAT_00c7b640;
    local_28 = DAT_00c7b644;
    FUN_009beba0(&local_4c,1);
    piVar12 = (int *)(DAT_00c71678 + 0x1baa8);
    local_24 = 0.0;
    local_40 = (undefined4 *)0x0;
    iVar4 = DAT_00c71678;
    if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar12 >> 2 != 0) {
      do {
        iVar5 = piVar12[1];
        if (iVar5 - *piVar12 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar5 = piVar12[1];
          iVar4 = DAT_00c71678;
        }
        piVar12 = (int *)*piVar12;
        if (local_40 < (uint)(iVar5 - (int)piVar12 >> 2)) {
          piVar12 = piVar12 + (int)local_40;
        }
        iVar5 = *piVar12;
        if (*(int *)(iVar5 + 0x2c) == 1) {
          local_24 = (float)((int)local_24 + 1);
          local_28 = (*(float *)(iVar5 + 0x340) - local_48) * 0.25 + local_28;
          local_2c = (undefined4 *)((float)local_2c + (*(float *)(iVar5 + 0x33c) - local_4c) * 0.25)
          ;
        }
        piVar12 = (int *)(iVar4 + 0x1baa8);
        local_40 = (undefined4 *)((int)local_40 + 1);
      } while (local_40 < (uint)(*(int *)(iVar4 + 0x1baac) - *piVar12 >> 2));
      in_ECX = local_34;
      if (0 < (int)local_24) {
        local_28 = (1.0 / (float)(int)local_24) * local_28;
        local_2c = (undefined4 *)((1.0 / (float)(int)local_24) * (float)local_2c);
      }
    }
    local_24 = (float)in_ECX[0xd];
    iVar4 = in_ECX[0xe];
    if ((float)iVar4 == local_24) {
      if (iVar4 < 1) {
        FUN_00a112c0(0x10,"Cannot erase from empty buffer");
        local_24 = (float)in_ECX[0xd];
        iVar4 = in_ECX[0xe];
      }
      iVar5 = (in_ECX[0xf] + 1) % (int)local_24;
      iVar4 = iVar4 + -1;
      in_ECX[0xf] = iVar5;
      in_ECX[0xe] = iVar4;
    }
    else {
      iVar5 = in_ECX[0xf];
    }
    iVar5 = (iVar5 + iVar4) % (int)local_24;
    iVar4 = in_ECX[0xc];
    *(float *)(iVar4 + 4 + iVar5 * 8) = local_28;
    *(undefined4 **)(iVar4 + iVar5 * 8) = local_2c;
    in_ECX[0xe] = in_ECX[0xe] + 1;
    if (param_1 == '\0') {
      if ((char)in_ECX[0x23] == '\0') {
        local_48 = -DAT_00c3793c;
        local_2c = (undefined4 *)in_ECX[0x15];
        local_40 = (undefined4 *)-DAT_00c37940;
        fVar14 = (float)in_ECX[0x16];
        if ((undefined4 *)fVar14 == local_2c) {
          if ((int)fVar14 < 1) {
            FUN_00a112c0(0x10,"Cannot erase from empty buffer");
            local_2c = (undefined4 *)in_ECX[0x15];
            fVar14 = (float)in_ECX[0x16];
          }
          iVar4 = (in_ECX[0x17] + 1) % (int)local_2c;
          fVar14 = (float)((int)fVar14 + -1);
          in_ECX[0x17] = iVar4;
          in_ECX[0x16] = (int)fVar14;
        }
        else {
          iVar4 = in_ECX[0x17];
        }
        iVar5 = (iVar4 + (int)fVar14) % (int)local_2c;
        iVar4 = in_ECX[0x14];
        *(float *)(iVar4 + iVar5 * 8) = local_48;
        *(undefined4 **)(iVar4 + 4 + iVar5 * 8) = local_40;
        in_ECX[0x16] = in_ECX[0x16] + 1;
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else if ((char)in_ECX[0x23] == '\0') {
      FUN_00945130(in_ECX[0x14] + ((in_ECX[0x16] + in_ECX[0x17] + -1) % in_ECX[0x15]) * 8);
    }
    FUN_00943190(&local_4c,in_ECX);
    FUN_00943190(&local_44,in_ECX + 4);
    FUN_00943190(&local_3c,in_ECX + 8);
    FUN_00943190(&local_30,in_ECX + 0xc);
    fVar14 = local_58 + local_48;
    iVar4 = in_ECX[0x15];
    local_48 = local_30 + local_3c + local_44 + local_5c + local_4c;
    local_38 = (float)local_2c + local_38 + (float)local_40 + fVar14;
    local_40 = (undefined4 *)iVar4;
    local_2c = (undefined4 *)FUN_00a0f4e0();
    puVar8 = local_2c;
    if (local_2c == (undefined4 *)0x0) {
      local_2c = (undefined4 *)0x0;
    }
    else {
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar8[1] = 0;
        *puVar8 = 0;
        puVar8 = puVar8 + 2;
      }
    }
    local_68 = in_ECX[0x15];
    local_64 = (float)in_ECX[0x16];
    local_60 = in_ECX[0x17];
    local_6c = local_2c;
    local_40 = (undefined4 *)local_64;
    local_28 = (float)local_60;
    local_24 = (float)local_68;
    memcpy(local_2c,(void *)in_ECX[0x14],local_68 * 8);
    iVar4 = 0;
    local_14 = 3;
    if (0 < (int)local_40) {
      do {
        pfVar7 = (float *)(local_2c + (((int)local_28 + iVar4) % (int)local_24) * 2);
        if ((*pfVar7 == -DAT_00c3793c) && (pfVar7[1] == -DAT_00c37940)) {
          *pfVar7 = local_48;
          pfVar7[1] = local_38;
        }
        iVar4 = iVar4 + 1;
        in_ECX = local_34;
      } while (iVar4 < (int)local_40);
    }
    FUN_00943190(&local_4c,&local_6c);
    if (DAT_00c7de78 == 0) {
      puVar10 = &DAT_00c7f618;
    }
    else {
      puVar10 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_2c != (undefined4 *)0x0) {
      uVar2 = local_2c[-1];
      uVar11 = *puVar10;
      *puVar10 = *puVar10 - uVar2;
      puVar10[1] = puVar10[1] - (uint)(uVar11 < uVar2);
      free(local_2c + -1);
    }
    local_14 = 0xffffffff;
    fVar14 = DAT_00c78edc - 182.0;
    fVar15 = DAT_00c78edc * (float)in_ECX[0x1e];
    in_ECX[0x1b] = (int)(DAT_00c78dc4 * (float)in_ECX[0x1d] -
                        ((DAT_00c78dc4 - 338.0) * 0.5 + (local_4c - 60.0) * 0.65));
    in_ECX[0x1c] = (int)(fVar15 - (fVar14 * 0.5 + (local_48 - 140.0) * 0.65));
    piVar6 = (int *)FUN_00943610(&local_4c,in_ECX[0x1b],in_ECX[0x1c]);
    piVar12 = in_ECX + 0x10;
    in_ECX[0x1b] = *piVar6;
    in_ECX[0x1c] = piVar6[1];
    if (*(int *)(DAT_00c71678 + 0x26508) < 1) {
      local_2c = (undefined4 *)in_ECX[0x11];
      puVar8 = (undefined4 *)in_ECX[0x12];
      if (puVar8 == local_2c) {
        if ((int)puVar8 < 1) {
          FUN_00a112c0(0x10,"Cannot erase from empty buffer");
          local_2c = (undefined4 *)in_ECX[0x11];
          puVar8 = (undefined4 *)in_ECX[0x12];
        }
        iVar4 = (in_ECX[0x13] + 1) % (int)local_2c;
        puVar8 = (undefined4 *)((int)puVar8 + -1);
        in_ECX[0x13] = iVar4;
        in_ECX[0x12] = (int)puVar8;
      }
      else {
        iVar4 = in_ECX[0x13];
      }
      iVar5 = (iVar4 + (int)puVar8) % (int)local_2c;
      iVar4 = *piVar12;
      *(float *)(iVar4 + iVar5 * 8) = DAT_00c7b640;
      *(float *)(iVar4 + 4 + iVar5 * 8) = DAT_00c7b644;
      in_ECX[0x12] = in_ECX[0x12] + 1;
    }
    else {
      if (*(int *)(DAT_00c71678 + 0x264f8) % 3 == 0) {
        iVar4 = FUN_006eef60();
        fVar14 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        fVar14 = fVar14 + fVar14;
        local_48 = fVar14;
        FUN_0041d540();
        local_44 = fVar14 * 10.0;
        fVar14 = local_48;
        FUN_0041d520();
        local_40 = (undefined4 *)(fVar14 * 10.0);
        pfVar7 = &local_44;
      }
      else {
        iVar4 = (in_ECX[0x12] + in_ECX[0x13] + -1) % in_ECX[0x11];
        local_38 = *(float *)(*piVar12 + iVar4 * 8);
        local_34 = *(int **)(*piVar12 + iVar4 * 8 + 4);
        iVar4 = FUN_006eef60();
        fVar14 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        fVar14 = fVar14 + fVar14;
        local_48 = fVar14;
        FUN_0041d540();
        local_40 = (undefined4 *)fVar14;
        FUN_0041d520();
        pfVar7 = &local_4c;
        local_48 = (local_48 + local_48) - (float)local_34;
        local_4c = ((float)local_40 + (float)local_40) - local_38;
      }
      FUN_00945130(pfVar7);
      pfVar7 = (float *)(*piVar12 + ((in_ECX[0x12] + -1 + in_ECX[0x13]) % in_ECX[0x11]) * 8);
      fVar14 = ((float)*(int *)(DAT_00c71678 + 0x26508) - 0.0) / 11.0;
      if (fVar14 <= 0.0) {
        fVar14 = 0.0;
      }
      if (1.0 <= fVar14) {
        fVar14 = 1.0;
      }
      pfVar7[1] = fVar14 * pfVar7[1];
      *pfVar7 = fVar14 * *pfVar7;
    }
    FUN_00943190(&local_4c,piVar12);
    iVar4 = DAT_00c71678;
    iVar5 = 0x744;
    *(float *)(DAT_00c71678 + 0x2650c) = local_4c;
    *(float *)(iVar4 + 0x26510) = local_48;
    uVar11 = 0;
    do {
      local_48 = (float)(uVar11 + 1);
      if (((uint)local_48 < 9) && (iVar4 = in_ECX[0x1a], *(int *)(iVar5 + -0x20 + iVar4) != 0)) {
        local_40 = (undefined4 *)DAT_00c7b644;
        local_44 = DAT_00c7b640;
        if (uVar11 < 8) {
          local_40 = (undefined4 *)
                     ((float)(*(int *)(iVar5 + iVar4) / *(int *)(iVar4 + 0xc)) * 40.0 + 120.0);
          local_44 = (float)(*(int *)(iVar5 + iVar4) % *(int *)(iVar4 + 0xc)) * 40.0 + 40.0;
        }
        fVar14 = ((float)local_40 - local_58) * ((float)local_40 - local_58) +
                 (local_44 - local_5c) * (local_44 - local_5c);
        FUN_00435a50();
        if (fVar14 < 30.0) {
          fVar14 = (fVar14 - 30.0) / -20.0;
          local_48 = 1.0;
          if (fVar14 <= 1.0) {
            local_48 = fVar14;
          }
          FUN_00943490(&local_44,local_44,local_40);
          fVar14 = (3.0 - (local_48 + local_48)) * local_48 * local_48;
          in_ECX[0x1b] = (int)((local_44 - (float)in_ECX[0x1b]) * fVar14 + (float)in_ECX[0x1b]);
          in_ECX[0x1c] = (int)(((float)local_40 - (float)in_ECX[0x1c]) * fVar14 +
                              (float)in_ECX[0x1c]);
          break;
        }
      }
      uVar11 = (uint)local_48;
      iVar5 = iVar5 + 4;
    } while ((int)uVar11 < 8);
    iVar4 = in_ECX[0x1a];
    *(int *)(iVar4 + 0x1204) = in_ECX[0x1b];
    *(int *)(iVar4 + 0x1208) = in_ECX[0x1c];
    in_ECX[0x18] = (int)local_5c;
    in_ECX[0x19] = (int)local_58;
  }
  ExceptionList = local_1c;
  return;
}

