/* Static decompiler output; not original source. Address 0x009e79b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

uint FUN_009e79b0(void)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  code *pcVar4;
  uint _Size;
  uint uVar5;
  uint uVar6;
  char *******pppppppcVar7;
  int iVar8;
  char *******pppppppcVar9;
  int in_ECX;
  char *******pppppppcVar10;
  char *pcVar11;
  byte *local_44;
  int local_40;
  uint local_3c;
  char *local_38;
  int local_34;
  byte local_2d;
  char *******local_2c [4];
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afd29d;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  uVar6 = **(uint **)(in_ECX + 0x1c);
  if (uVar6 != 0) {
    iVar2 = **(int **)(in_ECX + 0x2c);
    if (uVar6 < iVar2 + uVar6) {
      **(int **)(in_ECX + 0x2c) = iVar2 + -1;
      pbVar3 = (byte *)**(int **)(in_ECX + 0x1c);
      **(int **)(in_ECX + 0x1c) = (int)(pbVar3 + 1);
      return (uint)*pbVar3;
    }
  }
  if (*(int *)(in_ECX + 0x4c) != 0) {
    ExceptionList = &local_10;
    if (**(int **)(in_ECX + 0xc) == in_ECX + 0x3c) {
      iVar2 = *(int *)(in_ECX + 0x54);
      iVar8 = *(int *)(in_ECX + 0x50);
      **(int **)(in_ECX + 0xc) = iVar8;
      **(int **)(in_ECX + 0x1c) = iVar8;
      **(int **)(in_ECX + 0x2c) = iVar2 - iVar8;
    }
    local_14 = uVar5;
    if (*(int *)(in_ECX + 0x38) != 0) {
      local_1c = 0;
      local_18 = 0xf;
      local_2c[0] = (char *******)0x0;
      local_8 = 0;
      local_40 = in_ECX;
      local_34 = fgetc(*(FILE **)(in_ECX + 0x4c));
      uVar6 = local_3c;
      _Size = local_1c;
      local_3c = local_18;
joined_r0x009e7a8a:
      local_1c = _Size;
      local_18 = local_3c;
      if (local_34 != -1) {
        if (_Size < local_3c) {
          local_1c = _Size + 1;
          pppppppcVar9 = (char *******)local_2c;
          if (0xf < local_3c) {
            pppppppcVar9 = local_2c[0];
          }
          *(char *)((int)pppppppcVar9 + _Size) = (char)local_34;
          *(char *)((int)pppppppcVar9 + _Size + 1) = '\0';
        }
        else {
          if (_Size == 0x7fffffff) {
            FUN_0040ccc0(uVar5);
            pcVar4 = (code *)swi(3);
            uVar6 = (*pcVar4)();
            return uVar6;
          }
          uVar6 = _Size + 1 | 0xf;
          if (uVar6 < 0x80000000) {
            if (0x7fffffff - (local_3c >> 1) < local_3c) {
              uVar6 = 0x7fffffff;
            }
            else {
              uVar1 = local_3c + (local_3c >> 1);
              if (uVar6 < uVar1) {
                uVar6 = uVar1;
              }
            }
          }
          else {
            uVar6 = 0x7fffffff;
          }
          pppppppcVar7 = (char *******)FUN_0040cf00();
          pppppppcVar9 = local_2c[0];
          local_1c = _Size + 1;
          local_18 = uVar6;
          if (local_3c < 0x10) {
            memcpy(pppppppcVar7,local_2c,_Size);
            *(char *)((int)pppppppcVar7 + _Size) = (char)local_34;
            *(char *)((int)pppppppcVar7 + _Size + 1) = '\0';
            local_2c[0] = pppppppcVar7;
          }
          else {
            memcpy(pppppppcVar7,local_2c[0],_Size);
            uVar6 = local_3c + 1;
            *(char *)((int)pppppppcVar7 + _Size) = (char)local_34;
            *(char *)((int)pppppppcVar7 + _Size + 1) = '\0';
            pppppppcVar10 = pppppppcVar9;
            if (0xfff < uVar6) {
              pppppppcVar10 = (char *******)pppppppcVar9[-1];
              uVar6 = local_3c + 0x24;
              if ((char *)0x1f < (char *)((int)pppppppcVar9 + (-4 - (int)pppppppcVar10)))
              goto LAB_009e7c4b;
            }
            FUN_00aef15c(pppppppcVar10,uVar6);
            local_2c[0] = pppppppcVar7;
          }
        }
        iVar2 = local_40;
        pppppppcVar9 = (char *******)local_2c;
        if (0xf < local_18) {
          pppppppcVar9 = local_2c[0];
        }
        pppppppcVar7 = (char *******)local_2c;
        if (0xf < local_18) {
          pppppppcVar7 = local_2c[0];
        }
        iVar8 = std::codecvt<char,char,_Mbstatet>::in
                          (*(codecvt<char,char,_Mbstatet> **)(local_40 + 0x38),
                           (_Mbstatet *)(local_40 + 0x40),(char *)pppppppcVar7,
                           (char *)((int)pppppppcVar9 + local_1c),&local_38,(char *)&local_2d,
                           (char *)local_2c,(char **)&local_44);
        if ((iVar8 == 0) || (iVar8 == 1)) {
          if (local_44 == &local_2d) goto code_r0x009e7bd3;
          pppppppcVar9 = (char *******)local_2c;
          if (0xf < local_18) {
            pppppppcVar9 = local_2c[0];
          }
          for (pcVar11 = (char *)((int)pppppppcVar9 + (local_1c - (int)local_38)); 0 < (int)pcVar11;
              pcVar11 = pcVar11 + -1) {
            ungetc((int)(pcVar11 + -1)[(int)local_38],*(FILE **)(iVar2 + 0x4c));
          }
          uVar6 = (uint)local_2d;
          goto LAB_009e7c21;
        }
        uVar6 = local_3c;
        if (iVar8 == 3) {
          pppppppcVar9 = (char *******)local_2c;
          if (0xf < local_18) {
            pppppppcVar9 = local_2c[0];
          }
          uVar6 = (uint)*(char *)pppppppcVar9;
          goto LAB_009e7c21;
        }
      }
      local_3c = uVar6;
      uVar6 = 0xffffffff;
LAB_009e7c21:
      if (local_18 < 0x10) {
        ExceptionList = local_10;
        return uVar6;
      }
      uVar5 = local_18 + 1;
      pppppppcVar9 = local_2c[0];
      if (0xfff < uVar5) {
        pppppppcVar9 = (char *******)local_2c[0][-1];
        uVar5 = local_18 + 0x24;
        if ((char *)0x1f < (char *)((int)local_2c[0] + (-4 - (int)pppppppcVar9))) {
LAB_009e7c4b:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppppcVar9,uVar5);
      ExceptionList = local_10;
      return uVar6;
    }
    uVar6 = fgetc(*(FILE **)(in_ECX + 0x4c));
    if (uVar6 != 0xffffffff) {
      ExceptionList = local_10;
      return uVar6 & 0xff;
    }
  }
  ExceptionList = local_10;
  return 0xffffffff;
code_r0x009e7bd3:
  pppppppcVar9 = (char *******)local_2c;
  if (0xf < local_18) {
    pppppppcVar9 = local_2c[0];
  }
  uVar6 = (int)local_38 - (int)pppppppcVar9;
  if (local_1c < (uint)((int)local_38 - (int)pppppppcVar9)) {
    uVar6 = local_1c;
  }
  pppppppcVar9 = (char *******)local_2c;
  if (0xf < local_18) {
    pppppppcVar9 = local_2c[0];
  }
  local_1c = local_1c - uVar6;
  memmove(pppppppcVar9,(char *)((int)pppppppcVar9 + uVar6),local_1c + 1);
  local_34 = fgetc(*(FILE **)(iVar2 + 0x4c));
  uVar6 = local_3c;
  _Size = local_1c;
  local_3c = local_18;
  goto joined_r0x009e7a8a;
}

