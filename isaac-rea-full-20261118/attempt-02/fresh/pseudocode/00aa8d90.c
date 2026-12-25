/* Static decompiler output; not original source. Address 0x00aa8d90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00aa8d90(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  int unaff_ESI;
  undefined1 uVar8;
  int iStack_a8;
  int iStack_a4;
  uint local_9c;
  undefined4 local_98;
  undefined4 local_94;
  ushort local_90 [6];
  undefined1 auStack_84 [4];
  undefined1 local_80 [64];
  ushort auStack_40 [26];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&iStack_a8;
  piVar1 = *(int **)(param_1 + 0xd4);
  if (piVar1 == (int *)0x0) {
    auStack_40[8] = 0x1000;
    auStack_40[9] = 0x2000;
    auStack_40[10] = 0x4000;
    auStack_40[0xb] = 0x8000;
    auStack_40[0xc] = 0x100;
    auStack_40[0xd] = 0x200;
    auStack_40[0xe] = 0x20;
    auStack_40[0xf] = 0x10;
    auStack_40[0x10] = 0x40;
    auStack_40[0x11] = 0x80;
    iVar4 = (*DAT_00c75a94)(*(undefined4 *)(param_1 + 0xd8));
    if (iVar4 == 0) {
      if (param_2 == 0) {
        return 1;
      }
      iVar4 = (int)(short)local_98;
      if (*(int *)(param_1 + 0xc) < 1) {
        _wassert(L"axis < js->axisCount",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
                 ,0x1b4);
      }
      **(float **)(param_1 + 8) = ((float)iVar4 + 0.5) / 32767.5;
      if (*(int *)(param_1 + 0xc) < 2) {
        _wassert(L"axis < js->axisCount",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
                 ,0x1b4);
      }
      *(float *)(*(int *)(param_1 + 8) + 4) = -((float)(int)local_98._2_2_ + 0.5) / 32767.5;
      iVar4 = (int)(short)local_94;
      if (*(int *)(param_1 + 0xc) < 3) {
        _wassert(L"axis < js->axisCount",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
                 ,0x1b4);
      }
      *(float *)(*(int *)(param_1 + 8) + 8) = ((float)iVar4 + 0.5) / 32767.5;
      if (*(int *)(param_1 + 0xc) < 4) {
        _wassert(L"axis < js->axisCount",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
                 ,0x1b4);
      }
      *(float *)(*(int *)(param_1 + 8) + 0xc) = -((float)(int)local_94._2_2_ + 0.5) / 32767.5;
      uVar7 = local_9c >> 0x10;
      if (*(int *)(param_1 + 0xc) < 5) {
        _wassert(L"axis < js->axisCount",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
                 ,0x1b4);
      }
      *(float *)(*(int *)(param_1 + 8) + 0x10) = (float)(uVar7 & 0xff) / 127.5 - 1.0;
      uVar7 = local_9c >> 0x18;
      if (*(int *)(param_1 + 0xc) < 6) {
        _wassert(L"axis < js->axisCount",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
                 ,0x1b4);
      }
      iVar4 = 0;
      *(float *)(*(int *)(param_1 + 8) + 0x14) = (float)uVar7 / 127.5 - 1.0;
      do {
        uVar8 = (auStack_40[iVar4] & (ushort)local_9c) != 0;
        if (*(int *)(param_1 + 0x14) <= iVar4) {
          _wassert(L"button < js->buttonCount",
                   L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
                   ,0x1bf);
        }
        *(undefined1 *)(iVar4 + *(int *)(param_1 + 0x10)) = uVar8;
        iVar4 = iVar4 + 1;
      } while (iVar4 < 10);
      uVar7 = local_9c & 1 | 2;
      if ((local_9c & 8) == 0) {
        uVar7 = local_9c & 1;
      }
      uVar5 = uVar7 | 4;
      if ((local_9c & 2) == 0) {
        uVar5 = uVar7;
      }
      uVar7 = uVar5 | 8;
      if ((local_9c & 4) == 0) {
        uVar7 = uVar5;
      }
      uVar5 = uVar7 & 0xfffffff5;
      if (((byte)uVar7 & 10) != 10) {
        uVar5 = uVar7;
      }
      uVar7 = (uint)((byte)uVar5 & 0xfa);
      if (((byte)uVar5 & 5) != 5) {
        uVar7 = uVar5;
      }
      FUN_00a26130(uVar7);
      return 1;
    }
    if (iVar4 != 0x48f) {
      return 0;
    }
  }
  else {
    local_9c = 0;
    local_98 = 0;
    local_94 = 0;
    memset(local_80,0,0x50);
    (**(code **)(*piVar1 + 100))();
    iVar4 = (**(code **)(**(int **)(param_1 + 0xd4) + 0x24))
                      (*(int **)(param_1 + 0xd4),0x50,auStack_84);
    if ((iVar4 == -0x7ff8fff4) || (iVar4 == -0x7ff8ffe2)) {
      (**(code **)(**(int **)(param_1 + 0xd4) + 0x1c))(*(int **)(param_1 + 0xd4));
      (**(code **)(**(int **)(param_1 + 0xd4) + 100))(*(int **)(param_1 + 0xd4));
      iVar4 = (**(code **)(**(int **)(param_1 + 0xd4) + 0x24))
                        (*(int **)(param_1 + 0xd4),0x50,&local_98);
    }
    if (-1 < iVar4) {
      if ((param_2 != 0) && (iVar4 = 0, pcVar6 = _wassert_exref, 0 < *(int *)(param_1 + 0xd0))) {
        do {
          iVar2 = *(int *)(*(int *)(param_1 + 0xcc) + iVar4 * 8);
          switch(*(undefined4 *)(*(int *)(param_1 + 0xcc) + 4 + iVar4 * 8)) {
          case 0:
          case 1:
            iVar2 = *(int *)((int)local_90 + iVar2);
            if (unaff_ESI < 0) {
              (*pcVar6)(L"axis >= 0",
                        L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
                        ,0x1b3);
              pcVar6 = _wassert_exref;
            }
            if (*(int *)(param_1 + 0xc) <= unaff_ESI) {
              (*pcVar6)(L"axis < js->axisCount",
                        L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
                        ,0x1b4);
            }
            *(float *)(*(int *)(param_1 + 8) + unaff_ESI * 4) = ((float)iVar2 + 0.5) / 32767.5;
            unaff_ESI = unaff_ESI + 1;
            pcVar6 = _wassert_exref;
            break;
          case 2:
            bVar3 = *(byte *)((int)local_90 + iVar2) >> 7;
            if (iStack_a8 < 0) {
              (*pcVar6)(L"button >= 0",
                        L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
                        ,0x1be);
              pcVar6 = _wassert_exref;
            }
            if (*(int *)(param_1 + 0x14) <= iStack_a8) {
              (*pcVar6)(L"button < js->buttonCount",
                        L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
                        ,0x1bf);
            }
            if ((bVar3 != 1) && (bVar3 != 0)) {
              _wassert(L"value == GLFW_PRESS || value == GLFW_RELEASE",
                       L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
                       ,0x1c0);
            }
            *(byte *)(iStack_a8 + *(int *)(param_1 + 0x10)) = bVar3;
            iStack_a8 = iStack_a8 + 1;
            pcVar6 = _wassert_exref;
            break;
          case 3:
            auStack_40[0] = 1;
            auStack_40[1] = 0;
            auStack_40[2] = 3;
            auStack_40[3] = 0;
            auStack_40[4] = 2;
            auStack_40[5] = 0;
            auStack_40[6] = 6;
            auStack_40[7] = 0;
            auStack_40[8] = 4;
            auStack_40[9] = 0;
            auStack_40[10] = 0xc;
            auStack_40[0xb] = 0;
            auStack_40[0xc] = 8;
            auStack_40[0xd] = 0;
            auStack_40[0xe] = 9;
            auStack_40[0xf] = 0;
            auStack_40[0x10] = 0;
            auStack_40[0x11] = 0;
            uVar7 = *(ushort *)((int)local_90 + iVar2) / 0x1194;
            if (8 < uVar7) {
              uVar7 = 8;
            }
            FUN_00a26130((char)auStack_40[uVar7 * 2]);
            iStack_a4 = iStack_a4 + 1;
            pcVar6 = _wassert_exref;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(param_1 + 0xd0));
      }
      return 1;
    }
  }
  FUN_00aa8270();
  return 0;
}

