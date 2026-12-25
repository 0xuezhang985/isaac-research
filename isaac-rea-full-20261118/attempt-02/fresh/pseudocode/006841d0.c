/* Static decompiler output; not original source. Address 0x006841d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_006841d0(undefined4 param_1,undefined1 param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int ****ppppiVar5;
  int iVar6;
  undefined4 in_ECX;
  char ****ppppcVar7;
  char ****ppppcVar8;
  bool bVar9;
  char ***local_44 [4];
  int local_34;
  uint local_30;
  int ***local_2c [4];
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af824d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar3;
  FUN_00684590(local_44,param_1,in_ECX);
  local_8 = 0;
  if (local_34 == 0) goto LAB_00684346;
  local_2c[0] = (int ***)0x0;
  ppppcVar8 = local_44;
  if (0xf < local_30) {
    ppppcVar8 = (char ****)local_44[0];
  }
  local_1c = 0;
  local_18 = 0xf;
  ppppcVar7 = ppppcVar8;
  do {
    cVar1 = *(char *)ppppcVar7;
    ppppcVar7 = (char ****)((int)ppppcVar7 + 1);
  } while (cVar1 != '\0');
  FUN_0040ccd0(ppppcVar8,(int)ppppcVar7 - (int)((int)ppppcVar8 + 1));
  if (local_1c == 0) {
LAB_00684309:
    param_2 = 0;
  }
  else {
    ppppiVar5 = local_2c;
    if (0xf < local_18) {
      ppppiVar5 = (int ****)local_2c[0];
    }
    if (local_1c == 4) {
      if ((*ppppiVar5 == (int ***)0x65757274) ||
         ((((bVar2 = (byte)*ppppiVar5, bVar9 = bVar2 < 0x74, bVar2 == 0x74 &&
            (bVar9 = *(byte *)((int)ppppiVar5 + 1) < 0x72, *(byte *)((int)ppppiVar5 + 1) == 0x72))
           && (bVar9 = *(byte *)((int)ppppiVar5 + 2) < 0x75, *(byte *)((int)ppppiVar5 + 2) == 0x75))
          && (bVar9 = *(byte *)((int)ppppiVar5 + 3) < 0x65, *(byte *)((int)ppppiVar5 + 3) == 0x65)))
         ) {
        uVar4 = 0;
      }
      else {
        uVar4 = -(uint)bVar9 | 1;
      }
      if (uVar4 != 0) goto LAB_006842a6;
    }
    else {
LAB_006842a6:
      ppppiVar5 = local_2c;
      if (0xf < local_18) {
        ppppiVar5 = (int ****)local_2c[0];
      }
      if (local_1c == 4) {
        if ((*ppppiVar5 == (int ***)0x65757254) ||
           (((bVar2 = (byte)*ppppiVar5, bVar9 = bVar2 < 0x54, bVar2 == 0x54 &&
             (bVar9 = *(byte *)((int)ppppiVar5 + 1) < 0x72, *(byte *)((int)ppppiVar5 + 1) == 0x72))
            && ((bVar9 = *(byte *)((int)ppppiVar5 + 2) < 0x75, *(byte *)((int)ppppiVar5 + 2) == 0x75
                && (bVar9 = *(byte *)((int)ppppiVar5 + 3) < 0x65,
                   *(byte *)((int)ppppiVar5 + 3) == 0x65)))))) {
          uVar4 = 0;
        }
        else {
          uVar4 = -(uint)bVar9 | 1;
        }
        if (uVar4 == 0) goto LAB_00684305;
      }
      ppppiVar5 = local_2c;
      if (0xf < local_18) {
        ppppiVar5 = (int ****)local_2c[0];
      }
      iVar6 = atoi((char *)ppppiVar5);
      if (iVar6 == 0) goto LAB_00684309;
    }
LAB_00684305:
    param_2 = 1;
  }
  if (0xf < local_18) {
    uVar4 = local_18 + 1;
    ppppiVar5 = (int ****)local_2c[0];
    if (0xfff < uVar4) {
      ppppiVar5 = (int ****)local_2c[0][-1];
      uVar4 = local_18 + 0x24;
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)ppppiVar5))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppiVar5,uVar4,uVar3);
  }
LAB_00684346:
  if (0xf < local_30) {
    uVar4 = local_30 + 1;
    ppppcVar8 = (char ****)local_44[0];
    if (0xfff < uVar4) {
      ppppcVar8 = (char ****)local_44[0][-1];
      uVar4 = local_30 + 0x24;
      if ((char *)0x1f < (char *)((int)local_44[0] + (-4 - (int)ppppcVar8))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppcVar8,uVar4,uVar3);
  }
  ExceptionList = local_10;
  return param_2;
}

