/* Static decompiler output; not original source. Address 0x009a9250 */

bool FUN_009a9250(void)

{
  CHAR *pCVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  undefined4 *puVar5;
  HANDLE hFindFile;
  BOOL BVar6;
  LPCSTR in_ECX;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  LPCSTR pCVar10;
  LPCSTR lpFileName;
  uint *puVar11;
  LPCSTR pCVar12;
  CHAR *pCVar13;
  LPWIN32_FIND_DATAA lpFindFileData;
  CHAR *pCVar14;
  bool bVar15;
  bool local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0de60;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00c7de78 == 0) {
    puVar11 = &DAT_00c7f618;
  }
  else {
    puVar11 = (uint *)(DAT_00c7de78 + 0x30);
  }
  puVar5 = malloc(0x108);
  if (puVar5 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
    lpFileName = (LPCSTR)0x0;
  }
  else {
    *puVar5 = 0x108;
    lpFileName = (LPCSTR)(puVar5 + 1);
    uVar7 = *puVar11;
    *puVar11 = *puVar11 + 0x108;
    puVar11[1] = puVar11[1] + (uint)(0xfffffef7 < uVar7);
  }
  if (DAT_00c7de78 == 0) {
    puVar11 = &DAT_00c7f618;
  }
  else {
    puVar11 = (uint *)(DAT_00c7de78 + 0x30);
  }
  puVar5 = malloc(0x144);
  if (puVar5 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
    lpFindFileData = (LPWIN32_FIND_DATAA)0x0;
  }
  else {
    *puVar5 = 0x144;
    lpFindFileData = (LPWIN32_FIND_DATAA)(puVar5 + 1);
    uVar7 = *puVar11;
    *puVar11 = *puVar11 + 0x144;
    puVar11[1] = puVar11[1] + (uint)(0xfffffebb < uVar7);
  }
  hFindFile = FindFirstFileA(in_ECX,lpFindFileData);
  if (hFindFile == (HANDLE)0xffffffff) {
    if (lpFileName != (LPCSTR)0x0) {
      local_8 = 0;
      FUN_00a648b0(0,0);
    }
    if (lpFindFileData != (LPWIN32_FIND_DATAA)0x0) {
      FUN_00aef15c(lpFindFileData,0x140);
    }
    ExceptionList = local_10;
    return true;
  }
  pCVar1 = lpFindFileData->cFileName;
  local_11 = true;
  do {
    *lpFileName = '\0';
    pCVar10 = in_ECX;
    do {
      cVar4 = *pCVar10;
      pCVar10 = pCVar10 + 1;
    } while (cVar4 != '\0');
    pCVar14 = lpFileName + -1;
    do {
      pcVar2 = pCVar14 + 1;
      pCVar14 = pCVar14 + 1;
    } while (*pcVar2 != '\0');
    pCVar12 = in_ECX;
    for (uVar7 = (uint)((int)pCVar10 - (int)in_ECX) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pCVar14 = *(undefined4 *)pCVar12;
      pCVar12 = pCVar12 + 4;
      pCVar14 = pCVar14 + 4;
    }
    for (uVar7 = (int)pCVar10 - (int)in_ECX & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pCVar14 = *pCVar12;
      pCVar12 = pCVar12 + 1;
      pCVar14 = pCVar14 + 1;
    }
    pCVar10 = in_ECX;
    do {
      cVar4 = *pCVar10;
      pCVar10 = pCVar10 + 1;
    } while (cVar4 != '\0');
    lpFileName[(int)(pCVar10 + (-1 - (int)(in_ECX + 1)))] = '\0';
    pCVar14 = pCVar1;
    do {
      cVar4 = *pCVar14;
      pCVar14 = pCVar14 + 1;
    } while (cVar4 != '\0');
    pCVar10 = lpFileName + -1;
    do {
      pcVar2 = pCVar10 + 1;
      pCVar10 = pCVar10 + 1;
    } while (*pcVar2 != '\0');
    pCVar13 = pCVar1;
    for (uVar7 = (uint)((int)pCVar14 - (int)pCVar1) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pCVar10 = *(undefined4 *)pCVar13;
      pCVar13 = pCVar13 + 4;
      pCVar10 = pCVar10 + 4;
    }
    for (uVar7 = (int)pCVar14 - (int)pCVar1 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pCVar10 = *pCVar13;
      pCVar13 = pCVar13 + 1;
      pCVar10 = pCVar10 + 1;
    }
    if ((lpFindFileData->dwFileAttributes & 0x10) == 0) {
      BVar6 = DeleteFileA(lpFileName);
      local_11 = (bool)(local_11 & -(BVar6 != 0));
    }
    else {
      pbVar8 = &DAT_00b1cebc;
      pCVar14 = lpFindFileData->cFileName;
      do {
        bVar3 = *pCVar14;
        bVar15 = bVar3 < *pbVar8;
        if (bVar3 != *pbVar8) {
LAB_009a9410:
          uVar7 = -(uint)bVar15 | 1;
          goto LAB_009a9415;
        }
        if (bVar3 == 0) break;
        bVar3 = pCVar14[1];
        bVar15 = bVar3 < pbVar8[1];
        if (bVar3 != pbVar8[1]) goto LAB_009a9410;
        pCVar14 = pCVar14 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar3 != 0);
      uVar7 = 0;
LAB_009a9415:
      if (uVar7 != 0) {
        pbVar8 = &DAT_00b1ceb8;
        pCVar14 = lpFindFileData->cFileName;
        do {
          bVar3 = *pCVar14;
          bVar15 = bVar3 < *pbVar8;
          if (bVar3 != *pbVar8) {
LAB_009a9445:
            uVar7 = -(uint)bVar15 | 1;
            goto LAB_009a944a;
          }
          if (bVar3 == 0) break;
          bVar3 = pCVar14[1];
          bVar15 = bVar3 < pbVar8[1];
          if (bVar3 != pbVar8[1]) goto LAB_009a9445;
          pCVar14 = pCVar14 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar3 != 0);
        uVar7 = 0;
LAB_009a944a:
        if (uVar7 != 0) {
          pCVar10 = lpFileName + -1;
          do {
            pCVar12 = pCVar10;
            pCVar10 = pCVar12 + 1;
          } while (pCVar12[1] != '\0');
          pCVar10[0] = '/';
          pCVar10[1] = '*';
          pCVar12[3] = '\0';
          cVar4 = FUN_009a9250();
          pcVar2 = lpFileName;
          if (cVar4 == '\0') {
            local_11 = false;
          }
          else {
            do {
              pcVar9 = pcVar2;
              pcVar2 = pcVar9 + 1;
            } while (*pcVar9 != '\0');
            pcVar9[-1] = '\0';
            BVar6 = RemoveDirectoryA(lpFileName);
            local_11 = BVar6 != 0;
          }
        }
      }
    }
    BVar6 = FindNextFileA(hFindFile,lpFindFileData);
    if (BVar6 == 0) {
      local_8 = 1;
      FUN_00a648b0(0,0);
      FUN_00aef15c(lpFindFileData,0x140);
      FindClose(hFindFile);
      ExceptionList = local_10;
      return local_11;
    }
  } while( true );
}

