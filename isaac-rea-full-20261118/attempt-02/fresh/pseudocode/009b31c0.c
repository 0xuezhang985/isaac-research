/* Static decompiler output; not original source. Address 0x009b31c0 */

void FUN_009b31c0(void)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  bool bVar9;
  float10 fVar10;
  float fVar11;
  double dVar12;
  undefined8 uVar13;
  undefined1 local_a8 [16];
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  uint local_28;
  float local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0e488;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar5 = *in_ECX;
  if ((iVar5 == 1) || (iVar5 == 2)) {
    local_3c = (DAT_00c78dc4 - 480.0) * 0.5 + (float)in_ECX[5];
    local_40 = (DAT_00c78edc - 270.0) * 0.5 + (float)in_ECX[6];
    local_34 = local_3c;
    local_30 = local_40;
    iVar5 = FUN_0040b220();
    local_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0x3f1b9b9c;
    local_60 = 0;
    *(undefined1 *)(iVar5 + 0x74) = 0;
    FUN_00a10d00(DAT_00c78edc,&local_70);
    FUN_00a1dfd0();
    iVar5 = *in_ECX;
  }
  else {
    local_3c = *(float *)(DAT_00c72a20 + 0x44) + (float)in_ECX[5];
    local_40 = *(float *)(DAT_00c72a20 + 0x48) + (float)in_ECX[6];
    local_34 = local_3c;
    local_30 = local_40;
    puStack_20 = &stack0xfffffffc;
  }
  pcVar3 = "Background";
  if (iVar5 == 3) {
    pcVar3 = "BackgroundMultiplayer";
  }
  cVar1 = FUN_0040a5d0(pcVar3,1);
  if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(uVar2), in_ECX[0x16] != 0)) {
    *(undefined1 *)(in_ECX + 0x1a) = 0;
  }
  if (*(char *)((int)in_ECX + 0x12d) != '\0') {
    if ((char)in_ECX[0x25] == '\0') {
      FUN_0040a030(&local_34,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_34,&DAT_00c7b640,&DAT_00c7b640);
      local_40 = local_30;
      local_3c = local_34;
    }
    else {
      FUN_0040a030(&local_34,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_34,&DAT_00c7b640,&DAT_00c7b640);
      local_40 = local_30;
      local_3c = local_34;
    }
  }
  local_30 = local_40 + 16.0;
  local_34 = local_3c + 240.0;
  local_4c = (float)((double)(in_ECX[0xa0] - in_ECX[0x9f] >> 2) +
                    (double)(&DAT_00bacb00)[-(in_ECX[0xa0] - in_ECX[0x9f] >> 0x1f)]);
  local_2c = ((local_4c * 20.0 - 52.0) - 52.0) / 52.0;
  dVar12 = ceil((double)local_2c);
  local_2c = (float)dVar12;
  local_38 = FUN_00aefca0();
  local_2c = ((float)((double)local_38 + (double)(&DAT_00bacb00)[-(local_38 >> 0x1f)]) * 52.0 + 52.0
             + 52.0) / local_4c;
  fVar10 = (float10)roundf();
  local_84 = (float)fVar10;
  cVar1 = FUN_0040a5d0("PaperTop",1);
  if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
    *(undefined1 *)(in_ECX + 0x1a) = 0;
  }
  if (*(char *)((int)in_ECX + 0x12d) != '\0') {
    if ((char)in_ECX[0x25] == '\0') {
      FUN_0040a030(&local_34,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_34,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_34,&DAT_00c7b640,&DAT_00c7b640);
  }
  local_30 = local_30 + 100.0;
  for (; local_38 != 0; local_38 = local_38 + -1) {
    cVar1 = FUN_0040a5d0("PaperMiddle",1);
    if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
      *(undefined1 *)(in_ECX + 0x1a) = 0;
    }
    if (*(char *)((int)in_ECX + 0x12d) != '\0') {
      if ((char)in_ECX[0x25] == '\0') {
        FUN_0040a030(&local_34,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&local_34,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(&local_34,&DAT_00c7b640,&DAT_00c7b640);
    }
    local_30 = local_30 + 52.0;
  }
  cVar1 = FUN_0040a5d0("PaperBottom",1);
  if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
    *(undefined1 *)(in_ECX + 0x1a) = 0;
  }
  if (*(char *)((int)in_ECX + 0x12d) != '\0') {
    if ((char)in_ECX[0x25] == '\0') {
      FUN_0040a030(&local_34,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_34,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_34,&DAT_00c7b640,&DAT_00c7b640);
  }
  local_50 = 0.0;
  local_44 = 0.0;
  pfVar4 = (float *)FUN_0040b0c0("Background","OptionPositions",0);
  if (pfVar4 != (float *)0x0) {
    local_44 = *pfVar4;
    local_50 = pfVar4[1];
  }
  if (*(char *)(DAT_00c7169c + 0x2a2e4) == '\0') {
    fVar11 = 0.0;
  }
  else {
    fVar11 = *(float *)(DAT_00c7169c + 0x2a354);
  }
  local_2c = fVar11 * 10.0 + 0.5;
  dVar12 = floor((double)local_2c);
  local_54 = (float)dVar12;
  local_2c = *(float *)(DAT_00c7169c + 0x2a358) * 10.0 + 0.5;
  dVar12 = floor((double)local_2c);
  local_88 = (float)dVar12;
  local_2c = *(float *)(DAT_00c7169c + 0x2a35c) * 10.0 + 0.5;
  dVar12 = floor((double)local_2c);
  local_4c = (float)dVar12;
  local_2c = *(float *)(DAT_00c7169c + 0x2a388) * 10.0 + 0.5;
  dVar12 = floor((double)local_2c);
  local_2c = (float)dVar12;
  local_48 = *(float *)(DAT_00c7169c + 0x2a364) * 100.0 + 0.5;
  dVar12 = floor((double)local_48);
  local_30 = (float)dVar12;
  iVar5 = in_ECX[0x9f];
  local_38 = 0;
  if (0 < in_ECX[0xa0] - iVar5 >> 2) {
    local_44 = local_44 + 0.0;
    do {
      local_48 = (float)local_38 * local_84 + local_50;
      switch(*(undefined4 *)(iVar5 + local_38 * 4)) {
      case 0:
        cVar1 = FUN_0040a5d0("Controls",1);
        if (cVar1 != '\0') {
          iVar5 = in_ECX[0x16];
joined_r0x009b446b:
          if ((iVar5 != 0) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
            *(undefined1 *)(in_ECX + 0x1a) = 0;
          }
        }
        break;
      case 1:
        cVar1 = FUN_0040a5d0("ChangeController",1);
        if (cVar1 != '\0') {
          iVar5 = in_ECX[0x16];
          goto joined_r0x009b446b;
        }
        break;
      case 2:
        cVar1 = FUN_0040a5d0(&DAT_00b7e490,1);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        if ((in_ECX[0x16] != 0) &&
           ((3 < *(int *)(in_ECX[0x15] + 0x80) ||
            (FUN_00a112c0(0x10), 3 < *(int *)(in_ECX[0x15] + 0x80))))) {
          iVar5 = in_ECX[0x16];
          local_28 = *(uint *)(iVar5 + 0x44);
          if ((iVar5 == 0) || (((int)local_28 < 0 || (*(int *)(iVar5 + 0x1c) <= (int)local_28)))) {
            FUN_00a112c0(0x10);
          }
          *(undefined4 *)(in_ECX[0x17] + local_28 * 4) = 0;
          FUN_00408b90();
        }
        break;
      case 3:
        cVar1 = FUN_0040a5d0("Music",1);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        if ((in_ECX[0x16] != 0) &&
           ((3 < *(int *)(in_ECX[0x15] + 0x80) ||
            (FUN_00a112c0(0x10), 3 < *(int *)(in_ECX[0x15] + 0x80))))) {
          iVar5 = in_ECX[0x16];
          local_28 = *(uint *)(iVar5 + 0x44);
          if ((iVar5 == 0) || (((int)local_28 < 0 || (*(int *)(iVar5 + 0x1c) <= (int)local_28)))) {
            FUN_00a112c0(0x10);
          }
          *(undefined4 *)(in_ECX[0x17] + local_28 * 4) = 0;
          FUN_00408b90();
        }
        break;
      case 4:
        uVar13 = 0x100b750f0;
        goto LAB_009b39a1;
      case 5:
        uVar13 = 0x100b7e494;
LAB_009b39a1:
        cVar1 = FUN_0040a5d0(uVar13);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        if ((in_ECX[0x16] != 0) &&
           ((3 < *(int *)(in_ECX[0x15] + 0x80) ||
            (FUN_00a112c0(0x10), 3 < *(int *)(in_ECX[0x15] + 0x80))))) {
          iVar5 = in_ECX[0x16];
          local_28 = *(uint *)(iVar5 + 0x44);
          if ((iVar5 == 0) || (((int)local_28 < 0 || (*(int *)(iVar5 + 0x1c) <= (int)local_28)))) {
            FUN_00a112c0(0x10);
          }
          *(undefined4 *)(in_ECX[0x17] + local_28 * 4) = 0;
          FUN_00408b90();
        }
        break;
      case 6:
        cVar1 = FUN_0040a5d0("Fullscreen",1);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        local_24 = (float)(uint)(*(char *)(DAT_00c7169c + 0x2a360) == '\0');
        if ((in_ECX[0x16] != 0) &&
           ((4 < *(int *)(in_ECX[0x15] + 0x80) ||
            (FUN_00a112c0(0x10), 4 < *(int *)(in_ECX[0x15] + 0x80))))) {
          iVar5 = in_ECX[0x16];
          local_28 = *(uint *)(iVar5 + 0x48);
          if ((iVar5 == 0) || (((int)local_28 < 0 || (*(int *)(iVar5 + 0x1c) <= (int)local_28)))) {
            FUN_00a112c0(0x10);
          }
          *(undefined4 *)(in_ECX[0x17] + local_28 * 4) = 0;
          FUN_00408b90();
        }
        break;
      case 7:
        cVar1 = FUN_0040a5d0("Filter",1);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        bVar9 = *(char *)(DAT_00c7169c + 0x2a361) == '\0';
        goto LAB_009b3b5d;
      case 8:
        cVar1 = FUN_0040a5d0("Gamma",1);
        uVar7 = extraout_ECX;
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) &&
           (FUN_00408e00(), uVar7 = extraout_ECX_00, in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        local_90 = local_44 + local_3c + 50.0;
        local_8c = local_48 + local_40 + 0.0;
        FUN_009b5020((int)local_30,uVar7,local_90,local_8c);
        break;
      case 9:
        cVar1 = FUN_0040a5d0("Popups",1);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        if (*(int *)(DAT_00c7169c + 0x2a378) == 1) {
          if ((in_ECX[0x16] != 0) &&
             ((4 < *(int *)(in_ECX[0x15] + 0x80) ||
              (FUN_00a112c0(0x10), 4 < *(int *)(in_ECX[0x15] + 0x80))))) {
            iVar5 = in_ECX[0x16];
            local_24 = *(float *)(iVar5 + 0x48);
            if ((iVar5 == 0) || (((int)local_24 < 0 || (*(int *)(iVar5 + 0x1c) <= (int)local_24))))
            {
              FUN_00a112c0(0x10);
            }
            *(undefined4 *)(in_ECX[0x17] + (int)local_24 * 4) = 0;
            FUN_00408b90();
          }
        }
        else if (*(int *)(DAT_00c7169c + 0x2a378) == 2) {
          if ((in_ECX[0x16] != 0) &&
             ((4 < *(int *)(in_ECX[0x15] + 0x80) ||
              (FUN_00a112c0(0x10), 4 < *(int *)(in_ECX[0x15] + 0x80))))) {
            iVar5 = in_ECX[0x16];
            local_24 = *(float *)(iVar5 + 0x48);
            if ((iVar5 == 0) || (((int)local_24 < 0 || (*(int *)(iVar5 + 0x1c) <= (int)local_24))))
            {
              FUN_00a112c0(0x10);
            }
            *(undefined4 *)(in_ECX[0x17] + (int)local_24 * 4) = 0;
            FUN_00408b90();
          }
        }
        else if ((in_ECX[0x16] != 0) &&
                ((4 < *(int *)(in_ECX[0x15] + 0x80) ||
                 (FUN_00a112c0(0x10), 4 < *(int *)(in_ECX[0x15] + 0x80))))) {
          iVar5 = in_ECX[0x16];
          local_24 = *(float *)(iVar5 + 0x48);
          if ((iVar5 == 0) || (((int)local_24 < 0 || (*(int *)(iVar5 + 0x1c) <= (int)local_24)))) {
            FUN_00a112c0(0x10);
          }
          *(undefined4 *)(in_ECX[0x17] + (int)local_24 * 4) = 0;
          FUN_00408b90();
        }
        break;
      case 0xb:
        cVar1 = FUN_0040a5d0("ActiveCam",1);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        local_28 = (uint)(*(int *)(DAT_00c7169c + 0x2a380) != 1);
        goto LAB_009b3b63;
      case 0xc:
        cVar1 = FUN_0040a5d0("ExtraHUD",1);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        local_28 = *(uint *)(DAT_00c7169c + 0x2a384);
        goto LAB_009b3b63;
      case 0xd:
        cVar1 = FUN_0040a5d0("HUDOffset",1);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        local_28 = (uint)((float)(int)local_2c != 10.0);
        if ((in_ECX[0x16] != 0) &&
           ((4 < *(int *)(in_ECX[0x15] + 0x80) ||
            (FUN_00a112c0(0x10), 4 < *(int *)(in_ECX[0x15] + 0x80))))) {
          iVar5 = in_ECX[0x16];
          local_24 = *(float *)(iVar5 + 0x48);
          if ((iVar5 == 0) || (((int)local_24 < 0 || (*(int *)(iVar5 + 0x1c) <= (int)local_24)))) {
            FUN_00a112c0(0x10);
          }
          *(undefined4 *)(in_ECX[0x17] + (int)local_24 * 4) = 0;
          FUN_00408b90();
        }
        if ((in_ECX[0x16] != 0) &&
           ((3 < *(int *)(in_ECX[0x15] + 0x80) ||
            (FUN_00a112c0(0x10), 3 < *(int *)(in_ECX[0x15] + 0x80))))) {
          iVar5 = in_ECX[0x16];
          local_24 = *(float *)(iVar5 + 0x44);
          if ((iVar5 == 0) || (((int)local_24 < 0 || (*(int *)(iVar5 + 0x1c) <= (int)local_24)))) {
            FUN_00a112c0(0x10);
          }
          *(undefined4 *)(in_ECX[0x17] + (int)local_24 * 4) = 0;
          FUN_00408b90();
        }
        break;
      case 0xe:
        cVar1 = FUN_0040a5d0("FoundHUD",1);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        bVar9 = *(char *)(DAT_00c7169c + 0x2a37c) == '\0';
        goto LAB_009b3b5d;
      case 0xf:
        cVar1 = FUN_0040a5d0("Rumble",1);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        bVar9 = *(char *)(DAT_00c7169c + 0x2a38e) == '\0';
        goto LAB_009b3b5d;
      case 0x10:
        cVar1 = FUN_0040a5d0("ChargeBars",1);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        bVar9 = *(char *)(DAT_00c7169c + 0x2a38f) == '\0';
        goto LAB_009b3b5d;
      case 0x11:
        cVar1 = FUN_0040a5d0("BulletVisibility",1);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        bVar9 = *(char *)(DAT_00c7169c + 0x2a390) == '\0';
        goto LAB_009b3b5d;
      case 0x12:
        cVar1 = FUN_0040a5d0("AimLock",1);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        bVar9 = *(char *)(DAT_00c7169c + 0x2a391) == '\0';
        goto LAB_009b3b5d;
      case 0x13:
        cVar1 = FUN_0040a5d0("TouchMode",1);
        uVar7 = extraout_ECX_01;
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) &&
           (FUN_00408e00(), uVar7 = extraout_ECX_02, in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        local_94 = local_48 + local_40 + 0.0;
        local_98 = local_44 + local_3c + 70.0;
        FUN_009b5020(*(undefined4 *)(DAT_00c7169c + 0x2a394),uVar7,local_98,local_94);
        break;
      case 0x14:
        cVar1 = FUN_0040a5d0("JacobEsauControl",1);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        local_28 = (uint)(*(int *)(DAT_00c7169c + 0x2a3d4) != 1);
        goto LAB_009b3b63;
      case 0x15:
        cVar1 = FUN_0040a5d0("MultiplayerHUD",1);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        local_28 = *(uint *)(DAT_00c7169c + 0x2a3dc);
        goto LAB_009b3b63;
      case 0x16:
        cVar1 = FUN_0040a5d0("StreamerMode",1);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        bVar9 = *(char *)(DAT_00c7169c + 0x2a3e0) == '\0';
        goto LAB_009b3b5d;
      case 0x17:
        cVar1 = FUN_0040a5d0("EnableChat",1);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        bVar9 = *(char *)(DAT_00c7169c + 0x2a3ec) == '\0';
        goto LAB_009b3b5d;
      case 0x18:
        cVar1 = FUN_0040a5d0("PlayerSound",1);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        local_28 = *(uint *)(DAT_00c7169c + 0x2a3e4);
        goto LAB_009b434b;
      case 0x19:
        cVar1 = FUN_0040a5d0("PlayerOpacity",1);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        local_28 = *(uint *)(DAT_00c7169c + 0x2a3e8);
LAB_009b434b:
        if ((in_ECX[0x16] == 0) ||
           ((*(int *)(in_ECX[0x15] + 0x80) < 4 &&
            (FUN_00a112c0(0x10), *(int *)(in_ECX[0x15] + 0x80) < 4)))) break;
        iVar5 = in_ECX[0x16];
        local_24 = *(float *)(iVar5 + 0x44);
        goto LAB_009b3ba4;
      case 0x1a:
        cVar1 = FUN_0040a5d0("PlayerColors",1);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        local_24 = *(float *)(DAT_00c7169c + 0x2a3f0);
        puVar6 = (undefined4 *)FUN_0040b430();
        if (puVar6 == (undefined4 *)0x0) {
          FUN_00a112c0(4,"[warn] no layer named %s\n");
        }
        else {
          FUN_0040a7e0(*(undefined4 *)*puVar6,local_24);
        }
        break;
      case 0x1b:
        local_24 = *(float *)(DAT_00c7169c + 0x2a3f4);
        cVar1 = FUN_0040a5d0("InputDelay",1);
        if (cVar1 != '\0') {
          iVar5 = in_ECX[0x16];
          goto joined_r0x009b446b;
        }
        break;
      case 0x1c:
        cVar1 = FUN_0040a5d0("ItemDescriptions",1);
        if (((cVar1 != '\0') && (in_ECX[0x16] != 0)) && (FUN_00408e00(), in_ECX[0x16] != 0)) {
          *(undefined1 *)(in_ECX + 0x1a) = 0;
        }
        bVar9 = *(char *)(DAT_00c7169c + 0x2a3f8) == '\0';
LAB_009b3b5d:
        local_28 = (uint)bVar9;
LAB_009b3b63:
        if ((in_ECX[0x16] != 0) &&
           ((4 < *(int *)(in_ECX[0x15] + 0x80) ||
            (FUN_00a112c0(0x10), 4 < *(int *)(in_ECX[0x15] + 0x80))))) {
          iVar5 = in_ECX[0x16];
          local_24 = *(float *)(iVar5 + 0x48);
LAB_009b3ba4:
          if (((iVar5 == 0) || ((int)local_24 < 0)) || (*(int *)(iVar5 + 0x1c) <= (int)local_24)) {
            FUN_00a112c0(0x10);
          }
          *(undefined4 *)(in_ECX[0x17] + (int)local_24 * 4) = 0;
          FUN_00408b90();
        }
      }
      if (local_38 == in_ECX[2]) {
        iVar5 = FUN_0040b220();
        *(undefined1 *)(iVar5 + 0x74) = 1;
      }
      else {
        iVar5 = FUN_0040b220();
        *(undefined1 *)(iVar5 + 0x74) = 0;
      }
      local_5c = local_44 + local_3c;
      local_58 = local_48 + local_40;
      if (*(char *)((int)in_ECX + 0x12d) != '\0') {
        if ((char)in_ECX[0x25] == '\0') {
          FUN_0040a030(&local_5c,&DAT_00c7b640,&DAT_00c7b640);
        }
        else {
          FUN_0040a030(&local_5c,&DAT_00c7b640,&DAT_00c7b640);
        }
        FUN_0040a030(&local_5c,&DAT_00c7b640,&DAT_00c7b640);
      }
      iVar5 = in_ECX[0x9f];
      local_38 = local_38 + 1;
    } while (local_38 < in_ECX[0xa0] - iVar5 >> 2);
  }
  if ((char)in_ECX[0x96] != '\0') {
    fVar11 = 0.0;
    local_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0x3f000000;
    local_60 = 0;
    iVar5 = FUN_00a10d00(DAT_00c78edc,&local_70);
    if ((*(float *)(iVar5 + 0x40) + *(float *)(iVar5 + 0x2c) + *(float *)(iVar5 + 0x54) +
        *(float *)(iVar5 + 0x68)) * 0.25 != fVar11) {
      FUN_00a140c0();
      local_70 = 0;
      local_80 = 0;
      local_74 = 0;
      local_7c = 0;
      uStack_68 = 0x3f800000;
      local_78 = 0x3f800000;
      uStack_64 = 0x3f800000;
      uStack_6c = 0x3f800000;
      local_60 = local_60 & 0xffffff00;
      FUN_00a13750();
      FUN_00a671b0(&local_80,iVar5,1,extraout_ECX_03);
      if (DAT_00c379dc == 0) {
        FUN_00a112c0(0x10,"Shader stack empty\n");
      }
      iVar5 = DAT_00c379dc;
      puVar6 = (undefined4 *)FUN_00684fc0();
      DAT_00c379dc = iVar5 + -1;
      DAT_00c379b8 = *puVar6;
      if (DAT_00c379dc == 0) {
        DAT_00c379d8 = 0;
      }
    }
    iVar5 = DAT_00c7169c;
    uVar7 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#LOADING");
    iVar8 = FUN_00a1b8e0(uVar7,0xffffffff);
    local_78 = 0;
    local_74 = 0xffff;
    local_70 = 0;
    uStack_6c = 0x3f800000;
    uStack_68 = 0xffffffff;
    uStack_64 = 0;
    local_60 = 0;
    local_14 = 0;
    local_30 = (DAT_00c78edc - (float)*(ushort *)(iVar5 + 0x4ae88)) * 0.5;
    local_24 = (DAT_00c78dc4 - (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)])) *
               0.5;
    uVar7 = FUN_00a1bb10(local_a8,uVar7,&local_78,&DAT_00c3793c);
    local_14 = CONCAT31(local_14._1_3_,1);
    FUN_00a1bd80(uVar7,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,&local_78
                );
    FUN_00a55d60();
    FUN_0069dac0();
  }
  ExceptionList = local_1c;
  return;
}

