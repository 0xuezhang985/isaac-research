/* Static decompiler output; not original source. Address 0x009c51e0 */

void FUN_009c51e0(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *in_ECX;
  float *pfVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  int iVar7;
  int extraout_EDX;
  int iVar8;
  float *pfVar9;
  float fVar10;
  uint uVar11;
  uint uVar12;
  undefined1 local_194 [112];
  undefined1 local_124 [112];
  undefined1 local_b4 [8];
  undefined4 local_ac [5];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  uint local_84;
  uint local_80;
  undefined8 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int local_40;
  undefined8 local_3c;
  uint local_30;
  int *local_2c;
  int *local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0eeb0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*in_ECX != 0) {
    iStack_44 = in_ECX[0x93];
    local_40 = 0;
    local_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    FUN_00a10d00(DAT_00c78edc,&local_50);
    FUN_00a1dfd0(local_124);
    if (DAT_00c72a20 == 0) {
      local_18 = DAT_00c78dc4 - 79.0;
      local_14 = DAT_00c78edc - 96.0;
    }
    else {
      local_18 = DAT_00c78dc4 * 0.5;
      local_14 = DAT_00c78edc * 0.5;
    }
    if (*(char *)((int)in_ECX + 0x10d) != '\0') {
      local_20 = local_18;
      local_1c = local_14;
      if ((char)in_ECX[0x1d] == '\0') {
        FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
    }
    local_20 = local_18;
    local_1c = local_14;
    if (in_ECX[0xe] == 0) {
      pfVar9 = (float *)0x0;
      pfVar5 = (float *)0x0;
    }
    else {
      pfVar9 = (float *)FUN_0040ace0("Status");
      if (in_ECX[0xe] == 0) {
        pfVar5 = (float *)0x0;
      }
      else {
        pfVar5 = (float *)FUN_0040ace0("FriendList");
      }
    }
    if (((*in_ECX == 2) && (pfVar9 != (float *)0x0)) && (pfVar5 != (float *)0x0)) {
      if ((uint)(in_ECX[0x8c] - in_ECX[0x8b]) < 8) {
        FUN_00a1a580(1);
        local_8 = 0;
        local_50 = 0x3e58d8d9;
        uStack_4c = 0x3e3cbcbd;
        uStack_48 = 0x3e34b4b5;
        iStack_44 = 0x3f800000;
        local_2c = (int *)(local_20 + *pfVar9);
        local_40 = 0;
        local_28 = (int *)(local_1c + pfVar9[1]);
        uVar2 = FUN_009586f0(extraout_EDX + 0x4a920,"#Online/NO_ONLINE_FRIENDS");
        FUN_00a1b050(uVar2,&local_2c,pfVar9 + 4,&local_50,local_b4);
        ExceptionList = local_10;
        return;
      }
      local_18 = local_20 + *pfVar5;
      local_1c = local_1c + pfVar5[1];
      iVar7 = in_ECX[0x94];
      fVar10 = (float)(in_ECX[0x8e] * iVar7);
      local_20 = fVar10;
      local_14 = local_1c;
      FUN_00a0f550(0xff362f2d);
      local_88 = 0;
      local_30 = 0;
      local_98 = 0x3ef2f2f3;
      uStack_94 = 0;
      uStack_90 = 0;
      uStack_8c = 0x3f800000;
      if (iVar7 != 0) {
        do {
          if ((uint)(in_ECX[0x8c] - in_ECX[0x8b] >> 3) <= (uint)fVar10) {
            ExceptionList = local_10;
            return;
          }
          if ((local_30 == in_ECX[0x8f]) && (*(char *)((int)in_ECX + 0x221) != '\0')) {
            if ((char)in_ECX[0x62] == '\0') {
              FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
            }
            else {
              FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
            }
            FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
            local_1c = local_14;
            fVar10 = local_20;
          }
          local_24 = local_18 + (float)in_ECX[0x98];
          local_54 = DAT_00c7169c + 0x4ae28;
          iVar7 = *(int *)(in_ECX[0x8b] + 4 + (int)fVar10 * 8);
          if (iVar7 == 0) {
            local_3c = 0;
            local_3c._4_4_ = 0;
            local_3c._0_4_ = 0;
            uVar2 = local_3c._4_4_;
            uVar6 = (undefined4)local_3c;
          }
          else {
            uVar2 = *(undefined4 *)(iVar7 + 0xc);
            uVar6 = *(undefined4 *)(iVar7 + 8);
          }
          uVar2 = FUN_0090f5f0(uVar6,uVar2,local_54,in_ECX[0x99]);
          local_3c = CONCAT44(uVar2,(undefined4)local_3c);
          FUN_00a0f550(0xffffffff);
          FUN_00a10d00((float)in_ECX[0x95] + local_1c,extraout_ECX);
          iVar7 = *(int *)(in_ECX[0x8b] + 4 + (int)fVar10 * 8);
          if ((iVar7 == 0) || (piVar3 = (int *)(iVar7 + 0x14), *piVar3 == 0)) {
            piVar3 = (int *)&DAT_00c799d8;
          }
          FUN_0040c550(piVar3);
          local_8 = 1;
          (**(code **)(*local_2c + 0x1c))(local_194,&DAT_00c37944);
          local_8 = 2;
          if (((local_28 != (int *)0x0) && (cVar1 = (**(code **)(*local_28 + 0xc))(), cVar1 != '\0')
              ) && (DAT_00c7163c != (code *)0x0)) {
            (*DAT_00c7163c)(&local_2c);
          }
          local_70 = 0;
          local_6c = 0xffff;
          local_68 = 0;
          local_64 = 0x3f800000;
          local_24 = (float)in_ECX[0x95] + (float)in_ECX[0x97] + local_24;
          local_60 = 0xffffffff;
          local_5c = 0;
          local_58 = 0;
          local_8 = 3;
          iVar7 = *(int *)(in_ECX[0x8b] + 4 + (int)fVar10 * 8);
          if (iVar7 == 0) {
            local_7c = 0;
            local_7c._4_4_ = 0;
            local_7c._0_4_ = 0;
            uVar11 = (uint)local_7c;
            uVar12 = local_7c._4_4_;
          }
          else {
            uVar11 = *(uint *)(iVar7 + 8);
            uVar12 = *(uint *)(iVar7 + 0xc);
          }
          local_84 = uVar11;
          local_80 = uVar12;
          local_18 = local_24;
          FUN_00731ee0(&uStack_48,&local_84);
          if (((*(char *)(local_40 + 0xd) == '\0') && (*(uint *)(local_40 + 0x14) <= uVar12)) &&
             ((*(uint *)(local_40 + 0x14) < uVar12 || (*(uint *)(local_40 + 0x10) <= uVar11)))) {
            iVar7 = local_40;
            iVar8 = in_ECX[0x91];
          }
          else {
            iVar7 = in_ECX[0x91];
            iVar8 = iVar7;
          }
          puVar4 = local_ac;
          if (iVar7 != iVar8) {
            puVar4 = &local_98;
          }
          FUN_00a1aec0(local_3c._4_4_,&local_18,puVar4,&local_70);
          local_30 = local_30 + 1;
          local_8 = 0xffffffff;
          fVar10 = (float)((int)local_20 + 1);
          local_1c = local_1c + (float)in_ECX[0x95] + (float)in_ECX[0x96];
          local_18 = (local_24 - ((float)in_ECX[0x95] + (float)in_ECX[0x97])) - (float)in_ECX[0x98];
          local_20 = fVar10;
          local_14 = local_1c;
        } while (local_30 < (uint)in_ECX[0x94]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

