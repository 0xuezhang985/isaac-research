/* Static decompiler output; not original source. Address 0x009495f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009495f0(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  HWND hWnd;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  HMODULE pHVar9;
  LPARAM lParam;
  int in_ECX;
  char *pcVar10;
  char *pcVar11;
  byte *pbVar12;
  int extraout_ECX;
  uint uVar13;
  uint uVar14;
  code *pcVar15;
  bool bVar16;
  undefined4 uVar17;
  uint local_50 [6];
  HANDLE local_38;
  HWND local_34;
  uint local_30 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0b84d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(int *)(in_ECX + 0xdb4) = param_1;
  local_30[4] = 0;
  local_30[5] = 0xf;
  pcVar11 = (&PTR_s_gfx_ui_main_menu_CharacterMenu_a_00b24120)[param_1 * 3];
  local_30[0] = 0;
  pcVar10 = pcVar11;
  do {
    cVar3 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar3 != '\0');
  local_30[6] = uVar4;
  FUN_0040ccd0(pcVar11,(int)pcVar10 - (int)(pcVar11 + 1));
  local_8 = 0;
  FUN_0040bd50(local_30,1);
  local_8 = 0xffffffff;
  if (0xf < local_30[5]) {
    uVar13 = local_30[5] + 1;
    uVar14 = local_30[0];
    if (0xfff < uVar13) {
      uVar14 = *(uint *)(local_30[0] - 4);
      uVar13 = local_30[5] + 0x24;
      if (0x1f < (local_30[0] - uVar14) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar14,uVar13,uVar4);
  }
  if (*(uint *)(in_ECX + 0x10) < 0x12) {
    FUN_0040a380((&PTR_s_00_Random_00b24140)
                 [(*(uint *)(in_ECX + 0x10) + *(int *)(in_ECX + 0xdb4) * 0x12) * 6],0);
  }
  else {
    pbVar2 = *(byte **)(in_ECX + 0x74);
    if (pbVar2 != (byte *)0x0) {
      pbVar5 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar5 = *(byte **)pbVar2;
      }
      pbVar12 = &DAT_00b7bbf0;
      do {
        bVar1 = *pbVar5;
        bVar16 = bVar1 < *pbVar12;
        if (bVar1 != *pbVar12) {
LAB_00949715:
          uVar4 = -(uint)bVar16 | 1;
          goto LAB_0094971a;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar16 = bVar1 < pbVar12[1];
        if (bVar1 != pbVar12[1]) goto LAB_00949715;
        pbVar5 = pbVar5 + 2;
        pbVar12 = pbVar12 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_0094971a:
      if ((uVar4 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x84) != '\0'))))
      goto LAB_0094974d;
    }
    cVar3 = FUN_0040a5d0(&DAT_00b7bbf0,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x84) = 1;
    }
  }
LAB_0094974d:
  FUN_0094d500();
  local_30[4] = 0;
  local_30[5] = 0xf;
  local_30[0] = 0;
  pcVar11 = (&PTR_s_gfx_ui_main_menu_CharacterMenu_a_00b24120)[*(int *)(in_ECX + 0xdb4) * 3];
  pcVar10 = pcVar11;
  do {
    cVar3 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar3 != '\0');
  FUN_0040ccd0(pcVar11,(int)pcVar10 - (int)(pcVar11 + 1));
  local_8 = 1;
  FUN_0040bd50(local_30,1);
  local_8 = 0xffffffff;
  if (0xf < local_30[5]) {
    uVar14 = local_30[5] + 1;
    uVar4 = local_30[0];
    if (0xfff < uVar14) {
      uVar4 = *(uint *)(local_30[0] - 4);
      uVar14 = local_30[5] + 0x24;
      if (0x1f < (local_30[0] - uVar4) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar4,uVar14);
  }
  pbVar2 = *(byte **)(in_ECX + 0x188);
  if (pbVar2 == (byte *)0x0) {
LAB_00949835:
    cVar3 = FUN_0040a5d0("BloodStain",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x198) = 1;
    }
  }
  else {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pcVar11 = "BloodStain";
    do {
      bVar1 = *pbVar5;
      bVar16 = bVar1 < (byte)*pcVar11;
      if (bVar1 != *pcVar11) {
LAB_00949822:
        uVar4 = -(uint)bVar16 | 1;
        goto LAB_00949827;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar16 = bVar1 < (byte)pcVar11[1];
      if (bVar1 != pcVar11[1]) goto LAB_00949822;
      pbVar5 = pbVar5 + 2;
      pcVar11 = pcVar11 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_00949827:
    if ((uVar4 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x198) == '\0'))))
    goto LAB_00949835;
  }
  uVar4 = 0;
  if (*(int *)(in_ECX + 0x1d4) != 0) {
    do {
      iVar6 = FUN_0040b220(uVar4);
      uVar4 = uVar4 + 1;
      *(undefined4 *)(iVar6 + 0x78) = DAT_00c35e78;
      *(undefined4 *)(iVar6 + 0x7c) = DAT_00c35e7c;
      *(undefined4 *)(iVar6 + 0x80) = DAT_00c35e80;
      *(undefined4 *)(iVar6 + 0x84) = DAT_00c35e84;
      *(undefined4 *)(iVar6 + 0x88) = DAT_00c35e88;
    } while (uVar4 < *(uint *)(in_ECX + 0x1d4));
  }
  local_30[4] = 0;
  local_30[5] = 0xf;
  local_30[0] = 0;
  pcVar11 = (&PTR_s_gfx_ui_main_menu_CharacterPortra_00b24124)[*(int *)(in_ECX + 0xdb4) * 3];
  pcVar10 = pcVar11;
  do {
    cVar3 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar3 != '\0');
  FUN_0040ccd0(pcVar11,(int)pcVar10 - (int)(pcVar11 + 1));
  local_8 = 2;
  FUN_0040bd50(local_30,1);
  local_8 = 0xffffffff;
  if (0xf < local_30[5]) {
    uVar14 = local_30[5] + 1;
    uVar4 = local_30[0];
    if (0xfff < uVar14) {
      uVar4 = *(uint *)(local_30[0] - 4);
      uVar14 = local_30[5] + 0x24;
      if (0x1f < (local_30[0] - uVar4) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar4,uVar14);
  }
  pbVar2 = *(byte **)(in_ECX + 0xb54);
  local_30[4] = 0;
  local_30[5] = 0xf;
  local_30[0] = local_30[0] & 0xffffff00;
  if (pbVar2 != (byte *)0x0) {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pbVar12 = &DAT_00b7bbf0;
    do {
      bVar1 = *pbVar5;
      bVar16 = bVar1 < *pbVar12;
      if (bVar1 != *pbVar12) {
LAB_00949990:
        uVar4 = -(uint)bVar16 | 1;
        goto LAB_00949995;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar16 = bVar1 < pbVar12[1];
      if (bVar1 != pbVar12[1]) goto LAB_00949990;
      pbVar5 = pbVar5 + 2;
      pbVar12 = pbVar12 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_00949995:
    if ((uVar4 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0xb64) != '\0'))))
    goto LAB_009499c1;
  }
  cVar3 = FUN_0040a5d0(&DAT_00b7bbf0,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0xb64) = 1;
  }
LAB_009499c1:
  iVar6 = DAT_00c7169c;
  *(int *)(DAT_00c7169c + 0xf24) = param_1;
  *(undefined1 *)(iVar6 + 0x14) = 1;
  if (param_1 < 1) {
    local_50[0] = 0x3f800000;
    local_50[1] = 0x3f800000;
    local_50[2] = 0x3f800000;
    local_50[3] = 0;
    local_50[4] = 0;
    local_50[5] = 0x3f800000;
    puVar7 = (uint *)(*(int *)(iVar6 + 0x29fbc) * 0x184 + 0x2a12c + iVar6);
    *puVar7 = *puVar7 & 0xfffffffe;
    puVar7 = local_50;
  }
  else {
    FUN_007e2280(0,0);
    puVar7 = local_30;
    local_30[0] = 0x3f800000;
    local_30[1] = 0x3f83d70a;
    local_30[2] = 0x3f8ccccd;
    local_30[3] = 0x3e99999a;
    local_30[4] = 0xbe19999a;
    local_30[5] = 0x3f666666;
    iVar6 = extraout_ECX;
  }
  FUN_0098afa0(puVar7,iVar6);
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    local_34 = (HWND)0x0;
  }
  else if (DAT_00c73694 == 0x60001) {
    local_34 = *(HWND *)(DAT_00c7999c + 0x2b4);
  }
  else {
    FUN_00a69f60(0x1000e,"Win32: Platform not initialized");
    local_34 = (HWND)0x0;
  }
  iVar6 = GetSystemMetrics(0xc);
  iVar8 = GetSystemMetrics(0xb);
  if (param_1 < 1) {
    pHVar9 = GetModuleHandleA((LPCSTR)0x0);
    pcVar15 = LoadImageA_exref;
    local_38 = LoadImageA(pHVar9,&DAT_00000065,1,iVar8,iVar6,0);
    iVar6 = GetSystemMetrics(0x32);
    iVar8 = GetSystemMetrics(0x31);
    pHVar9 = GetModuleHandleA((LPCSTR)0x0);
    uVar17 = 0x65;
  }
  else {
    pHVar9 = GetModuleHandleA((LPCSTR)0x0);
    pcVar15 = LoadImageA_exref;
    local_38 = LoadImageA(pHVar9,&DAT_00000068,1,iVar8,iVar6,0);
    iVar6 = GetSystemMetrics(0x32);
    iVar8 = GetSystemMetrics(0x31);
    pHVar9 = GetModuleHandleA((LPCSTR)0x0);
    uVar17 = 0x68;
  }
  lParam = (*pcVar15)(pHVar9,uVar17,1,iVar8,iVar6,0);
  hWnd = local_34;
  SendMessageA(local_34,0x80,0,lParam);
  SendMessageA(hWnd,0x80,1,(LPARAM)local_38);
  ExceptionList = local_10;
  return;
}

