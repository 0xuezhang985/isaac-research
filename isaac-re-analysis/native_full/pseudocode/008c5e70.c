/* Static decompiler output; not original source. Address 0x008c5e70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008c5e70(undefined4 *param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 *in_ECX;
  byte *pbVar8;
  char *pcVar9;
  uint uVar10;
  bool bVar11;
  float fVar12;
  undefined4 *puVar13;
  int local_40;
  char *local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af19c5;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_24 = uVar6;
  local_3c[0] = (char *)FUN_0040cf00(uVar6);
  local_2c = 0x22;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/BestiaryMenu.anm2",0x23);
  local_14 = 0;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar10 = local_28 + 1;
    pcVar9 = local_3c[0];
    if (0xfff < uVar10) {
      pcVar9 = *(char **)(local_3c[0] + -4);
      uVar10 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar9)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar9,uVar10);
  }
  pbVar3 = (byte *)in_ECX[0xf];
  if (pbVar3 == (byte *)0x0) {
LAB_008c5fab:
    cVar5 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x13) = 1;
    }
  }
  else {
    pbVar7 = pbVar3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar7 = *(byte **)pbVar3;
    }
    pbVar8 = &DAT_00b1bc54;
    do {
      bVar2 = *pbVar7;
      bVar11 = bVar2 < *pbVar8;
      if (bVar2 != *pbVar8) {
LAB_008c5f90:
        uVar10 = -(uint)bVar11 | 1;
        goto LAB_008c5f95;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar11 = bVar2 < pbVar8[1];
      if (bVar2 != pbVar8[1]) goto LAB_008c5f90;
      pbVar7 = pbVar7 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar2 != 0);
    uVar10 = 0;
LAB_008c5f95:
    if ((uVar10 != 0) || ((pbVar3[0x34] != 0 && (*(char *)(in_ECX + 0x13) == '\0'))))
    goto LAB_008c5fab;
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00(uVar6);
  local_2c = 0x18;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/Death Screen.anm2",0x19);
  local_14 = 1;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar6 = local_28 + 1;
    pcVar9 = local_3c[0];
    if (0xfff < uVar6) {
      pcVar9 = *(char **)(local_3c[0] + -4);
      uVar6 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar9)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar9,uVar6);
  }
  pbVar3 = (byte *)in_ECX[0x54];
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
  if (pbVar3 != (byte *)0x0) {
    pbVar7 = pbVar3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar7 = *(byte **)pbVar3;
    }
    pcVar9 = "Diary";
    do {
      bVar2 = *pbVar7;
      bVar11 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) {
LAB_008c60b8:
        uVar6 = -(uint)bVar11 | 1;
        goto LAB_008c60bd;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar11 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_008c60b8;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
    uVar6 = 0;
LAB_008c60bd:
    if ((uVar6 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x58) != '\0'))))
    goto LAB_008c60fa;
  }
  cVar5 = FUN_0040a5d0("Diary",1);
  if (cVar5 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x58) = 1;
  }
LAB_008c60fa:
  iVar4 = DAT_00c7169c;
  local_40 = **(int **)(DAT_00c7169c + 0x2a670);
  if ((int *)local_40 != *(int **)(DAT_00c7169c + 0x2a670)) {
    fVar12 = 0.0;
    do {
      if (((-1 < *(int *)(local_40 + 0x7c)) && (*(float *)(local_40 + 0x68) != fVar12)) &&
         (*(char *)(local_40 + 0x100) != '\0')) {
        puVar1 = (undefined4 *)(local_40 + 0x10);
        if (*(char *)(local_40 + 0x44) == '\0') {
          puVar13 = (undefined4 *)in_ECX[0xd5];
          if (puVar13 == (undefined4 *)in_ECX[0xd6]) goto LAB_008c6184;
          *puVar13 = *puVar1;
          in_ECX[0xd5] = in_ECX[0xd5] + 4;
        }
        else {
          puVar13 = (undefined4 *)in_ECX[0xd8];
          if (puVar13 == (undefined4 *)in_ECX[0xd9]) {
LAB_008c6184:
            FUN_0042c920(puVar13,puVar1);
            fVar12 = 0.0;
          }
          else {
            *puVar13 = *puVar1;
            in_ECX[0xd8] = in_ECX[0xd8] + 4;
          }
        }
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_40);
    } while (local_40 != *(int *)(iVar4 + 0x2a670));
  }
  uVar6 = ((int)(in_ECX[0xd5] - in_ECX[0xd4]) >> 2) - 1;
  in_ECX[0xd1] = 0;
  in_ECX[0xd2] = 0;
  in_ECX[0xd3] = (-(uint)(uVar6 != 0) & uVar6) >> 4;
  in_ECX[0xda] = 0;
  in_ECX[0xdb] = 0;
  in_ECX[0xdc] = 0;
  in_ECX[0xdd] = 0;
  FUN_008c8c70();
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  ExceptionList = local_1c;
  return;
}

