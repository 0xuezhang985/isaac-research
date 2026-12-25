/* Static decompiler output; not original source. Address 0x00a80010 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a80010(undefined4 param_1)

{
  HDC pHVar1;
  int iVar2;
  int iVar3;
  BOOL BVar4;
  uint uVar5;
  DWORD DVar6;
  int in_ECX;
  int *in_EDX;
  undefined4 uVar7;
  char *pcVar8;
  int local_ec;
  uint local_e8;
  uint local_e4;
  tagPIXELFORMATDESCRIPTOR local_e0;
  uint local_b8 [41];
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_ec = 0;
  if (in_EDX[10] != 0) {
    local_ec = *(int *)(in_EDX[10] + 0x268);
  }
  pHVar1 = GetDC(*(HWND *)(in_ECX + 0x2b4));
  *(HDC *)(in_ECX + 0x264) = pHVar1;
  if (pHVar1 == (HDC)0x0) {
    pcVar8 = "WGL: Failed to retrieve DC for window";
    uVar7 = 0x10008;
    goto LAB_00a8050e;
  }
  iVar2 = FUN_00a7f340(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = DescribePixelFormat(*(HDC *)(in_ECX + 0x264),iVar2,0x28,&local_e0);
  if (iVar3 == 0) {
    FUN_00a80c70();
    return 0;
  }
  BVar4 = SetPixelFormat(*(HDC *)(in_ECX + 0x264),iVar2,&local_e0);
  if (BVar4 == 0) {
    FUN_00a80c70();
    return 0;
  }
  if (*in_EDX == 0x30001) {
    if ((in_EDX[4] != 0) && (DAT_00c75d8c == 0)) {
      pcVar8 = 
      "WGL: A forward compatible OpenGL context requested but WGL_ARB_create_context is unavailable"
      ;
      uVar7 = 0x10007;
      goto LAB_00a8050e;
    }
    if ((in_EDX[7] != 0) && (DAT_00c75d90 == 0)) {
      pcVar8 = "WGL: OpenGL profile requested but WGL_ARB_create_context_profile is unavailable";
      uVar7 = 0x10007;
      goto LAB_00a8050e;
    }
  }
  else if (((DAT_00c75d8c == 0) || (DAT_00c75d90 == 0)) || (DAT_00c75d94 == 0)) {
    pcVar8 = "WGL: OpenGL ES requested but WGL_ARB_create_context_es2_profile is unavailable";
    uVar7 = 0x10006;
    goto LAB_00a8050e;
  }
  if (DAT_00c75d8c == 0) {
    iVar2 = (*DAT_00c75d44)(*(undefined4 *)(in_ECX + 0x264));
    *(int *)(in_ECX + 0x268) = iVar2;
    if (iVar2 == 0) {
      FUN_00a80c70();
      return 0;
    }
    if ((local_ec != 0) && (iVar2 = (*DAT_00c75d5c)(local_ec,iVar2), iVar2 == 0)) {
      FUN_00a80c70();
      return 0;
    }
    goto LAB_00a804b0;
  }
  iVar2 = 0;
  uVar5 = 0;
  if (*in_EDX == 0x30001) {
    uVar5 = -(uint)(in_EDX[4] != 0) & 2;
    if (in_EDX[7] == 0x32001) {
      local_e8 = 1;
    }
    else {
      local_e8 = 0;
      if (in_EDX[7] == 0x32002) {
        local_e8 = 2;
      }
    }
  }
  else {
    local_e8 = 4;
  }
  local_e4 = uVar5 | 1;
  if (in_EDX[5] == 0) {
    local_e4 = uVar5;
  }
  iVar3 = in_EDX[8];
  if ((iVar3 != 0) && (DAT_00c75d98 != 0)) {
    if (iVar3 == 0x31001) {
      local_b8[1] = 0x8261;
LAB_00a80220:
      iVar2 = 2;
      local_b8[0] = 0x8256;
    }
    else if (iVar3 == 0x31002) {
      local_b8[1] = 0x8252;
      goto LAB_00a80220;
    }
    local_e4 = local_e4 | 4;
  }
  iVar3 = in_EDX[9];
  if ((iVar3 != 0) && (DAT_00c75da0 != 0)) {
    if (iVar3 == 0x35002) {
      local_b8[iVar2] = 0x2097;
      local_b8[iVar2 + 1] = 0;
    }
    else {
      if (iVar3 != 0x35001) goto LAB_00a80289;
      local_b8[iVar2] = 0x2097;
      local_b8[iVar2 + 1] = 0x2098;
    }
    iVar2 = iVar2 + 2;
  }
LAB_00a80289:
  if ((in_EDX[6] != 0) && (DAT_00c75d9c != 0)) {
    local_b8[iVar2] = 0x31b3;
    local_b8[iVar2 + 1] = 1;
    iVar2 = iVar2 + 2;
  }
  uVar5 = in_EDX[2];
  if ((uVar5 != 1) || (in_EDX[3] != 0)) {
    local_b8[iVar2] = 0x2091;
    local_b8[iVar2 + 1] = uVar5;
    uVar5 = in_EDX[3];
    local_b8[iVar2 + 2] = 0x2092;
    local_b8[iVar2 + 3] = uVar5;
    iVar2 = iVar2 + 4;
  }
  if (local_e4 != 0) {
    if (0x27 < iVar2 + 1U) {
      _wassert(L"((size_t) index + 1) < sizeof(attribs) / sizeof(attribs[0])",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\wgl_context.c"
               ,0x2ae);
    }
    local_b8[iVar2] = 0x2094;
    local_b8[iVar2 + 1] = local_e4;
    iVar2 = iVar2 + 2;
  }
  if (local_e8 != 0) {
    if (0x27 < iVar2 + 1U) {
      _wassert(L"((size_t) index + 1) < sizeof(attribs) / sizeof(attribs[0])",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\wgl_context.c"
               ,0x2b1);
    }
    local_b8[iVar2] = 0x9126;
    local_b8[iVar2 + 1] = local_e8;
    iVar2 = iVar2 + 2;
  }
  if (0x27 < iVar2 + 1U) {
    _wassert(L"((size_t) index + 1) < sizeof(attribs) / sizeof(attribs[0])",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\wgl_context.c"
             ,0x2b3);
  }
  local_b8[iVar2] = 0;
  local_b8[iVar2 + 1] = 0;
  iVar2 = (*DAT_00c75d70)(*(undefined4 *)(in_ECX + 0x264),local_ec,local_b8);
  *(int *)(in_ECX + 0x268) = iVar2;
  if (iVar2 == 0) {
    DVar6 = GetLastError();
    if (DVar6 == 0xc0072095) {
      pcVar8 = "WGL: Driver does not support OpenGL ES version %i.%i";
      if (*in_EDX == 0x30001) {
        pcVar8 = "WGL: Driver does not support OpenGL version %i.%i";
      }
      FUN_00a69f60(0x10007,pcVar8,in_EDX[2],in_EDX[3]);
      return 0;
    }
    if (DVar6 == 0xc0072096) {
      pcVar8 = "WGL: Driver does not support the requested OpenGL profile";
      uVar7 = 0x10007;
    }
    else if (DVar6 == 0xc0072054) {
      pcVar8 = "WGL: The share context is not compatible with the requested context";
      uVar7 = 0x10004;
    }
    else if (*in_EDX == 0x30001) {
      pcVar8 = "WGL: Failed to create OpenGL context";
      uVar7 = 0x10007;
    }
    else {
      pcVar8 = "WGL: Failed to create OpenGL ES context";
      uVar7 = 0x10007;
    }
LAB_00a8050e:
    FUN_00a69f60(uVar7,pcVar8);
    return 0;
  }
LAB_00a804b0:
  *(code **)(in_ECX + 0x22c) = FUN_00a7fa50;
  *(code **)(in_ECX + 0x230) = FUN_00a7fb00;
  *(code **)(in_ECX + 0x234) = FUN_00a7fb80;
  *(code **)(in_ECX + 0x238) = FUN_00a7fc40;
  *(code **)(in_ECX + 0x23c) = FUN_00a7fc80;
  *(code **)(in_ECX + 0x240) = FUN_00a7fcb0;
  return 1;
}

