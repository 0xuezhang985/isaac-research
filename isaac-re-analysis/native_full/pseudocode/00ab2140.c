/* Static decompiler output; not original source. Address 0x00ab2140 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00ab2140(int param_1)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  size_t _Size;
  int *_Memory;
  int in_ECX;
  int iVar8;
  undefined4 extraout_ECX;
  int iVar9;
  size_t sVar10;
  char *pcVar11;
  char *pcVar12;
  size_t _Size_00;
  char *_Dst;
  int local_50;
  char *local_40;
  undefined1 local_3c [52];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_50 = -1;
  uVar2 = *(uint *)(in_ECX + 0x60);
  if ((uVar2 & 1) == 0) {
    FUN_00a64610();
LAB_00ab2565:
    FUN_00a64610();
LAB_00ab2571:
    FUN_00a64610();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if ((uVar2 & 4) != 0) {
    *(uint *)(in_ECX + 0x60) = uVar2 | 8;
  }
  if (param_1 + 1U == 0) {
    local_40 = (char *)0x0;
  }
  else {
    local_40 = malloc(param_1 + 1U);
    if (local_40 == (char *)0x0) goto LAB_00ab2565;
  }
  FUN_00aafe60(param_1);
  iVar5 = FUN_00aafed0();
  if (iVar5 == 0) {
    local_40[param_1] = '\0';
    cVar1 = *local_40;
    pcVar11 = local_40;
    while (cVar1 != '\0') {
      pcVar11 = pcVar11 + 1;
      cVar1 = *pcVar11;
    }
    if (pcVar11 == local_40 + param_1) {
      pcVar12 = pcVar11;
      if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
        uVar6 = __acrt_iob_func(2,"libpng warning: %s\n","Zero length zTXt chunk");
        FUN_008c5d50(uVar6);
      }
      else {
        (**(code **)(in_ECX + 0x44))();
      }
    }
    else {
      local_50 = (int)pcVar11[1];
      pcVar12 = pcVar11 + 1;
      if (local_50 == 0) {
        pcVar11 = pcVar11 + 2;
        *(char **)(in_ECX + 0x6c) = pcVar11;
        _Size_00 = (int)pcVar11 - (int)local_40;
        *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0xa4);
        pcVar11 = local_40 + (param_1 - (int)pcVar11);
        sVar10 = 0;
        _Dst = (char *)0x0;
        *(char **)(in_ECX + 0x70) = pcVar11;
        *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0xa8);
        while (pcVar11 != (char *)0x0) {
          iVar5 = FUN_00aaf9d0();
          if ((iVar5 != 0) && (iVar5 != 1)) {
            FUN_00a64630();
            if ((in_ECX != -0x6c) && (puVar3 = *(uint **)(in_ECX + 0x88), puVar3 != (uint *)0x0)) {
              *(undefined4 *)(in_ECX + 0x80) = 0;
              *(undefined4 *)(in_ECX + 0x74) = 0;
              *(undefined4 *)(in_ECX + 0x84) = 0;
              *puVar3 = -(uint)(puVar3[3] != 0) & 7;
              FUN_00abd870(0);
            }
            *(undefined4 *)(in_ECX + 0x70) = 0;
            if (_Dst == (char *)0x0) {
              sVar10 = _Size_00 + 0x1b;
              if (sVar10 == 0) {
                _Dst = (char *)0x0;
              }
              else {
                _Dst = malloc(sVar10);
                if (_Dst == (char *)0x0) goto LAB_00ab2565;
              }
              memcpy(_Dst,local_40,_Size_00);
            }
            _Dst[sVar10 - 1] = '\0';
            pcVar11 = (char *)0x1b;
            if (local_40 + (param_1 - (int)_Dst) + -1 < (char *)0x1a) {
              pcVar11 = local_40 + (param_1 - (int)_Dst);
            }
            memcpy(_Dst + _Size_00,s_Error_decoding_zTXt_chunk_00c5c538,(size_t)pcVar11);
            break;
          }
          iVar8 = *(int *)(in_ECX + 0x7c);
          if ((iVar8 == 0) || (iVar5 == 1)) {
            iVar9 = *(int *)(in_ECX + 0xa8);
            iVar7 = (iVar9 - iVar8) + 1;
            if (_Dst == (char *)0x0) {
              sVar10 = iVar7 + _Size_00;
              if (sVar10 == 0) {
                _Dst = (char *)0x0;
              }
              else {
                _Dst = malloc(sVar10);
                if (_Dst == (char *)0x0) goto LAB_00ab2565;
                iVar9 = *(int *)(in_ECX + 0xa8);
                iVar8 = *(int *)(in_ECX + 0x7c);
              }
              memcpy(_Dst + _Size_00,*(void **)(in_ECX + 0xa4),iVar9 - iVar8);
              memcpy(_Dst,local_40,_Size_00);
              sVar10 = (*(int *)(in_ECX + 0xa8) - *(int *)(in_ECX + 0x7c)) + _Size_00;
            }
            else {
              _Size = iVar7 + sVar10;
              if (_Size == 0) {
                pcVar11 = (char *)0x0;
              }
              else {
                pcVar11 = malloc(_Size);
                if (pcVar11 == (char *)0x0) goto LAB_00ab2565;
              }
              memcpy(pcVar11,_Dst,sVar10);
              free(_Dst);
              memcpy(pcVar11 + sVar10,*(void **)(in_ECX + 0xa4),
                     *(int *)(in_ECX + 0xa8) - *(int *)(in_ECX + 0x7c));
              sVar10 = sVar10 + (*(int *)(in_ECX + 0xa8) - *(int *)(in_ECX + 0x7c));
              _Dst = pcVar11;
            }
            _Dst[sVar10] = '\0';
            if (iVar5 == 1) break;
            *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0xa4);
            *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0xa8);
          }
          pcVar11 = *(char **)(in_ECX + 0x70);
        }
        if ((in_ECX != -0x6c) && (puVar3 = *(uint **)(in_ECX + 0x88), puVar3 != (uint *)0x0)) {
          *(undefined4 *)(in_ECX + 0x80) = 0;
          *(undefined4 *)(in_ECX + 0x74) = 0;
          *(undefined4 *)(in_ECX + 0x84) = 0;
          *puVar3 = -(uint)(puVar3[3] != 0) & 7;
          FUN_00abd870(0);
        }
        *(undefined4 *)(in_ECX + 0x70) = 0;
        free(local_40);
        pcVar12 = _Dst + _Size_00;
        local_40 = _Dst;
      }
      else {
        FUN_00420a80(local_3c,"Unknown zTXt compression type %d",local_50);
        if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
          uVar6 = __acrt_iob_func(2,"libpng warning: %s\n",local_3c);
          FUN_008c5d50(uVar6);
        }
        else {
          (**(code **)(in_ECX + 0x44))();
        }
        pcVar11 = (char *)0x1b;
        if (local_40 + (param_1 - (int)pcVar12) + -1 < (char *)0x1a) {
          pcVar11 = local_40 + (param_1 - (int)pcVar12);
        }
        memcpy(pcVar12,s_Error_decoding_zTXt_chunk_00c5c538,(size_t)pcVar11);
      }
    }
    _Memory = malloc(0x10);
    if (_Memory == (int *)0x0) goto LAB_00ab2571;
    *_Memory = local_50;
    _Memory[1] = (int)local_40;
    _Memory[2] = (int)pcVar12;
    FUN_00a63390(_Memory,extraout_ECX);
    free(_Memory);
  }
  else if (local_40 != (char *)0x0) {
    free(local_40);
    return;
  }
  return;
}

