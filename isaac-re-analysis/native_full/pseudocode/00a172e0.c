/* Static decompiler output; not original source. Address 0x00a172e0 */

void FUN_00a172e0(char *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  void *_Memory;
  undefined2 uVar3;
  uint uVar4;
  undefined4 *_Memory_00;
  int iVar5;
  errno_t eVar6;
  byte *pbVar7;
  byte *pbVar8;
  char *pcVar9;
  byte *pbVar10;
  char *_Str2;
  int iVar11;
  bool bVar12;
  byte local_20 [4];
  int local_1c;
  size_t local_18;
  code *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b10fed;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    bVar12 = true;
  }
  else {
    bVar12 = false;
  }
  _Str2 = "./";
  if (!bVar12) {
    _Str2 = param_1;
  }
  if (DAT_00c5aa98 != (char *)0x0) {
    pcVar9 = DAT_00c5aa98;
    do {
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    if (pcVar9 != DAT_00c5aa98 + 1) {
      pcVar9 = DAT_00c5aa98;
      do {
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      strncmp(DAT_00c5aa98,_Str2,(int)pcVar9 - (int)(DAT_00c5aa98 + 1));
    }
  }
  _Memory_00 = (undefined4 *)FUN_00a16f50(uVar4);
  if (_Memory_00 == (undefined4 *)0x0) {
    ExceptionList = local_10;
    return;
  }
  local_14 = FindNextFileW_exref;
  do {
    iVar11 = _Memory_00[0x45];
    if (*(int *)(iVar11 + 0x468) == 0) {
      if (*(int *)(iVar11 + 0x46c) == -1) goto LAB_00a175a8;
      iVar5 = (*local_14)(*(int *)(iVar11 + 0x46c),iVar11 + 0x218);
      if (iVar5 == 0) {
        FindClose(*(HANDLE *)(iVar11 + 0x46c));
        *(undefined4 *)(iVar11 + 0x46c) = 0xffffffff;
LAB_00a175a8:
        _Memory = (void *)_Memory_00[0x45];
        if (_Memory == (void *)0x0) {
          _set_errno(9);
        }
        else {
          if (*(HANDLE *)((int)_Memory + 0x46c) != (HANDLE)0xffffffff) {
            FindClose(*(HANDLE *)((int)_Memory + 0x46c));
            *(undefined4 *)((int)_Memory + 0x46c) = 0xffffffff;
          }
          if (*(void **)((int)_Memory + 0x470) != (void *)0x0) {
            free(*(void **)((int)_Memory + 0x470));
            *(undefined4 *)((int)_Memory + 0x470) = 0;
          }
          free(_Memory);
        }
        _Memory_00[0x45] = 0;
        free(_Memory_00);
        ExceptionList = local_10;
        return;
      }
    }
    else {
      *(undefined4 *)(iVar11 + 0x468) = 0;
    }
    if ((uint *)(iVar11 + 0x218) == (uint *)0x0) goto LAB_00a175a8;
    pbVar8 = (byte *)(_Memory_00 + 4);
    eVar6 = wcstombs_s(&local_18,(char *)pbVar8,0x104,(wchar_t *)(iVar11 + 0x244),0x104);
    if ((eVar6 == 0) ||
       ((*(short *)(iVar11 + 0x44c) != 0 &&
        (eVar6 = wcstombs_s(&local_18,(char *)pbVar8,0x104,(wchar_t *)(iVar11 + 0x44c),0x104),
        eVar6 == 0)))) {
      _Memory_00[2] = local_18 - 1;
      uVar4 = *(uint *)(iVar11 + 0x218);
      if ((uVar4 & 0x40) == 0) {
        if ((uVar4 & 0x10) == 0) {
          _Memory_00[3] = 0x8000;
          iVar11 = 0x8000;
        }
        else {
          _Memory_00[3] = 0x4000;
          iVar11 = 0x4000;
        }
      }
      else {
        _Memory_00[3] = 0x2000;
        iVar11 = 0x2000;
      }
      uVar3 = 0x114;
    }
    else {
      uVar3 = 0;
      *pbVar8 = 0x3f;
      *(undefined1 *)((int)_Memory_00 + 0x11) = 0;
      iVar11 = 0;
      _Memory_00[2] = 1;
      _Memory_00[3] = 0;
    }
    *_Memory_00 = 0;
    pbVar10 = &DAT_00b1cebc;
    *(undefined2 *)(_Memory_00 + 1) = uVar3;
    pbVar7 = pbVar8;
    do {
      bVar2 = *pbVar7;
      bVar12 = bVar2 < *pbVar10;
      if (bVar2 != *pbVar10) {
LAB_00a174a0:
        uVar4 = -(uint)bVar12 | 1;
        goto LAB_00a174a5;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar12 = bVar2 < pbVar10[1];
      if (bVar2 != pbVar10[1]) goto LAB_00a174a0;
      pbVar7 = pbVar7 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar2 != 0);
    uVar4 = 0;
LAB_00a174a5:
    if (uVar4 != 0) {
      pbVar7 = &DAT_00b1ceb8;
      do {
        bVar2 = *pbVar8;
        bVar12 = bVar2 < *pbVar7;
        if (bVar2 != *pbVar7) {
LAB_00a174e0:
          uVar4 = -(uint)bVar12 | 1;
          goto LAB_00a174e5;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar8[1];
        bVar12 = bVar2 < pbVar7[1];
        if (bVar2 != pbVar7[1]) goto LAB_00a174e0;
        pbVar8 = pbVar8 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar2 != 0);
      uVar4 = 0;
LAB_00a174e5:
      if (uVar4 != 0) {
        local_1c = FUN_00a5a7a0(0,0);
        local_20[0] = (iVar11 == 0x4000) + 5;
        local_8 = 0;
        pbVar8 = *(byte **)(param_2 + 4);
        if (pbVar8 == *(byte **)(param_2 + 8)) {
          FUN_00a17630(pbVar8,local_20);
        }
        else {
          *pbVar8 = local_20[0];
          *(int *)(pbVar8 + 4) = local_1c;
          *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 8;
        }
        local_8 = 0xffffffff;
        if (((local_20[0] & 4) == 0) && (local_1c != 0)) {
          local_8 = 1;
          FUN_00a648b0(0,0);
          local_8 = 0xffffffff;
          local_1c = 0;
        }
      }
    }
  } while( true );
}

