/* Static decompiler output; not original source. Address 0x00a1a730 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a1a730(char *param_1,char *param_2)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 *in_ECX;
  byte *pbVar8;
  char *pcVar9;
  char *pcVar10;
  void *_Dst;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  uint *puVar14;
  bool bVar15;
  undefined1 local_444 [4];
  int *local_440;
  int local_43c;
  uint local_438;
  int *local_434;
  void *local_430;
  uint local_42c;
  int *local_428;
  undefined1 *local_424;
  char *local_420;
  undefined4 local_41c;
  char local_417 [514];
  char local_215 [513];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b11203;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_424 = in_ECX;
  FUN_00a1ad90(local_14);
  piVar3 = (int *)FUN_00a178d0(param_1,0);
  if (piVar3 != (int *)0x0) {
    iVar13 = -(int)param_1;
    do {
      cVar2 = *param_1;
      param_1 = param_1 + 1;
      param_1[(int)(local_215 + iVar13)] = cVar2;
    } while (cVar2 != '\0');
    pcVar4 = local_215;
    do {
      pcVar4 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    pcVar4 = pcVar4 + -1;
    cVar2 = *pcVar4;
    for (; ((cVar2 != '/' && (cVar2 != '\\')) && (pcVar4 != local_215 + 1)); pcVar4 = pcVar4 + -1) {
      cVar2 = pcVar4[-1];
    }
    *pcVar4 = '\0';
    local_41c = 0;
    local_428 = piVar3;
    (**(code **)(*piVar3 + 0x14))(&local_41c,1,3);
    pbVar8 = &DAT_00b82680;
    pbVar5 = (byte *)&local_41c;
    do {
      bVar1 = *pbVar5;
      bVar15 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_00a1a830:
        uVar6 = -(uint)bVar15 | 1;
        goto LAB_00a1a835;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar15 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_00a1a830;
      pbVar5 = pbVar5 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_00a1a835:
    if (uVar6 == 0) {
      local_417[2] = '\0';
      (**(code **)(*piVar3 + 0x14))(local_417 + 2,1,1);
      if (local_417[2] == '\x03') {
        cVar2 = (**(code **)(*piVar3 + 0x10))();
        while (cVar2 == '\0') {
          local_417[2] = '\0';
          (**(code **)(*piVar3 + 0x14))(local_417 + 2,1,1);
          local_41c = 0;
          (**(code **)(*piVar3 + 0x14))(&local_41c,4,1);
          local_43c = (**(code **)(*piVar3 + 8))();
          cVar2 = (**(code **)(*piVar3 + 0x10))();
          if (cVar2 != '\0') break;
          switch(local_417[2]) {
          case '\x01':
            (**(code **)(*piVar3 + 0x14))(in_ECX + 4,0x10,1);
            break;
          case '\x02':
            (**(code **)(*piVar3 + 0x14))(in_ECX + 0x14,0x10,1);
            break;
          case '\x03':
            pcVar4 = (char *)FUN_00a0f4e0();
            local_420 = pcVar4;
            (**(code **)(*piVar3 + 0x14))(pcVar4,1,local_41c);
            pcVar4[local_41c] = '\0';
            uVar6 = (uint)*(ushort *)(in_ECX + 0x1c);
            *(uint *)(local_424 + 0x38) = uVar6;
            puVar14 = (uint *)FUN_00a0f4e0();
            local_8 = 0;
            if (puVar14 == (uint *)0x0) {
              puVar12 = (uint *)0x0;
            }
            else {
              puVar12 = puVar14 + 1;
              *puVar14 = uVar6;
              _eh_vector_constructor_iterator_
                        (puVar12,8,uVar6,(_func_void_void_ptr *)&LAB_0040c5b0,FUN_0040c440);
            }
            local_42c = 0;
            *(uint **)(local_424 + 0x3c) = puVar12;
            pcVar4 = local_420;
            in_ECX = local_424;
            if (*(int *)(local_424 + 0x38) != 0) {
              do {
                local_8 = 0xffffffff;
                memset(local_417 + 3,0,0x200);
                pcVar9 = local_215 + 1;
                do {
                  cVar2 = *pcVar9;
                  pcVar9 = pcVar9 + 1;
                } while (cVar2 != '\0');
                pcVar10 = pcVar4;
                if (pcVar9 != local_215 + 2) {
                  FUN_00420a80(local_417 + 3,&DAT_00b7dea4,local_215 + 1);
                }
                do {
                  cVar2 = *pcVar10;
                  pcVar10 = pcVar10 + 1;
                } while (cVar2 != '\0');
                uVar6 = (int)pcVar10 - (int)pcVar4;
                pcVar9 = local_417 + 2;
                do {
                  pcVar10 = pcVar9 + 1;
                  pcVar9 = pcVar9 + 1;
                } while (*pcVar10 != '\0');
                pcVar10 = pcVar4;
                for (uVar11 = uVar6 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
                  *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;
                  pcVar10 = pcVar10 + 4;
                  pcVar9 = pcVar9 + 4;
                }
                for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                  *pcVar9 = *pcVar10;
                  pcVar10 = pcVar10 + 1;
                  pcVar9 = pcVar9 + 1;
                }
                pcVar9 = (char *)0x0;
                if (param_2 != (char *)0x0) {
                  pcVar9 = param_2;
                  do {
                    cVar2 = *pcVar9;
                    pcVar9 = pcVar9 + 1;
                  } while (cVar2 != '\0');
                  pcVar9 = pcVar9 + -(int)(param_2 + 1);
                  if (pcVar9 == (char *)0x3) {
                    pcVar9 = local_417 + 3;
                    do {
                      cVar2 = *pcVar9;
                      pcVar9 = pcVar9 + 1;
                    } while (cVar2 != '\0');
                    uVar6 = (int)pcVar9 - (int)(local_417 + 4);
                    pcVar9 = (char *)0x0;
                    if ((4 < uVar6) && (pcVar9 = local_417 + uVar6 + 3, local_417[uVar6 - 1] == '.')
                       ) {
                      *(undefined2 *)(local_417 + uVar6) = *(undefined2 *)param_2;
                      local_417[uVar6 + 2] = param_2[2];
                    }
                  }
                }
                uVar7 = FUN_00a118d0(local_444,local_417 + 3,pcVar9);
                in_ECX = local_424;
                uVar6 = local_42c;
                local_8 = 1;
                FUN_0040c3b0(uVar7);
                local_8 = 2;
                if (((local_440 != (int *)0x0) &&
                    (cVar2 = (**(code **)(*local_440 + 0xc))(), cVar2 != '\0')) &&
                   (DAT_00c7163c != (code *)0x0)) {
                  (*DAT_00c7163c)(local_444);
                }
                do {
                  cVar2 = *pcVar4;
                  pcVar4 = pcVar4 + 1;
                } while (cVar2 != '\0');
                local_42c = uVar6 + 1;
              } while (local_42c < *(uint *)(in_ECX + 0x38));
            }
            local_8 = 0xffffffff;
            piVar3 = local_428;
            if (local_420 != (char *)0x0) {
              local_8 = 3;
              FUN_00a648b0(0,0);
              local_8 = 0xffffffff;
              piVar3 = local_428;
            }
            break;
          case '\x04':
            *(uint *)(in_ECX + 0x24) = local_41c / 0x14;
            uVar7 = FUN_00a0f4e0();
            *(undefined4 *)(in_ECX + 0x28) = uVar7;
            (**(code **)(*piVar3 + 0x14))(uVar7,0x14,*(undefined4 *)(in_ECX + 0x24));
            if (*(int *)(in_ECX + 0x24) != 0) {
              iVar13 = 0;
              uVar6 = 0;
              do {
                puVar14 = (uint *)FUN_00651990(*(int *)(local_424 + 0x28) + iVar13);
                iVar13 = iVar13 + 0x14;
                *puVar14 = uVar6;
                uVar6 = uVar6 + 1;
                piVar3 = local_428;
                in_ECX = local_424;
              } while (uVar6 < *(uint *)(local_424 + 0x24));
            }
            break;
          case '\x05':
            piVar3 = (int *)(in_ECX + 0x2c);
            iVar13 = *piVar3;
            _Dst = *(void **)(in_ECX + 0x30);
            uVar11 = local_41c / 10;
            uVar6 = (int)_Dst - iVar13 >> 4;
            local_434 = piVar3;
            local_430 = _Dst;
            if (uVar11 < uVar6) {
              *(uint *)(in_ECX + 0x30) = uVar11 * 0x10 + iVar13;
            }
            else if (uVar6 < uVar11) {
              if ((uint)(*(int *)(in_ECX + 0x34) - iVar13 >> 4) < uVar11) {
                FUN_00a1cea0(uVar11,uVar6);
              }
              else {
                iVar13 = uVar11 - uVar6;
                if (iVar13 != 0) {
                  memset(_Dst,0,iVar13 * 0x10);
                  _Dst = (void *)((int)local_430 + iVar13 * 0x10);
                }
                *(void **)(in_ECX + 0x30) = _Dst;
              }
            }
            if (uVar11 != 0) {
              local_430 = (void *)0x0;
              do {
                puVar14 = (uint *)(*piVar3 + (int)local_430);
                local_420 = (char *)0x0;
                (**(code **)(*local_428 + 0x14))(&local_420,4,1);
                pcVar4 = local_420;
                local_42c = 0;
                (**(code **)(*local_428 + 0x14))(&local_42c,4,1);
                puVar14[1] = (uint)pcVar4;
                *puVar14 = local_42c;
                local_420 = (char *)0x0;
                (**(code **)(*local_428 + 0x14))(&local_420,2,1);
                *(undefined2 *)(puVar14 + 2) = local_420._0_2_;
                local_430 = (void *)((int)local_430 + 0x10);
                uVar11 = uVar11 - 1;
                piVar3 = local_434;
              } while (uVar11 != 0);
            }
            in_ECX = local_424;
            local_438 = local_438 & 0xffffff00;
            FUN_00a1cfa0(*(int *)(local_424 + 0x30) - *piVar3 >> 4,local_438);
            piVar3 = local_428;
          }
          (**(code **)(*piVar3 + 0xc))(local_41c + local_43c,0);
          cVar2 = (**(code **)(*piVar3 + 0x10))();
        }
        (**(code **)*piVar3)(1);
        *in_ECX = 1;
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}

