/* Static decompiler output; not original source. Address 0x009a90e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009a90e0(void)

{
  byte bVar1;
  HANDLE hFindFile;
  CHAR *pCVar2;
  uint uVar3;
  BOOL BVar4;
  byte *pbVar5;
  undefined4 in_EDX;
  bool bVar6;
  undefined1 auStack_36c [4];
  undefined4 local_368;
  undefined4 local_364;
  _WIN32_FIND_DATAA local_360;
  CHAR local_220 [264];
  CHAR local_118 [268];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_36c;
  local_364 = in_EDX;
  FUN_00420a80(local_220,&DAT_00b7df08);
  hFindFile = FindFirstFileA(local_220,&local_360);
  if (hFindFile != (HANDLE)0xffffffff) {
    do {
      pbVar5 = &DAT_00b1cebc;
      pCVar2 = local_360.cFileName;
      do {
        bVar1 = *pCVar2;
        bVar6 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_009a9180:
          uVar3 = -(uint)bVar6 | 1;
          goto LAB_009a9185;
        }
        if (bVar1 == 0) break;
        bVar1 = pCVar2[1];
        bVar6 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_009a9180;
        pCVar2 = pCVar2 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_009a9185:
      if (uVar3 != 0) {
        pbVar5 = &DAT_00b1ceb8;
        pCVar2 = local_360.cFileName;
        do {
          bVar1 = *pCVar2;
          bVar6 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_009a91b6:
            uVar3 = -(uint)bVar6 | 1;
            goto LAB_009a91bb;
          }
          if (bVar1 == 0) break;
          bVar1 = pCVar2[1];
          bVar6 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_009a91b6;
          pCVar2 = pCVar2 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_009a91bb:
        if (uVar3 != 0) {
          FUN_00420a80(local_220,&DAT_00b60c28,local_368,local_360.cFileName);
          FUN_00420a80(local_118,&DAT_00b60c28,local_364,local_360.cFileName);
          BVar4 = MoveFileExA(local_220,local_118,8);
          if (BVar4 == 0) {
            GetLastError();
          }
        }
      }
      BVar4 = FindNextFileA(hFindFile,&local_360);
    } while (BVar4 != 0);
    FindClose(hFindFile);
  }
  return;
}

