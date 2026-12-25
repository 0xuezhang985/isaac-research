/* Static decompiler output; not original source. Address 0x0071ee90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0071ee90(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  int in_ECX;
  char *pcVar5;
  byte *pbVar6;
  uint uVar7;
  int *piVar8;
  bool bVar9;
  undefined1 local_40 [8];
  int local_38;
  int local_34;
  undefined4 local_30;
  char *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af32ed;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(uint *)(in_ECX + 0x24) < 0x1c0) {
    *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + *(uint *)(in_ECX + 0x24) * 4) = 1000;
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (char *)0x0;
  local_34 = in_ECX;
  local_2c[0] = (char *)FUN_0040cf00(local_14);
  local_1c = 0x16;
  local_18 = 0x1f;
  builtin_strncpy(local_2c[0],"gfx/grid/grid_tnt.anm2",0x17);
  local_8 = 0;
  FUN_0040bd50(local_2c,1);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
    uVar7 = local_18 + 1;
    pcVar5 = local_2c[0];
    if (0xfff < uVar7) {
      pcVar5 = *(char **)(local_2c[0] + -4);
      uVar7 = local_18 + 0x24;
      if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar5)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar5,uVar7);
  }
  local_1c = 0;
  piVar8 = (int *)(DAT_00c7169c + 0x2a670);
  local_18 = 0xf;
  local_2c[0] = (char *)((uint)local_2c[0] & 0xffffff00);
  local_30 = 0x3e801b00;
  _Find_lower_bound<>(local_40,&local_30);
  if (((*(char *)(local_38 + 0xd) == '\0') && (*(uint *)(local_38 + 0x10) < 0x3e801b01)) &&
     (local_38 != *piVar8)) {
    local_38 = local_38 + 0x18;
  }
  else {
    local_38 = FUN_00694fb0(1000,0,0);
  }
  if (local_38 != 0) {
    FUN_0069ba90(local_38);
  }
  pbVar2 = *(byte **)(in_ECX + 0x74);
  if (pbVar2 != (byte *)0x0) {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pbVar6 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar4;
      bVar9 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_0071f028:
        uVar7 = -(uint)bVar9 | 1;
        goto LAB_0071f02d;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar9 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_0071f028;
      pbVar4 = pbVar4 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_0071f02d:
    if ((uVar7 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x84) != '\0'))))
    goto LAB_0071f059;
  }
  cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x84) = 1;
  }
LAB_0071f059:
  *(uint *)(local_34 + 0x154) = (uint)(*(int *)(local_34 + 0xc) < 4) * 4 + -1;
  ExceptionList = local_10;
  return;
}

