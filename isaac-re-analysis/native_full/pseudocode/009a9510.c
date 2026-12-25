/* Static decompiler output; not original source. Address 0x009a9510 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009a9510(void)

{
  uint *puVar1;
  char cVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  HANDLE ProcessHandle;
  BOOL BVar4;
  undefined4 uVar5;
  DWORD DVar6;
  char *pcVar7;
  char *pcVar8;
  LPCSTR pCVar9;
  HWND pHVar10;
  int iVar11;
  FILE *_File;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  code *pcVar17;
  LPCSTR pCVar18;
  UINT UVar19;
  undefined4 local_1944;
  HANDLE local_1940;
  uint local_193c;
  uint uStack_1938;
  uint uStack_1934;
  uint uStack_1930;
  undefined4 local_192c;
  uint uStack_1928;
  uint *local_1924 [3];
  undefined1 local_1918 [1024];
  undefined1 local_1518 [1024];
  undefined1 local_1118 [1024];
  CHAR local_d18 [1024];
  undefined1 local_918 [1024];
  char local_518 [1024];
  CHAR local_118 [260];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0deb1;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  memset(&DAT_00c72a28,0,0x400);
  memset(&DAT_00c72e28,0,0x400);
  memset(&DAT_00c73228,0,0x400);
  hModule = LoadLibraryA("userenv");
  pFVar3 = GetProcAddress(hModule,"GetUserProfileDirectoryA");
  if (pFVar3 != (FARPROC)0x0) {
    ProcessHandle = GetCurrentProcess();
    local_1940 = (HANDLE)0x0;
    BVar4 = OpenProcessToken(ProcessHandle,8,&local_1940);
    if (BVar4 != 0) {
      local_1944 = 0x400;
      uVar5 = FUN_00a0f4e0();
      (*pFVar3)(local_1940,uVar5,&local_1944);
      CloseHandle(local_1940);
      FUN_0041e420(&DAT_00c72a28,0x400,&DAT_00b7dea4,uVar5);
      local_8 = 0;
      FUN_00a648b0(0,0);
      local_8 = 0xffffffff;
    }
  }
  FreeLibrary(hModule);
  if (((DAT_00c72a28 == '\0') || (DVar6 = GetFileAttributesA(&DAT_00c72a28), DVar6 == 0xffffffff))
     || (((byte)DVar6 & 0x11) != 0x10)) {
    local_1924[0] = (uint *)0x0;
    local_1924[1] = (uint *)0x0;
    local_1924[2] = (uint *)0x0;
    local_8 = 1;
    local_192c = 0;
    uStack_1928 = 0xf;
    local_193c = 0;
    pcVar7 = &DAT_00c72a28;
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar8 != '\0');
    FUN_0040ccd0(&DAT_00c72a28,pcVar8 + -0xc72a28);
    local_8._0_1_ = 2;
    FUN_0042f2f0(0,&local_193c);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (0xf < uStack_1928) {
      uVar14 = uStack_1928 + 1;
      uVar13 = local_193c;
      if (0xfff < uVar14) {
        uVar13 = *(uint *)(local_193c - 4);
        uVar14 = uStack_1928 + 0x24;
        if (0x1f < (local_193c - uVar13) - 4) goto LAB_009a9a86;
      }
      FUN_00aef15c(uVar13,uVar14);
    }
    pcVar7 = getenv("USERPROFILE");
    FUN_0041e420(&DAT_00c72a28,0x400,&DAT_00b7dea4,pcVar7);
    if (((DAT_00c72a28 == '\0') || (DVar6 = GetFileAttributesA(&DAT_00c72a28), DVar6 == 0xffffffff))
       || (puVar16 = local_1924[1], ((byte)DVar6 & 0x11) != 0x10)) {
      local_192c = 0;
      uStack_1928 = 0xf;
      local_193c = 0;
      pcVar7 = &DAT_00c72a28;
      do {
        pcVar8 = pcVar7;
        pcVar7 = pcVar8 + 1;
      } while (*pcVar8 != '\0');
      FUN_0040ccd0(&DAT_00c72a28,pcVar8 + -0xc72a28);
      local_8._0_1_ = 3;
      if (local_1924[1] == local_1924[2]) {
        FUN_0042f2f0(local_1924[1],&local_193c);
        uVar13 = uStack_1928;
      }
      else {
        *local_1924[1] = 0;
        local_1924[1][4] = 0;
        local_1924[1][5] = 0;
        *local_1924[1] = local_193c;
        local_1924[1][1] = uStack_1938;
        local_1924[1][2] = uStack_1934;
        local_1924[1][3] = uStack_1930;
        local_193c = local_193c & 0xffffff00;
        *(ulonglong *)(local_1924[1] + 4) = CONCAT44(uStack_1928,local_192c);
        local_1924[1] = local_1924[1] + 6;
        uVar13 = 0xf;
      }
      puVar16 = local_1924[1];
      local_8 = CONCAT31(local_8._1_3_,1);
      if (0xf < uVar13) {
        uVar15 = uVar13 + 1;
        uVar14 = local_193c;
        if (0xfff < uVar15) {
          uVar14 = *(uint *)(local_193c - 4);
          uVar15 = uVar13 + 0x24;
          if (0x1f < (local_193c - uVar14) - 4) goto LAB_009a9a86;
        }
        FUN_00aef15c(uVar14,uVar15);
      }
      pcVar7 = getenv("HOMEDRIVE");
      pcVar8 = getenv("HOMEPATH");
      FUN_0041e420(&DAT_00c72a28,0x400,"%s%s/",pcVar7,pcVar8);
      if (((DAT_00c72a28 == '\0') ||
          (DVar6 = GetFileAttributesA(&DAT_00c72a28), DVar6 == 0xffffffff)) ||
         (((byte)DVar6 & 0x11) != 0x10)) {
        local_192c = 0;
        uStack_1928 = 0xf;
        local_193c = 0;
        pcVar7 = &DAT_00c72a28;
        do {
          pcVar8 = pcVar7;
          pcVar7 = pcVar8 + 1;
        } while (*pcVar8 != '\0');
        FUN_0040ccd0(&DAT_00c72a28,pcVar8 + -0xc72a28);
        local_8._0_1_ = 4;
        if (puVar16 == local_1924[2]) {
          FUN_0042f2f0(puVar16,&local_193c);
          uVar13 = uStack_1928;
          puVar16 = local_1924[1];
        }
        else {
          *puVar16 = 0;
          puVar16[4] = 0;
          puVar16[5] = 0;
          *puVar16 = local_193c;
          puVar16[1] = uStack_1938;
          puVar16[2] = uStack_1934;
          puVar16[3] = uStack_1930;
          local_193c = local_193c & 0xffffff00;
          *(ulonglong *)(puVar16 + 4) = CONCAT44(uStack_1928,local_192c);
          uVar13 = 0xf;
          puVar16 = puVar16 + 6;
        }
        local_8 = CONCAT31(local_8._1_3_,1);
        if (0xf < uVar13) {
          uVar15 = uVar13 + 1;
          uVar14 = local_193c;
          if (0xfff < uVar15) {
            uVar14 = *(uint *)(local_193c - 4);
            uVar15 = uVar13 + 0x24;
            if (0x1f < (local_193c - uVar14) - 4) goto LAB_009a9a86;
          }
          FUN_00aef15c(uVar14,uVar15);
        }
        FUN_0041e420(&DAT_00c72a28,0x400,&DAT_00b7ded4);
        if (((DAT_00c72a28 == '\0') ||
            (DVar6 = GetFileAttributesA(&DAT_00c72a28), DVar6 == 0xffffffff)) ||
           (((byte)DVar6 & 0x11) != 0x10)) {
          UVar19 = 0;
          pcVar8 = "Error";
          pcVar7 = "Failed to obtain writable save data directory!";
          pHVar10 = GetActiveWindow();
          MessageBoxA(pHVar10,pcVar7,pcVar8,UVar19);
        }
      }
    }
    local_8 = 0xffffffff;
    puVar1 = local_1924[0];
    if (local_1924[0] != (uint *)0x0) {
      for (; puVar1 != puVar16; puVar1 = puVar1 + 6) {
        uVar13 = puVar1[5];
        if (0xf < uVar13) {
          uVar14 = *puVar1;
          uVar12 = uVar13 + 1;
          uVar15 = uVar14;
          if (0xfff < uVar12) {
            uVar15 = *(uint *)(uVar14 - 4);
            uVar12 = uVar13 + 0x24;
            if (0x1f < (uVar14 - uVar15) - 4) goto LAB_009a9a86;
          }
          FUN_00aef15c(uVar15,uVar12);
        }
        puVar1[4] = 0;
        puVar1[5] = 0xf;
        *(undefined1 *)puVar1 = 0;
      }
      uVar13 = (((int)local_1924[2] - (int)local_1924[0]) / 0x18) * 0x18;
      puVar16 = local_1924[0];
      if (0xfff < uVar13) {
        puVar16 = (uint *)local_1924[0][-1];
        uVar13 = uVar13 + 0x23;
        if ((undefined1 *)0x1f < (undefined1 *)((int)local_1924[0] + (-4 - (int)puVar16))) {
LAB_009a9a86:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar16,uVar13);
    }
  }
  uVar13 = 0;
  local_1924[0] = (uint *)0xb7e034;
  local_1924[1] = (uint *)0xb7e040;
  local_1924[2] = (uint *)0xb7e04c;
  do {
    FUN_0041e420(local_1118,0x400,&DAT_00b62fdc,&DAT_00c72a28);
    FUN_0041e420(&DAT_00c72a28,0x400,&DAT_00b60c28,local_1118,local_1924[uVar13]);
    CreateDirectoryA(&DAT_00c72a28,(LPSECURITY_ATTRIBUTES)0x0);
    pcVar17 = GetFileAttributesA_exref;
    uVar13 = uVar13 + 1;
  } while (uVar13 < 3);
  if (((DAT_00c72a28 == '\0') || (DVar6 = GetFileAttributesA(&DAT_00c72a28), DVar6 == 0xffffffff))
     || (((byte)DVar6 & 0x11) != 0x10)) {
    pCVar9 = (LPCSTR)FUN_00a0f4e0();
    FUN_0041e420(pCVar9,0x400,"Save data path %s is not a writable directory!",&DAT_00c72a28);
    UVar19 = 0;
    pcVar7 = "Error";
    pCVar18 = pCVar9;
    pHVar10 = GetActiveWindow();
    MessageBoxA(pHVar10,pCVar18,pcVar7,UVar19);
    if (DAT_00c7de78 == 0) {
      puVar16 = &DAT_00c7f618;
    }
    else {
      puVar16 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (pCVar9 != (LPCSTR)0x0) {
      uVar14 = *(uint *)(pCVar9 + -4);
      uVar13 = *puVar16;
      *puVar16 = *puVar16 - uVar14;
      puVar16[1] = puVar16[1] - (uint)(uVar13 < uVar14);
      free(pCVar9 + -4);
    }
    local_8 = 0xffffffff;
    pcVar17 = GetFileAttributesA_exref;
  }
  GetCurrentDirectoryA(0x104,local_118);
  FUN_0041e420(&DAT_00c72e28,0x400,&DAT_00b7dea4,local_118);
  FUN_0041e420(&DAT_00c73228,0x400,&DAT_00b7dea4,local_118);
  FUN_0041e420(local_918,0x400,&DAT_00b62fdc,&DAT_00c72e28);
  FUN_0041e420(&DAT_00c72e28,0x400,&DAT_00b60c28,local_918,"mods/");
  CreateDirectoryA(&DAT_00c72e28,(LPSECURITY_ATTRIBUTES)0x0);
  if (((DAT_00c72e28 == '\0') || (iVar11 = (*pcVar17)(&DAT_00c72e28), iVar11 == -1)) ||
     (((byte)iVar11 & 0x11) != 0x10)) {
    pCVar9 = (LPCSTR)FUN_00a0f4e0();
    FUN_0041e420(pCVar9,0x400,"Modding data path %s is not a writable directory!",&DAT_00c72e28);
    UVar19 = 0;
    pcVar7 = "Error";
    pCVar18 = pCVar9;
    pHVar10 = GetActiveWindow();
    MessageBoxA(pHVar10,pCVar18,pcVar7,UVar19);
    if (DAT_00c7de78 == 0) {
      puVar16 = &DAT_00c7f618;
    }
    else {
      puVar16 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (pCVar9 != (LPCSTR)0x0) {
      uVar14 = *(uint *)(pCVar9 + -4);
      uVar13 = *puVar16;
      *puVar16 = *puVar16 - uVar14;
      puVar16[1] = puVar16[1] - (uint)(uVar13 < uVar14);
      free(pCVar9 + -4);
    }
    local_8 = 0xffffffff;
    pcVar17 = GetFileAttributesA_exref;
  }
  FUN_0041e420(local_918,0x400,&DAT_00b62fdc,&DAT_00c73228);
  FUN_0041e420(&DAT_00c73228,0x400,&DAT_00b60c28,local_918,"data/");
  CreateDirectoryA(&DAT_00c73228,(LPSECURITY_ATTRIBUTES)0x0);
  if (((DAT_00c73228 == '\0') || (iVar11 = (*pcVar17)(&DAT_00c73228), iVar11 == -1)) ||
     (((byte)iVar11 & 0x11) != 0x10)) {
    pCVar9 = (LPCSTR)FUN_00a0f4e0();
    FUN_0041e420(pCVar9,0x400,"Modding save data path %s is not a writable directory!",&DAT_00c73228
                );
    UVar19 = 0;
    pcVar7 = "Error";
    pCVar18 = pCVar9;
    pHVar10 = GetActiveWindow();
    MessageBoxA(pHVar10,pCVar18,pcVar7,UVar19);
    if (DAT_00c7de78 == 0) {
      puVar16 = &DAT_00c7f618;
    }
    else {
      puVar16 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (pCVar9 != (LPCSTR)0x0) {
      uVar14 = *(uint *)(pCVar9 + -4);
      uVar13 = *puVar16;
      *puVar16 = *puVar16 - uVar14;
      puVar16[1] = puVar16[1] - (uint)(uVar13 < uVar14);
      free(pCVar9 + -4);
    }
    local_8 = 0xffffffff;
    pcVar17 = GetFileAttributesA_exref;
  }
  FUN_00420a80(local_1518,"%s/mods/",&DAT_00c72a28);
  FUN_00420a80(local_518,&DAT_00b7df08,local_1518);
  cVar2 = FUN_009a9250();
  if (cVar2 != '\0') {
    pcVar7 = local_518;
    do {
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    if ((char *)0x3ff < pcVar7 + (-1 - (int)(local_518 + 1))) {
      FUN_00aef86f();
      pcVar17 = (code *)swi(3);
      (*pcVar17)();
      return;
    }
    local_918[(int)(pcVar7 + (-1 - (int)(local_518 + 1)) + 0x400)] = 0;
    RemoveDirectoryA(local_518);
  }
  FUN_00420a80(local_d18,"%s/online_logs/desyncs/",&DAT_00c72a28);
  iVar11 = (*pcVar17)(local_d18);
  if (iVar11 == -1) {
    CreateDirectoryA(local_d18,(LPSECURITY_ATTRIBUTES)0x0);
    FUN_00420a80(local_1918,"%s/online_logs/",&DAT_00c72a28);
    FUN_009a90e0();
  }
  _File = fopen("savedatapath.txt","w");
  if (_File != (FILE *)0x0) {
    FUN_008c5d50(_File,
                 "This file is purely informational. Changing it will have no effect on saving or loading data.\n\n"
                );
    FUN_008c5d50(_File,"Save Data Path: %s\n",&DAT_00c72a28);
    FUN_008c5d50(_File,"Modding Data Path: %s\n",&DAT_00c72e28);
    fclose(_File);
  }
  ExceptionList = local_10;
  return;
}

