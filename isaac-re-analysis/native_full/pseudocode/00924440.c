/* Static decompiler output; not original source. Address 0x00924440 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00924440(byte *param_1)

{
  byte ******ppppppbVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  byte *******pppppppbVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar12;
  byte *******pppppppbVar13;
  bool bVar14;
  float in_XMM0_Da;
  undefined1 local_80 [4];
  byte ******local_7c;
  int local_78;
  byte *local_74;
  byte local_6d;
  byte ******local_6c [2];
  byte *local_64;
  undefined4 local_54;
  undefined4 local_50;
  byte ******local_4c [4];
  int *local_3c;
  uint local_38;
  undefined1 local_34 [32];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0a7cd;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_74 = param_1;
  FUN_00924000(local_14);
  pbVar10 = param_1;
  do {
    bVar4 = *pbVar10;
    pbVar10 = pbVar10 + 1;
  } while (bVar4 != 0);
  FUN_0040ccd0(param_1,(int)pbVar10 - (int)(param_1 + 1));
  piVar5 = (int *)FUN_00a24fd0(param_1);
  local_6d = 0;
  local_7c = (byte ******)piVar5;
  if (piVar5 == (int *)0x0) {
    local_38 = 0xf;
    local_4c[0] = (byte ******)0x0;
    pbVar10 = local_74;
    do {
      bVar4 = *pbVar10;
      pbVar10 = pbVar10 + 1;
    } while (bVar4 != 0);
    local_3c = piVar5;
    FUN_0040ccd0(local_74,(int)pbVar10 - (int)(local_74 + 1));
    local_8 = 0;
    local_74 = (byte *)FUN_0040cf00();
    local_54 = 0x1c;
    local_50 = 0x1f;
    local_74[0] = 'B';
    local_74[1] = 'i';
    local_74[2] = 'n';
    local_74[3] = 'd';
    local_74[4] = 'i';
    local_74[5] = 'n';
    local_74[6] = 'g';
    local_74[7] = ' ';
    local_74[8] = 'o';
    local_74[9] = 'f';
    local_74[10] = ' ';
    local_74[0xb] = 'I';
    local_74[0xc] = 's';
    local_74[0xd] = 'a';
    local_74[0xe] = 'a';
    local_74[0xf] = 'c';
    in_XMM0_Da = 2.838854e+29;
    local_74[0x10] = 0x20;
    local_74[0x11] = 0x52;
    local_74[0x12] = 0x65;
    local_74[0x13] = 0x70;
    local_74[0x14] = 0x65;
    local_74[0x15] = 0x6e;
    local_74[0x16] = 0x74;
    local_74[0x17] = 0x61;
    local_74[0x18] = 'n';
    local_74[0x19] = 'c';
    local_74[0x1a] = 'e';
    local_74[0x1b] = '+';
    local_74[0x1c] = 0;
    local_8 = CONCAT31(local_8._1_3_,1);
    local_7c = (byte ******)local_4c;
    if (0xf < local_38) {
      local_7c = local_4c[0];
    }
    local_64 = local_74;
    if ((int *)0x1b < local_3c) {
      piVar5 = (int *)0xffffffff;
      if (local_3c + -7 != (int *)0xffffffff) {
        piVar5 = local_3c + -7;
      }
      local_6d = *local_74;
      pppppppbVar13 = (byte *******)((int)piVar5 + (int)local_7c);
      do {
        if (*(byte *)pppppppbVar13 == local_6d) {
          uVar12 = 0x18;
          pppppppbVar11 = pppppppbVar13;
          pbVar10 = local_74;
          do {
            if (*pppppppbVar11 != *(byte *******)pbVar10) {
              bVar4 = (byte)*pppppppbVar11;
              bVar14 = bVar4 < *pbVar10;
              if ((((bVar4 == *pbVar10) &&
                   (bVar14 = *(byte *)((int)pppppppbVar11 + 1) < pbVar10[1],
                   *(byte *)((int)pppppppbVar11 + 1) == pbVar10[1])) &&
                  (bVar14 = *(byte *)((int)pppppppbVar11 + 2) < pbVar10[2],
                  *(byte *)((int)pppppppbVar11 + 2) == pbVar10[2])) &&
                 (bVar14 = *(byte *)((int)pppppppbVar11 + 3) < pbVar10[3],
                 *(byte *)((int)pppppppbVar11 + 3) == pbVar10[3])) {
                uVar12 = 0;
              }
              else {
                uVar12 = -(uint)bVar14 | 1;
              }
              goto LAB_0092459a;
            }
            pppppppbVar11 = pppppppbVar11 + 1;
            pbVar10 = pbVar10 + 4;
            bVar14 = 3 < uVar12;
            uVar12 = uVar12 - 4;
          } while (bVar14);
          uVar12 = 0;
LAB_0092459a:
          if (uVar12 == 0) {
            if ((int)pppppppbVar13 - (int)local_7c != -1) {
              FUN_00499580((int)pppppppbVar13 - (int)local_7c,0x1c,"Binding of Isaac Afterbirth+",
                           0x1c);
            }
            break;
          }
        }
        if (pppppppbVar13 == (byte *******)local_7c) break;
        pppppppbVar13 = (byte *******)((int)pppppppbVar13 + -1);
      } while( true );
    }
    pppppppbVar13 = local_4c;
    if (0xf < local_38) {
      pppppppbVar13 = (byte *******)local_4c[0];
    }
    piVar5 = (int *)FUN_00a24fd0(pppppppbVar13);
    local_7c = (byte ******)piVar5;
    if (piVar5 == (int *)0x0) {
      FUN_00924d10();
      FUN_00aef15c(local_74,0x20);
      if (local_38 < 0x10) {
        ExceptionList = local_10;
        return;
      }
      uVar12 = local_38 + 1;
      local_6c[0] = local_4c[0];
      if (0xfff < uVar12) {
        local_6c[0] = (byte ******)local_4c[0][-1];
        uVar12 = local_38 + 0x24;
        if ((byte *)0x1f < (byte *)((int)local_4c[0] + (-4 - (int)local_6c[0]))) {
LAB_0092466d:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      goto LAB_00924ce7;
    }
    local_6d = 1;
    FUN_00aef15c(local_74,0x20);
    local_8 = 0xffffffff;
    if (0xf < local_38) {
      uVar12 = local_38 + 1;
      pppppppbVar13 = (byte *******)local_4c[0];
      if (0xfff < uVar12) {
        pppppppbVar13 = (byte *******)local_4c[0][-1];
        uVar12 = local_38 + 0x24;
        if ((byte *)0x1f < (byte *)((int)local_4c[0] + (-4 - (int)pppppppbVar13)))
        goto LAB_0092466d;
      }
      FUN_00aef15c(pppppppbVar13,uVar12);
    }
    local_3c = (int *)0x0;
    local_38 = 0xf;
    local_4c[0] = (byte ******)((uint)local_4c[0] & 0xffffff00);
  }
  iVar6 = (**(code **)(*piVar5 + 4))();
  iVar7 = FUN_00a0f4e0();
  ppppppbVar1 = local_7c;
  *(undefined1 *)(iVar7 + iVar6) = 0;
  (**(code **)((int)*local_7c + 0x14))(iVar7,1,iVar6);
  (*(code *)**ppppppbVar1)(1);
  FUN_00683d00(iVar7);
  local_8 = 3;
  FUN_00a648b0(0,0);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00684130("Language",0);
  FUN_00954760(extraout_ECX);
  FUN_006843a0("MusicVolume");
  iVar6 = DAT_00c7169c;
  *(float *)(local_78 + 0x18) = in_XMM0_Da;
  *(bool *)(iVar6 + 0x2a2e4) = 0.0 < in_XMM0_Da;
  *(undefined4 *)(*(int *)(iVar6 + 0x29fbc) * 0x184 + 0x2a134 + iVar6) =
       *(undefined4 *)(iVar6 + 0x2a354);
  *(undefined4 *)(*(int *)(iVar6 + 0x29fbc) * 0x184 + 0x2a138 + iVar6) =
       *(undefined4 *)(iVar6 + 0x2a354);
  cVar2 = FUN_006841d0("MusicEnabled",1);
  if (cVar2 == '\0') {
    *(undefined1 *)(DAT_00c7169c + 0x2a2e4) = 0;
  }
  FUN_006843a0("SFXVolume");
  *(float *)(local_78 + 0x1c) = in_XMM0_Da;
  FUN_0092e430();
  FUN_006843a0("MapOpacity");
  *(float *)(local_78 + 0x20) = in_XMM0_Da;
  uVar3 = FUN_006841d0("Filter",0);
  *(undefined1 *)(local_78 + 0x25) = uVar3;
  FUN_006843a0("Exposure");
  *(float *)(local_78 + 0x2c) = in_XMM0_Da;
  FUN_006843a0("Brightness");
  *(float *)(local_78 + 0x30) = in_XMM0_Da;
  FUN_006843a0("Gamma");
  *(float *)(local_78 + 0x28) = in_XMM0_Da;
  FUN_006843a0("Contrast");
  *(float *)(local_78 + 0x34) = in_XMM0_Da;
  bVar4 = FUN_006841d0("ControllerHotplug",1);
  *(byte *)(local_78 + 0x38) = bVar4;
  if (bVar4 != ((byte)(DAT_00c57b1c >> 1) & 1)) {
    if (bVar4 == 0) {
      DAT_00c57b1c = DAT_00c57b1c & 0xfffffffd;
    }
    else {
      (**(code **)(DAT_00c57b64 + 8))(FUN_00a220c0,2,0x1000,&PTR_vftable_00c57b18);
      DAT_00c57b1c = DAT_00c57b1c | 2;
    }
  }
  uVar8 = FUN_00684130("PopUps",1);
  *(undefined4 *)(local_78 + 0x3c) = uVar8;
  uVar8 = FUN_00684130("CameraStyle",1);
  *(undefined4 *)(local_78 + 0x44) = uVar8;
  uVar8 = FUN_00684130("ShowRecentItems",0);
  *(undefined4 *)(local_78 + 0x48) = uVar8;
  FUN_006843a0("HudOffset");
  *(float *)(local_78 + 0x4c) = in_XMM0_Da;
  uVar3 = FUN_006841d0("TryImportSave",0);
  *(undefined1 *)(local_78 + 0x50) = uVar3;
  uVar3 = FUN_006841d0("BossHpOnBottom",1);
  *(undefined1 *)(local_78 + 0x90) = uVar3;
  uVar3 = FUN_006841d0("FoundHUD",0);
  *(undefined1 *)(local_78 + 0x40) = uVar3;
  uVar3 = FUN_006841d0("EnableMods",1);
  *(undefined1 *)(local_78 + 0x51) = uVar3;
  uVar3 = FUN_006841d0("RumbleEnabled",1);
  *(undefined1 *)(local_78 + 0x52) = uVar3;
  uVar3 = FUN_006841d0("ChargeBars",0);
  *(undefined1 *)(local_78 + 0x53) = uVar3;
  uVar3 = FUN_006841d0("BulletVisibility",0);
  *(undefined1 *)(local_78 + 0x54) = uVar3;
  uVar8 = FUN_00684130("TouchMode",1);
  *(undefined4 *)(local_78 + 0x58) = uVar8;
  uVar3 = FUN_006841d0("AimLock",1);
  *(undefined1 *)(local_78 + 0x55) = uVar3;
  uVar8 = FUN_00684130("JacobEsauControls",1);
  *(undefined4 *)(local_78 + 0x98) = uVar8;
  iVar6 = FUN_00684130("AscentVoiceOver",1);
  *(bool *)(local_78 + 0x9c) = iVar6 != 0;
  uVar8 = FUN_00684130("OnlineHud",0);
  *(undefined4 *)(local_78 + 0xa0) = uVar8;
  iVar7 = FUN_00684130("OnlinePlayerVolume",6);
  iVar6 = 0;
  if (0 < iVar7) {
    iVar6 = iVar7;
  }
  iVar7 = 10;
  if (iVar6 < 10) {
    iVar7 = iVar6;
  }
  *(int *)(local_78 + 0xa8) = iVar7;
  iVar7 = FUN_00684130("OnlinePlayerOpacity",10);
  iVar6 = 0;
  if (0 < iVar7) {
    iVar6 = iVar7;
  }
  iVar7 = 10;
  if (iVar6 < 10) {
    iVar7 = iVar6;
  }
  *(int *)(local_78 + 0xac) = iVar7;
  uVar8 = FUN_00684130("MultiplayerColorSet",0);
  *(undefined4 *)(local_78 + 0xb4) = uVar8;
  iVar7 = FUN_00684130("OnlineInputDelay",3);
  iVar6 = 5;
  if (iVar7 < 5) {
    iVar6 = iVar7;
  }
  iVar7 = 1;
  if (1 < iVar6) {
    iVar7 = iVar6;
  }
  *(int *)(local_78 + 0xb8) = iVar7;
  uVar3 = FUN_006841d0("ItemInfoDisplayEnabled",0);
  *(undefined1 *)(local_78 + 0xbc) = uVar3;
  FUN_00420a80(local_34,"AcceptedPublicBeta_%s",&DAT_00b1bddc);
  uVar3 = FUN_006841d0(local_34,0);
  *(undefined1 *)(local_78 + 0xc4) = uVar3;
  uVar3 = FUN_006841d0("AcceptedDataCollectionDisclaimer",0);
  *(undefined1 *)(local_78 + 0xc5) = uVar3;
  uVar3 = FUN_006841d0("EnableDebugConsole",0);
  *(undefined1 *)(local_78 + 0x5c) = uVar3;
  uVar8 = FUN_00684130("AnnouncerVoiceMode",0);
  *(undefined4 *)(local_78 + 0x94) = uVar8;
  uVar3 = FUN_006841d0("OnlineChatEnabled",1);
  *(undefined1 *)(local_78 + 0xb0) = uVar3;
  uVar3 = FUN_006841d0("OnlineChatFilterEnabled",1);
  *(undefined1 *)(local_78 + 0xb1) = uVar3;
  uVar3 = FUN_006841d0("StreamerMode",0);
  *(undefined1 *)(local_78 + 0xa4) = uVar3;
  uVar8 = FUN_00684130("MaxScale",99);
  *(undefined4 *)(local_78 + 0x6c) = uVar8;
  uVar8 = FUN_00684130("MaxRenderScale",2);
  *(undefined4 *)(local_78 + 0x70) = uVar8;
  uVar3 = FUN_006841d0("VSync",1);
  FUN_00925ce0(uVar3);
  uVar3 = FUN_006841d0("PauseOnFocusLost",1);
  *(undefined1 *)(local_78 + 0x69) = uVar3;
  uVar3 = FUN_006841d0("SteamCloud",1);
  *(undefined1 *)(local_78 + 0x68) = uVar3;
  cVar2 = FUN_006841d0("MouseControl",0);
  *(char *)(local_78 + 0x6a) = cVar2;
  FUN_00a26440((cVar2 != '\0') + 0x34001);
  uVar8 = FUN_00684130("ConsoleFont",0);
  *(undefined4 *)(local_78 + 0x60) = uVar8;
  uVar3 = FUN_006841d0("FadedConsoleDisplay",0);
  *(undefined1 *)(local_78 + 100) = uVar3;
  uVar3 = FUN_006841d0("SaveCommandHistory",1);
  *(undefined1 *)(local_78 + 0x65) = uVar3;
  uVar3 = FUN_006841d0("UseExclusiveFullscreen",0);
  *(undefined1 *)(local_78 + 0x66) = uVar3;
  puVar9 = (undefined4 *)FUN_00a19530(local_80,extraout_ECX_00);
  uVar8 = FUN_00684130("WindowWidth",*puVar9);
  *(undefined4 *)(local_78 + 0x74) = uVar8;
  iVar6 = FUN_00a19530(local_80,extraout_ECX_01);
  uVar8 = FUN_00684130("WindowHeight",*(undefined4 *)(iVar6 + 4));
  *(undefined4 *)(local_78 + 0x78) = uVar8;
  iVar6 = FUN_00684130("WindowPosX",0);
  if ((iVar6 < 8) || (0xffff < iVar6)) {
    iVar6 = 8;
  }
  iVar7 = FUN_00684130("WindowPosY",0);
  if ((iVar7 < 8) || (0xffff < iVar7)) {
    iVar7 = 0x20;
  }
  *(int *)(local_78 + 0x7c) = iVar6;
  *(int *)(local_78 + 0x80) = iVar7;
  FUN_00a19600(iVar6,iVar7);
  uVar3 = FUN_006841d0("Fullscreen",0);
  FUN_00925c60(uVar3);
  uVar3 = FUN_006841d0("EnableEpicOverlay",1);
  *(undefined1 *)(local_78 + 0x85) = uVar3;
  uVar8 = FUN_00684130("EosCrossplay",0);
  *(undefined4 *)(local_78 + 0xc0) = uVar8;
  if (local_6d != 0) {
    *(undefined4 *)(local_78 + 0x28) = 0x3f800000;
    *(undefined4 *)(local_78 + 0x4c) = 0x3f800000;
  }
  FUN_00431200(local_6c,local_6c[0][1]);
  uVar12 = 0x40;
LAB_00924ce7:
  FUN_00aef15c(local_6c[0],uVar12);
  ExceptionList = local_10;
  return;
}

