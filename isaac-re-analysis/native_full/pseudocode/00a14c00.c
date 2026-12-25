/* Static decompiler output; not original source. Address 0x00a14c00 */

void FUN_00a14c00(char *param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  size_t _Size;
  char *pcVar10;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined8 local_38;
  char *local_30;
  char *local_2c;
  undefined4 *local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 *local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = (undefined4 *)0xffffffff;
  puStack_18 = &LAB_00b10dbd;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = in_ECX;
  local_28 = (undefined4 *)FUN_00a15040(param_1,in_ECX);
  if (local_28 == (undefined4 *)0x0) {
    local_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    local_38 = 0;
    puStack_3c = local_28;
    local_14 = local_28;
    FUN_00a152a0(&local_48);
    local_14 = (undefined4 *)0xffffffff;
    if (puStack_3c != (undefined4 *)0x0) {
      uVar4 = local_38._4_4_ - (int)puStack_3c & 0xfffffffc;
      puVar9 = puStack_3c;
      if (0xfff < uVar4) {
        puVar9 = (undefined4 *)puStack_3c[-1];
        uVar4 = uVar4 + 0x23;
        if (0x1f < (uint)((int)puStack_3c + (-4 - (int)puVar9))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar9,uVar4,uVar3);
    }
    iVar5 = *(int *)(in_ECX + 0x34) +
            ((*(int *)(in_ECX + 0x38) - *(int *)(in_ECX + 0x34)) / 0x18) * 0x18;
    puVar9 = (undefined4 *)(iVar5 + -0x18);
    pcVar10 = param_1;
    local_28 = puVar9;
    if (param_1 == (char *)0x0) {
      *puVar9 = 0;
      *(undefined4 *)(iVar5 + -0x14) = 1;
      *(undefined4 *)(iVar5 + -0x10) = param_2;
    }
    else {
      do {
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      local_30 = (char *)FUN_00a0f4e0();
      local_2c = param_1 + 1;
      pcVar10 = param_1;
      do {
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      strncpy(local_30,param_1,(size_t)(pcVar10 + (1 - (int)local_2c)));
      *puVar9 = local_30;
      *(undefined4 *)(iVar5 + -0x14) = 1;
      *(undefined4 *)(iVar5 + -0x10) = param_2;
    }
  }
  switch(param_2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    pcVar10 = "Getting the type size of a shader uniform texture is not supported";
    goto LAB_00a14da7;
  case 8:
  case 0xc:
  case 0x10:
    _Size = 4;
    break;
  case 9:
  case 0xd:
  case 0x11:
    _Size = 8;
    break;
  case 10:
  case 0xe:
  case 0x12:
    _Size = 0xc;
    break;
  case 0xb:
  case 0xf:
  case 0x13:
  case 0x14:
    _Size = 0x10;
    break;
  case 0x15:
  case 0x17:
    _Size = 0x18;
    break;
  case 0x16:
  case 0x1a:
    _Size = 0x20;
    break;
  case 0x18:
    _Size = 0x24;
    break;
  case 0x19:
  case 0x1b:
    _Size = 0x30;
    break;
  case 0x1c:
    _Size = 0x40;
    break;
  default:
    pcVar10 = "Unknown shader uniform type \'%d\' specified";
LAB_00a14da7:
    FUN_00a112c0(0x10,pcVar10);
    _Size = 0;
  }
  iVar5 = (int)(local_28[4] - local_28[3]) >> 2;
  if (iVar5 != 0) {
    piVar6 = *(int **)(local_28[3] + -4 + iVar5 * 4);
    piVar8 = param_3;
    uVar3 = _Size;
    while (uVar4 = uVar3 - 4, 3 < uVar3) {
      if (*piVar6 != *piVar8) goto LAB_00a14ded;
      piVar6 = piVar6 + 1;
      piVar8 = piVar8 + 1;
      uVar3 = uVar4;
    }
    if (uVar4 == 0xfffffffc) {
      ExceptionList = local_1c;
      return;
    }
LAB_00a14ded:
    in_ECX = local_24;
    if ((char)*piVar6 == (char)*piVar8) {
      if (uVar4 == 0xfffffffd) {
        ExceptionList = local_1c;
        return;
      }
      if (*(char *)((int)piVar6 + 1) == *(char *)((int)piVar8 + 1)) {
        if (uVar4 == 0xfffffffe) {
          ExceptionList = local_1c;
          return;
        }
        if (*(char *)((int)piVar6 + 2) == *(char *)((int)piVar8 + 2)) {
          if (uVar4 == 0xffffffff) {
            ExceptionList = local_1c;
            return;
          }
          if (*(char *)((int)piVar6 + 3) == *(char *)((int)piVar8 + 3)) {
            ExceptionList = local_1c;
            return;
          }
        }
      }
    }
  }
  local_2c = (char *)FUN_00a0f4e0();
  memcpy(local_2c,param_3,_Size);
  puVar9 = (undefined4 *)local_28[4];
  if (puVar9 == (undefined4 *)local_28[5]) {
    FUN_0042c920(puVar9,&local_2c);
  }
  else {
    *puVar9 = local_2c;
    local_28[4] = local_28[4] + 4;
  }
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(in_ECX + 0x40);
  iVar5 = *(int *)(in_ECX + 0x34);
  local_28 = (undefined4 *)0x0;
  iVar7 = *(int *)(local_24 + 0x38) - iVar5;
  iVar2 = iVar7 >> 0x1f;
  if (iVar7 / 0x18 + iVar2 != iVar2) {
    local_2c = (char *)0x0;
    do {
      local_30 = (char *)((*(int *)(local_2c + iVar5 + 0x10) - *(int *)(local_2c + iVar5 + 0xc) >> 2
                          ) + -1);
      piVar6 = *(int **)(local_24 + 0x44);
      if (piVar6 == *(int **)(local_24 + 0x48)) {
        FUN_0042c920(piVar6,&local_30);
      }
      else {
        *piVar6 = (int)local_30;
        *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + 4;
      }
      iVar5 = *(int *)(local_24 + 0x34);
      local_28 = (undefined4 *)((int)local_28 + 1);
      local_2c = local_2c + 0x18;
    } while (local_28 < (uint)((*(int *)(local_24 + 0x38) - iVar5) / 0x18));
  }
  ExceptionList = local_1c;
  return;
}

