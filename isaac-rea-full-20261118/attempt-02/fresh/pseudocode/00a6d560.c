/* Static decompiler output; not original source. Address 0x00a6d560 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a6d560(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  UINT UVar6;
  PRAWINPUTDEVICELIST pRawInputDeviceList;
  int *piVar7;
  int iVar8;
  HWND pHVar9;
  undefined1 *puVar10;
  char *pcVar11;
  void *pvVar12;
  int *unaff_ESI;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  int *piVar18;
  int *piVar19;
  undefined1 uVar20;
  int iVar21;
  undefined1 auStack_264 [4];
  undefined4 uStack_260;
  int *local_25c;
  int iStack_258;
  int local_254;
  int local_250 [5];
  undefined2 local_23c;
  undefined2 local_238;
  char local_210 [516];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_264;
  local_254 = param_1;
  uStack_260 = (int *)CONCAT13(1,(undefined3)uStack_260);
  FUN_00a112c0(1,"DInput checking if device supports XInput  (v = %d, p = %d) \n",
               *(undefined2 *)(param_1 + 0x14),*(undefined2 *)(param_1 + 0x16));
  if (DAT_00c7e301 != '\0') {
    uVar16 = 0;
    do {
      piVar7 = *(int **)((int)&PTR_DAT_00ba1d80 + uVar16);
      uVar13 = 0xc;
      piVar14 = (int *)(param_1 + 0x14);
      while (*piVar14 == *piVar7) {
        piVar14 = piVar14 + 1;
        piVar7 = piVar7 + 1;
        bVar17 = uVar13 < 4;
        uVar13 = uVar13 - 4;
        if (bVar17) {
          FUN_00a112c0(1,"Device is compatible with XInput \n");
          return 1;
        }
      }
      uVar16 = uVar16 + 4;
    } while (uVar16 < 0x20);
    local_25c = (int *)0x0;
    UVar6 = GetRawInputDeviceList((PRAWINPUTDEVICELIST)0x0,(PUINT)&local_25c,8);
    if ((UVar6 != 0xffffffff) && (local_25c != (int *)0x0)) {
      pRawInputDeviceList = malloc((int)local_25c << 3);
      FUN_00a112c0(1,"Checking device info using Raw Input \n");
      UVar6 = GetRawInputDeviceList(pRawInputDeviceList,(PUINT)&local_25c,8);
      if ((UVar6 == 0xffffffff) &&
         (piVar14 = (int *)0x0, piVar7 = local_25c, local_25c != (int *)0x0)) {
        do {
          local_250[1] = 0x20;
          local_250[2] = 0x200;
          local_250[3] = 0x20;
          if ((((pRawInputDeviceList[(int)piVar14].dwType == 2) &&
               (UVar6 = GetRawInputDeviceInfoA
                                  (pRawInputDeviceList[(int)piVar14].hDevice,0x2000000b,
                                   local_250 + 3,(PUINT)(local_250 + 1)), piVar7 = local_25c,
               UVar6 != 0xffffffff)) &&
              (CONCAT22(local_238,local_23c) == *(int *)(local_254 + 0x14))) &&
             (UVar6 = GetRawInputDeviceInfoA
                                (pRawInputDeviceList[(int)piVar14].hDevice,0x20000007,local_210,
                                 (PUINT)(local_250 + 2)), piVar7 = local_25c, UVar6 != 0xffffffff))
          {
            FUN_00a112c0(1,"Raw Device Info: %s \n",local_210);
            pcVar11 = strstr(local_210,"IG_");
            if (pcVar11 != (char *)0x0) {
              FUN_00a112c0(1,"Device is compatible with XInput \n");
              return 1;
            }
            goto LAB_00a6d6dc;
          }
          piVar14 = (int *)((int)piVar14 + 1);
        } while (piVar14 < piVar7);
      }
      free(pRawInputDeviceList);
    }
  }
LAB_00a6d6dc:
  FUN_00a112c0(1,"Device is not compatible with XInput \n");
  uVar13 = 0;
  uVar16 = (int)DAT_00c79bf0 - DAT_00c79bec >> 2;
  local_25c = (int *)(local_254 + 4);
  if (uVar16 != 0) {
    do {
      uVar15 = 0xc;
      piVar7 = *(int **)(*(int *)(DAT_00c79bec + uVar13 * 4) + 0x20);
      piVar14 = local_25c;
      while (piVar7 = piVar7 + 1, *piVar7 == *piVar14) {
        piVar14 = piVar14 + 1;
        bVar17 = uVar15 < 4;
        uVar15 = uVar15 - 4;
        if (bVar17) {
          return 1;
        }
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar16);
  }
  FUN_00a112c0(1,"Using Direct Input to initialize new input device \n");
  piVar7 = local_250;
  iVar8 = (**(code **)(*DAT_00c7e2fc + 0xc))(DAT_00c7e2fc,local_25c,piVar7,0);
  if (iVar8 != 0) {
    FUN_00a112c0(8,"Warning: IDirectInput8_CreateDevice returned 0x%X\n",iVar8);
  }
  piVar14 = (int *)&stack0xfffffd98;
  piVar18 = uStack_260;
  iVar8 = (**(code **)*uStack_260)(uStack_260,&DAT_00ba1e30);
  if (iVar8 != 0) {
    FUN_00a112c0(8,"Warning: IDirectInputDevice8_QueryInterface returned 0x%X\n",iVar8);
  }
  (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  pcVar1 = *(code **)(*piVar7 + 0x34);
  pHVar9 = GetActiveWindow();
  iVar21 = 10;
  iVar8 = (*pcVar1)(piVar7);
  if (iVar8 != 0) {
    FUN_00a112c0(8,"Warning: IDirectInputDevice8_SetCooperativeLevel returned 0x%X\n",iVar8);
  }
  uVar20 = 0;
  iVar8 = (**(code **)(*piVar14 + 0x2c))(piVar14);
  if (iVar8 != 0) {
    FUN_00a112c0(8,"Warning: IDirectInputDevice8_SetDataFormat returned 0x%X\n",iVar8);
  }
  piVar7 = &iStack_258;
  iStack_258 = 0x14;
  local_254 = 0x10;
  local_250[0] = 0;
  local_250[1] = 0;
  local_250[2] = 0xffffffff;
  iVar8 = (**(code **)(*piVar18 + 0x18))(piVar18,1);
  if (iVar8 == 2) {
    uVar20 = 0;
  }
  else if (iVar8 != 0) {
    FUN_00a112c0(8,"Warning: IDirectInputDevice8_SetProperty returned 0x%X\n",iVar8);
  }
  piVar14 = malloc(0x24);
  puVar10 = malloc(0x30);
  uVar2 = *(undefined4 *)(iVar21 + 4);
  uVar3 = *(undefined4 *)(iVar21 + 8);
  uVar4 = *(undefined4 *)(iVar21 + 0xc);
  uVar5 = *(undefined4 *)(iVar21 + 0x10);
  *puVar10 = 0;
  *(undefined4 *)(puVar10 + 4) = uVar2;
  *(undefined4 *)(puVar10 + 8) = uVar3;
  *(undefined4 *)(puVar10 + 0xc) = uVar4;
  *(undefined4 *)(puVar10 + 0x10) = uVar5;
  *(HWND *)(puVar10 + 0x14) = pHVar9;
  puVar10[0x18] = uVar20;
  *(undefined4 *)(puVar10 + 0x1c) = 0;
  *(undefined4 *)(puVar10 + 0x20) = 0;
  piVar14[8] = (int)puVar10;
  iVar8 = DAT_00c7e298 + 1;
  *piVar14 = DAT_00c7e298;
  DAT_00c7e298 = iVar8;
  pcVar11 = _strdup((char *)(iVar21 + 300));
  piVar14[1] = (int)pcVar11;
  *(undefined1 *)(piVar14 + 2) = 0;
  *(undefined2 *)((int)piVar14 + 10) = *(undefined2 *)(iVar21 + 0x14);
  *(undefined2 *)(piVar14 + 3) = *(undefined2 *)(iVar21 + 0x16);
  piVar14[4] = 0;
  piVar19 = piVar14;
  (**(code **)(pHVar9->unused + 0x10))(pHVar9,FUN_00a6d270,piVar14,0x13);
  piVar14[5] = 0;
  piVar18 = piVar14;
  (**(code **)(*piVar7 + 0x10))(piVar7,FUN_00a6d2a0,piVar14,0xc);
  pvVar12 = calloc(4,piVar14[4]);
  piVar14[6] = (int)pvVar12;
  pvVar12 = calloc(1,piVar14[5]);
  piVar14[7] = (int)pvVar12;
  pvVar12 = calloc(8,piVar14[4]);
  *(void **)(puVar10 + 0x24) = pvVar12;
  pvVar12 = calloc(4,piVar14[5]);
  *(void **)(puVar10 + 0x28) = pvVar12;
  piVar14[4] = 0;
  (**(code **)(*piVar19 + 0x10))(piVar19,FUN_00a6d2c0,piVar14,0x13);
  piVar14[5] = 0;
  (**(code **)(*piVar18 + 0x10))(piVar18,FUN_00a6d530,piVar14,0xc);
  if (DAT_00c79bf0 == DAT_00c79bf4) {
    FUN_00a6ef50(DAT_00c79bf0,&local_25c);
    piVar14 = local_25c;
  }
  else {
    *DAT_00c79bf0 = piVar14;
    DAT_00c79bf0 = DAT_00c79bf0 + 1;
  }
  if (DAT_00c75da8 != (code *)0x0) {
    (*DAT_00c75da8)(piVar14,DAT_00c78d8c);
  }
  return 1;
}

