/* Static decompiler output; not original source. Address 0x00a6dab0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a6dab0(void)

{
  code *pcVar1;
  int iVar2;
  BOOL BVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  tagMSG local_70;
  int *local_54;
  uint local_50;
  uint local_4c;
  undefined1 local_48 [20];
  undefined1 local_34 [20];
  ushort local_20;
  ushort local_1e;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (DAT_00c7e300 != '\0') {
    if (DAT_00c7e2d4 != (HWND)0x0) {
      iVar2 = PeekMessageA(&local_70,DAT_00c7e2d4,0,0,0);
      while (iVar2 != 0) {
        BVar3 = GetMessageA(&local_70,DAT_00c7e2d4,0,0);
        if (BVar3 != 0) {
          TranslateMessage(&local_70);
          DispatchMessageA(&local_70);
        }
        iVar2 = PeekMessageA(&local_70,DAT_00c7e2d4,0,0,0);
      }
    }
    if (DAT_00c7ac6b != '\0') {
      iVar2 = (**(code **)(*DAT_00c7e2fc + 0x10))(DAT_00c7e2fc,4,FUN_00a6d560,0,0);
      if (iVar2 != 0) {
        FUN_00a112c0(8,"Warning: IDirectInput_EnumDevices returned 0x%X\n",iVar2);
      }
      DAT_00c7ac6b = '\0';
    }
    if (DAT_00c7e301 != '\0') {
      uVar10 = 0;
      do {
        iVar4 = (*DAT_00c7e2f4)(uVar10,0,local_48);
        iVar2 = (&DAT_00c7e2e0)[uVar10];
        if (iVar4 == 0) {
          if (iVar2 == 0) {
            FUN_00a112c0(1,"Using XInput to initalize new device \n");
            local_4c = 0;
            local_50 = 0;
            if ((DAT_00c7e304 == 2) && (DAT_00c7e2f8 != (code *)0x0)) {
              iVar2 = (*DAT_00c7e2f8)(1,uVar10,0,local_34);
              if (iVar2 == 0) {
                local_4c = (uint)local_20;
                local_50 = (uint)local_1e;
              }
              else {
                FUN_00a112c0(8,
                             "XInputGetCapabilitiesEx_proc() returned error %d, unable to retrieve Vendor or Product ID for device. (This happens when Steam overrides the device to be an generic XInput device) \n"
                             ,iVar2);
              }
            }
            piVar5 = malloc(0x24);
            local_54 = piVar5;
            puVar6 = malloc(0x30);
            *puVar6 = 1;
            *(uint *)(puVar6 + 0x2c) = uVar10;
            piVar5[8] = (int)puVar6;
            *piVar5 = DAT_00c7e298;
            DAT_00c7e298 = DAT_00c7e298 + 1;
            piVar5[1] = (int)(&PTR_s_XInput_Controller_1_00b468b0)[uVar10];
            *(undefined1 *)(piVar5 + 2) = *puVar6;
            *(short *)((int)piVar5 + 10) = (short)local_4c;
            *(short *)(piVar5 + 3) = (short)local_50;
            piVar5[4] = 6;
            piVar5[5] = 0xf;
            pvVar7 = calloc(4,piVar5[4]);
            piVar5[6] = (int)pvVar7;
            pvVar7 = calloc(1,piVar5[5]);
            piVar5[7] = (int)pvVar7;
            if (DAT_00c79bf0 == DAT_00c79bf4) {
              FUN_00a6ef50(DAT_00c79bf0,&local_54);
              piVar5 = local_54;
            }
            else {
              *DAT_00c79bf0 = piVar5;
              DAT_00c79bf0 = DAT_00c79bf0 + 1;
            }
            pcVar1 = DAT_00c75da8;
            (&DAT_00c7e2e0)[uVar10] = piVar5;
            if (pcVar1 != (code *)0x0) {
              (*pcVar1)(piVar5,DAT_00c78d8c);
            }
          }
        }
        else if (iVar2 != 0) {
          uVar9 = 0;
          uVar8 = (int)DAT_00c79bf0 - DAT_00c79bec >> 2;
          if (uVar8 != 0) {
            do {
              if (*(int *)(DAT_00c79bec + uVar9 * 4) == iVar2) {
                FUN_00a6da10();
                break;
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar8);
          }
          (&DAT_00c7e2e0)[uVar10] = 0;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < 4);
    }
  }
  return;
}

