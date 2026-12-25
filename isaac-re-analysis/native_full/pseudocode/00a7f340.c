/* Static decompiler output; not original source. Address 0x00a7f340 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a7f340(int param_1)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *in_EDX;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  void *local_188;
  void *local_184;
  int local_180;
  int local_17c;
  tagPIXELFORMATDESCRIPTOR local_178;
  undefined1 local_150 [160];
  undefined4 local_b0 [41];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar7 = 0;
  local_180 = param_1;
  local_17c = 0;
  pvVar2 = (void *)DescribePixelFormat(*(HDC *)(in_ECX + 0x264),1,0x28,(LPPIXELFORMATDESCRIPTOR)0x0)
  ;
  pvVar5 = pvVar2;
  if (DAT_00c75d88 != 0) {
    iVar7 = 0x16;
    local_b0[0] = 0x2010;
    local_b0[1] = 0x2001;
    local_b0[2] = 0x2013;
    local_b0[3] = 0x2003;
    local_b0[0x14] = 0x2012;
    local_b0[4] = 0x2015;
    local_b0[5] = 0x2016;
    local_b0[6] = 0x2017;
    local_b0[7] = 0x2018;
    local_b0[0x15] = 0x2011;
    local_b0[8] = 0x2019;
    local_b0[9] = 0x201a;
    local_b0[10] = 0x201b;
    local_b0[0xb] = 0x201c;
    local_b0[0xc] = 0x2022;
    local_b0[0xd] = 0x2023;
    local_b0[0xe] = 0x201d;
    local_b0[0xf] = 0x201e;
    local_b0[0x10] = 0x201f;
    local_b0[0x11] = 0x2020;
    local_b0[0x12] = 0x2021;
    local_b0[0x13] = 0x2024;
    if (DAT_00c75d7c != 0) {
      local_b0[0x16] = 0x2042;
      iVar7 = 0x17;
    }
    if (*in_EDX == 0x30001) {
      if ((DAT_00c75d80 != 0) || (DAT_00c75d84 != 0)) {
        local_b0[iVar7] = 0x20a9;
LAB_00a7f447:
        iVar7 = iVar7 + 1;
      }
    }
    else if (DAT_00c75d78 != 0) {
      local_b0[iVar7] = 0x309d;
      goto LAB_00a7f447;
    }
    local_188 = (void *)0x2000;
    iVar3 = (*DAT_00c75d64)(*(undefined4 *)(in_ECX + 0x264),1,0,1,&local_188,&local_184);
    if (iVar3 == 0) {
      FUN_00a80c70();
      return 0;
    }
    pvVar5 = local_184;
    if ((int)pvVar2 < (int)local_184) {
      pvVar5 = pvVar2;
    }
  }
  local_188 = pvVar5;
  if (pvVar5 == (void *)0x0) {
    FUN_00a69f60(0x10006,"WGL: The driver does not appear to support OpenGL");
    return 0;
  }
  if (pvVar5 < (void *)0x3c3c3c4) {
    pvVar2 = (void *)(*DAT_00c73684)((int)pvVar5 * 0x44,DAT_00c73690);
    if (pvVar2 == (void *)0x0) {
      pcVar9 = (char *)0x0;
      uVar8 = 0x10005;
      goto LAB_00a7f4fa;
    }
    local_184 = memset(pvVar2,0,(int)pvVar5 * 0x44);
  }
  else {
    pcVar9 = "Allocation size overflow";
    uVar8 = 0x10004;
LAB_00a7f4fa:
    FUN_00a69f60(uVar8,pcVar9);
    local_184 = (void *)0x0;
  }
  if (0 < (int)pvVar5) {
    puVar6 = (undefined4 *)((int)local_184 + 0x34);
    iVar3 = 1;
    do {
      if (DAT_00c75d88 == 0) {
        iVar4 = DescribePixelFormat(*(HDC *)(in_ECX + 0x264),iVar3,0x28,&local_178);
        if (iVar4 != 0) {
          if (((((local_178.dwFlags & 4) != 0) && ((local_178.dwFlags & 0x20) != 0)) &&
              (((local_178.dwFlags & 0x1000) != 0 || ((local_178.dwFlags & 0x40) == 0)))) &&
             ((local_178.iPixelType == '\0' &&
              ((local_178.dwFlags & 1) == *(uint *)(local_180 + 0x38))))) {
            puVar6[-0xd] = (uint)local_178.cRedBits;
            puVar6[-0xc] = (uint)local_178.cGreenBits;
            puVar6[-0xb] = (uint)local_178.cBlueBits;
            puVar6[-10] = (uint)local_178.cAlphaBits;
            puVar6[-9] = (uint)local_178.cDepthBits;
            puVar6[-8] = (uint)local_178.cStencilBits;
            puVar6[-7] = (uint)local_178.cAccumRedBits;
            puVar6[-6] = (uint)local_178.cAccumGreenBits;
            puVar6[-5] = (uint)local_178.cAccumBlueBits;
            puVar6[-4] = (uint)local_178.cAccumAlphaBits;
            puVar6[-3] = (uint)local_178.cAuxBuffers;
            if ((local_178.dwFlags & 2) != 0) {
              puVar6[-2] = 1;
            }
            goto LAB_00a7f93c;
          }
          goto LAB_00a7f975;
        }
LAB_00a7f9be:
        FUN_00a80c70();
        pvVar5 = local_184;
        goto LAB_00a7f9ce;
      }
      iVar4 = (*DAT_00c75d64)(*(HDC *)(in_ECX + 0x264),iVar3,0,iVar7,local_b0,local_150);
      if (iVar4 == 0) goto LAB_00a7f9be;
      iVar4 = FUN_00a7f250(local_150,0x2010);
      if ((((iVar4 != 0) && (iVar4 = FUN_00a7f250(local_150,0x2001), iVar4 != 0)) &&
          (iVar4 = FUN_00a7f250(local_150,0x2013), iVar4 == 0x202b)) &&
         ((iVar4 = FUN_00a7f250(local_150,0x2003), iVar4 != 0x2025 &&
          (iVar4 = FUN_00a7f250(local_150,0x2011), iVar4 == *(int *)(local_180 + 0x38))))) {
        uVar8 = FUN_00a7f250(local_150,0x2015);
        puVar6[-0xd] = uVar8;
        uVar8 = FUN_00a7f250(local_150,0x2017);
        puVar6[-0xc] = uVar8;
        uVar8 = FUN_00a7f250(local_150,0x2019);
        puVar6[-0xb] = uVar8;
        uVar8 = FUN_00a7f250(local_150,0x201b);
        puVar6[-10] = uVar8;
        uVar8 = FUN_00a7f250(local_150,0x2022);
        puVar6[-9] = uVar8;
        uVar8 = FUN_00a7f250(local_150,0x2023);
        puVar6[-8] = uVar8;
        uVar8 = FUN_00a7f250(local_150,0x201e);
        puVar6[-7] = uVar8;
        uVar8 = FUN_00a7f250(local_150,0x201f);
        puVar6[-6] = uVar8;
        uVar8 = FUN_00a7f250(local_150,0x2020);
        puVar6[-5] = uVar8;
        uVar8 = FUN_00a7f250(local_150,0x2021);
        puVar6[-4] = uVar8;
        uVar8 = FUN_00a7f250(local_150,0x2024);
        puVar6[-3] = uVar8;
        iVar4 = FUN_00a7f250(local_150,0x2012);
        if (iVar4 != 0) {
          puVar6[-2] = 1;
        }
        if (DAT_00c75d7c != 0) {
          uVar8 = FUN_00a7f250(local_150,0x2042);
          puVar6[-1] = uVar8;
        }
        if (*in_EDX == 0x30001) {
          if (((DAT_00c75d80 == 0) && (DAT_00c75d84 == 0)) ||
             (iVar4 = FUN_00a7f250(local_150,0x20a9), iVar4 == 0)) {
LAB_00a7f93c:
            local_17c = local_17c + 1;
            puVar6[3] = iVar3;
            puVar6 = puVar6 + 0x11;
          }
          else {
            local_17c = local_17c + 1;
            *puVar6 = 1;
            puVar6[3] = iVar3;
            puVar6 = puVar6 + 0x11;
          }
        }
        else {
          if ((DAT_00c75d78 == 0) || (iVar4 = FUN_00a7f250(local_150,0x309d), iVar4 != 0x3089))
          goto LAB_00a7f93c;
          local_17c = local_17c + 1;
          *puVar6 = 1;
          puVar6[3] = iVar3;
          puVar6 = puVar6 + 0x11;
        }
      }
LAB_00a7f975:
      pvVar5 = local_184;
      bVar1 = iVar3 < (int)local_188;
      iVar3 = iVar3 + 1;
    } while (bVar1);
    if (local_17c != 0) {
      iVar7 = FUN_00a6b3c0(local_17c);
      if (iVar7 != 0) {
        uVar8 = *(undefined4 *)(iVar7 + 0x40);
        if (pvVar5 != (void *)0x0) {
          (*DAT_00c7368c)(pvVar5,DAT_00c73690);
        }
        return uVar8;
      }
      FUN_00a69f60(0x10009,"WGL: Failed to find a suitable pixel format");
      goto LAB_00a7f9ce;
    }
  }
  FUN_00a69f60(0x10006,"WGL: The driver does not appear to support OpenGL");
  pvVar5 = local_184;
LAB_00a7f9ce:
  if (pvVar5 != (void *)0x0) {
    (*DAT_00c7368c)(pvVar5,DAT_00c73690);
  }
  return 0;
}

