/* Static decompiler output; not original source. Address 0x00ab7220 */

uint * FUN_00ab7220(void)

{
  char cVar1;
  uint *_Memory;
  int iVar2;
  uint uVar3;
  size_t _Size;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *in_ECX;
  uint uVar8;
  int iVar9;
  code *local_18;
  int local_14;
  int local_c;
  
  _Memory = calloc(1,0x28);
  _Memory[9] = 1;
  iVar2 = FUN_00ab7120();
  if (iVar2 == 0x564342) {
    uVar3 = FUN_00ab7120();
    *_Memory = uVar3;
    _Size = FUN_00ab7120();
    _Memory[1] = _Size;
    if (_Size != 0xffffffff) {
      iVar2 = 0;
      for (uVar8 = uVar3; uVar8 != 0; uVar8 = uVar8 >> 1) {
        iVar2 = iVar2 + 1;
      }
      iVar9 = 0;
      for (uVar8 = _Size; uVar8 != 0; uVar8 = uVar8 >> 1) {
        iVar9 = iVar9 + 1;
      }
      if (iVar9 + iVar2 < 0x19) {
        iVar2 = FUN_00ab7120();
        if (iVar2 == 0) {
          iVar2 = FUN_00ab7120();
          if ((in_ECX[4] - ((int)(in_ECX[1] + 7 + (in_ECX[1] + 7 >> 0x1f & 7U)) >> 3)) - *in_ECX <
              (int)(((uint)(iVar2 == 0) * 4 + 1) * _Size + 7) >> 3) goto LAB_00ab7585;
          local_18 = malloc_exref;
          pvVar4 = malloc(_Size);
          _Memory[2] = (uint)pvVar4;
          if (iVar2 == 0) {
            iVar2 = 0;
            if (0 < (int)_Size) {
              do {
                iVar9 = FUN_00ab7120();
                if (iVar9 == -1) goto LAB_00ab7585;
                *(char *)(iVar2 + _Memory[2]) = (char)iVar9 + '\x01';
                iVar2 = iVar2 + 1;
              } while (iVar2 < (int)_Size);
            }
          }
          else {
            local_14 = 0;
            if (0 < (int)_Size) {
              do {
                iVar2 = FUN_00ab7120();
                if (iVar2 == 0) {
                  cVar1 = '\0';
                }
                else {
                  iVar2 = FUN_00ab7120();
                  if (iVar2 == -1) goto LAB_00ab7585;
                  cVar1 = (char)iVar2 + '\x01';
                }
                *(char *)(local_14 + (int)pvVar4) = cVar1;
                local_14 = local_14 + 1;
              } while (local_14 < (int)_Size);
            }
          }
        }
        else {
          if (iVar2 != 1) goto LAB_00ab7585;
          local_14 = FUN_00ab7120();
          iVar2 = local_14 + 1;
          if (iVar2 == 0) goto LAB_00ab7585;
          local_18 = malloc_exref;
          pvVar4 = malloc(_Size);
          _Memory[2] = (uint)pvVar4;
          iVar9 = 0;
          if (0 < (int)_Size) {
            do {
              for (uVar8 = _Size - iVar9; uVar8 != 0; uVar8 = uVar8 >> 1) {
              }
              iVar5 = FUN_00ab7120();
              if (((iVar5 == -1) || (0x1f < local_14)) || ((int)(_Size - iVar9) < iVar5))
              goto LAB_00ab7585;
              if (0 < iVar5) {
                if (1 < iVar5 + -1 >> ((byte)local_14 & 0x1f)) goto LAB_00ab7585;
                do {
                  *(char *)((int)pvVar4 + iVar9) = (char)iVar2;
                  iVar9 = iVar9 + 1;
                  iVar5 = iVar5 + -1;
                } while (iVar5 != 0);
              }
              local_14 = local_14 + 1;
              iVar2 = iVar2 + 1;
            } while (iVar9 < (int)_Size);
          }
        }
        uVar8 = FUN_00ab7120();
        _Memory[3] = uVar8;
        if (uVar8 == 0) {
          return _Memory;
        }
        if ((uVar8 == 1) || (uVar8 == 2)) {
          uVar6 = FUN_00ab7120();
          _Memory[4] = uVar6;
          uVar6 = FUN_00ab7120();
          _Memory[5] = uVar6;
          iVar2 = FUN_00ab7120();
          _Memory[6] = iVar2 + 1U;
          uVar6 = FUN_00ab7120();
          _Memory[7] = uVar6;
          if (uVar6 != 0xffffffff) {
            local_c = 0;
            if (uVar8 == 1) {
              if (uVar3 == 0) {
                local_c = 0;
              }
              else {
                local_c = FUN_00ab8230();
              }
            }
            else if (uVar8 == 2) {
              local_c = _Size * uVar3;
            }
            if ((int)((iVar2 + 1U) * local_c + 7) >> 3 <=
                (in_ECX[4] - ((int)(in_ECX[1] + 7 + (in_ECX[1] + 7 >> 0x1f & 7U)) >> 3)) - *in_ECX)
            {
              uVar3 = (*local_18)(local_c * 4);
              _Memory[8] = uVar3;
              iVar2 = 0;
              if (local_c < 1) {
                if (local_c == 0) {
                  return _Memory;
                }
              }
              else {
                do {
                  uVar7 = FUN_00ab7120();
                  *(undefined4 *)(_Memory[8] + iVar2 * 4) = uVar7;
                  iVar2 = iVar2 + 1;
                } while (iVar2 < local_c);
              }
              if (*(int *)((_Memory[8] - 4) + local_c * 4) != -1) {
                return _Memory;
              }
            }
          }
        }
      }
    }
  }
LAB_00ab7585:
  if (_Memory[9] != 0) {
    if ((void *)_Memory[8] != (void *)0x0) {
      free((void *)_Memory[8]);
    }
    if ((void *)_Memory[2] != (void *)0x0) {
      free((void *)_Memory[2]);
    }
    *_Memory = 0;
    _Memory[1] = 0;
    _Memory[2] = 0;
    _Memory[3] = 0;
    _Memory[4] = 0;
    _Memory[5] = 0;
    _Memory[6] = 0;
    _Memory[7] = 0;
    _Memory[8] = 0;
    _Memory[9] = 0;
    free(_Memory);
  }
  return (uint *)0x0;
}

