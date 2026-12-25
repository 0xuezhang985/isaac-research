/* Static decompiler output; not original source. Address 0x006d4a00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

bool FUN_006d4a00(float param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  byte *******pppppppbVar5;
  byte *pbVar6;
  byte *******pppppppbVar7;
  bool bVar8;
  float local_38;
  float local_34;
  byte *******local_2c [4];
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af32ed;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar2 = *(int *)(in_ECX + 0x28);
  if (iVar2 != 0x29) {
    if (iVar2 == 0x61) {
      ExceptionList = &local_10;
      iVar2 = FUN_006ac8d0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
      goto LAB_006d4d66;
    }
    if ((iVar2 != 0xfe) && (iVar2 != 0x11b)) {
      if (iVar2 == 0x387) {
        if (*(int *)(in_ECX + 0x2c) != 1) {
          return true;
        }
        if ((param_1 == DAT_00c7b640) && (param_2 == DAT_00c7b644)) {
          return true;
        }
        ExceptionList = &local_10;
        iVar2 = FUN_0067f260();
        if (iVar2 != *(int *)(in_ECX + 0xbc0)) {
          ExceptionList = local_10;
          return false;
        }
        ExceptionList = local_10;
        return true;
      }
      if (iVar2 != 0x17) {
        return true;
      }
      if (*(int *)(in_ECX + 0x2c) != 3) {
        return true;
      }
      ExceptionList = &local_10;
      FUN_00452bf0(local_2c);
      local_8 = 0;
      iVar2 = FUN_006da7d0(local_1c - 2,2,&DAT_00b1cde4);
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = FUN_006da7d0(local_1c - 4,4,&DAT_00b1cddc);
        if (iVar2 == 0) {
          iVar2 = 3;
        }
        else {
          iVar2 = 2;
          if (*(char *)(in_ECX + 0x148) != '\0') {
            iVar2 = 0;
          }
        }
      }
      FUN_0067f1d0();
      pppppppbVar5 = local_2c[0];
      iVar3 = FUN_00423480("Attack",6);
      if (iVar3 == 0) {
        local_38 = 0.70710677;
        local_34 = 0.70710677;
        if (iVar2 == 1) {
          local_34 = -0.70710677;
        }
        if (*(char *)(in_ECX + 0x148) != '\0') {
          local_38 = -0.70710677;
        }
      }
      bVar8 = 0.0 <= local_34 * param_2 + local_38 * param_1;
      if (local_18 < 0x10) {
        ExceptionList = local_10;
        return bVar8;
      }
      uVar4 = local_18 + 1;
      pppppppbVar7 = pppppppbVar5;
      if (uVar4 < 0x1000) {
LAB_006d4bd4:
        FUN_00aef15c(pppppppbVar7,uVar4);
        ExceptionList = local_10;
        return bVar8;
      }
      pppppppbVar7 = (byte *******)pppppppbVar5[-1];
      uVar4 = local_18 + 0x24;
      if ((byte *)((int)pppppppbVar5 + (-4 - (int)pppppppbVar7)) < (byte *)0x20) goto LAB_006d4bd4;
      goto LAB_006d4d56;
    }
  }
  if (*(int *)(in_ECX + 0x7c) == 0) {
    local_18 = 0xf;
    local_2c[0] = (byte *******)0x0;
    local_1c = 0;
    ExceptionList = &local_10;
  }
  else {
    ExceptionList = &local_10;
    FUN_0040cf50(*(int *)(in_ECX + 0x7c));
  }
  pppppppbVar5 = (byte *******)local_2c;
  if (0xf < local_18) {
    pppppppbVar5 = local_2c[0];
  }
  pbVar6 = (byte *)&DAT_00b1cde4;
  uVar4 = local_1c;
  if (2 < local_1c) {
    uVar4 = 2;
  }
  while (uVar1 = uVar4 - 4, 3 < uVar4) {
    if (*pppppppbVar5 != *(byte *******)pbVar6) goto LAB_006d4c56;
    pppppppbVar5 = pppppppbVar5 + 1;
    pbVar6 = pbVar6 + 4;
    uVar4 = uVar1;
  }
  if (uVar1 == 0xfffffffc) {
LAB_006d4c8a:
    uVar4 = 0;
  }
  else {
LAB_006d4c56:
    bVar8 = *(byte *)pppppppbVar5 < *pbVar6;
    if ((*(byte *)pppppppbVar5 == *pbVar6) &&
       ((uVar1 == 0xfffffffd ||
        ((bVar8 = *(byte *)((int)pppppppbVar5 + 1) < pbVar6[1],
         *(byte *)((int)pppppppbVar5 + 1) == pbVar6[1] &&
         ((uVar1 == 0xfffffffe ||
          ((bVar8 = *(byte *)((int)pppppppbVar5 + 2) < pbVar6[2],
           *(byte *)((int)pppppppbVar5 + 2) == pbVar6[2] &&
           ((uVar1 == 0xffffffff ||
            (bVar8 = *(byte *)((int)pppppppbVar5 + 3) < pbVar6[3],
            *(byte *)((int)pppppppbVar5 + 3) == pbVar6[3])))))))))))) goto LAB_006d4c8a;
    uVar4 = -(uint)bVar8 | 1;
  }
  if (((uVar4 == 0) && (1 < local_1c)) && (local_1c < 3)) {
    iVar2 = 1;
  }
  else {
    pppppppbVar5 = (byte *******)local_2c;
    if (0xf < local_18) {
      pppppppbVar5 = local_2c[0];
    }
    pbVar6 = &DAT_00b60d94;
    uVar4 = local_1c;
    if (4 < local_1c) {
      uVar4 = 4;
    }
    while (uVar1 = uVar4 - 4, 3 < uVar4) {
      if (*pppppppbVar5 != *(byte *******)pbVar6) goto LAB_006d4cd6;
      pppppppbVar5 = pppppppbVar5 + 1;
      pbVar6 = pbVar6 + 4;
      uVar4 = uVar1;
    }
    if (uVar1 == 0xfffffffc) {
LAB_006d4d0a:
      uVar4 = 0;
    }
    else {
LAB_006d4cd6:
      bVar8 = *(byte *)pppppppbVar5 < *pbVar6;
      if ((*(byte *)pppppppbVar5 == *pbVar6) &&
         ((uVar1 == 0xfffffffd ||
          ((bVar8 = *(byte *)((int)pppppppbVar5 + 1) < pbVar6[1],
           *(byte *)((int)pppppppbVar5 + 1) == pbVar6[1] &&
           ((uVar1 == 0xfffffffe ||
            ((bVar8 = *(byte *)((int)pppppppbVar5 + 2) < pbVar6[2],
             *(byte *)((int)pppppppbVar5 + 2) == pbVar6[2] &&
             ((uVar1 == 0xffffffff ||
              (bVar8 = *(byte *)((int)pppppppbVar5 + 3) < pbVar6[3],
              *(byte *)((int)pppppppbVar5 + 3) == pbVar6[3])))))))))))) goto LAB_006d4d0a;
      uVar4 = -(uint)bVar8 | 1;
    }
    if (((uVar4 == 0) && (3 < local_1c)) && (local_1c < 5)) {
      iVar2 = 0;
      if (*(char *)(in_ECX + 0x148) == '\0') {
        iVar2 = 2;
      }
    }
    else {
      iVar2 = 3;
    }
  }
  if (0xf < local_18) {
    uVar4 = local_18 + 1;
    pppppppbVar5 = local_2c[0];
    if (0xfff < uVar4) {
      pppppppbVar5 = (byte *******)local_2c[0][-1];
      uVar4 = local_18 + 0x24;
      if ((byte *)0x1f < (byte *)((int)local_2c[0] + (-4 - (int)pppppppbVar5))) {
LAB_006d4d56:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppppbVar5,uVar4);
  }
LAB_006d4d66:
  if ((((0.0 <= param_1) || (iVar2 != 2)) &&
      (((param_1 <= 0.0 || (iVar2 != 0)) && ((param_2 <= 0.0 || (iVar2 != 1)))))) &&
     ((0.0 <= param_2 || (iVar2 != 3)))) {
    ExceptionList = local_10;
    return true;
  }
  ExceptionList = local_10;
  return false;
}

