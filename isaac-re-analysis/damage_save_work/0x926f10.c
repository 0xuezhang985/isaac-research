
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00926f10(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  int local_74 [10];
  int local_4c;
  int local_48;
  int local_28;
  int local_24 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b0a991;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  (**(code **)(*param_1 + 0x14))(local_24,1,0x10,local_14);
  piVar3 = &DAT_00b1b98c;
  piVar4 = local_24;
  uVar5 = 0xc;
  do {
    if (*piVar3 != *piVar4) {
      piVar3 = &DAT_00b1b9a0;
      piVar4 = local_24;
      uVar5 = 0xc;
      goto LAB_00926f90;
    }
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = 3 < uVar5;
    uVar5 = uVar5 - 4;
  } while (bVar6);
  uVar5 = 6;
  local_48 = 9;
  goto LAB_00927011;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar5 < 4;
    uVar5 = uVar5 - 4;
    if (bVar6) break;
LAB_00926f90:
    if (*piVar3 != *piVar4) {
      piVar3 = &DAT_00b1b9b4;
      piVar4 = local_24;
      uVar5 = 0xc;
      goto LAB_00926fc0;
    }
  }
  uVar5 = 7;
  local_48 = 10;
  goto LAB_00927011;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar5 < 4;
    uVar5 = uVar5 - 4;
    if (bVar6) break;
LAB_00926fc0:
    if (*piVar3 != *piVar4) {
      piVar3 = &DAT_00b7ab6c;
      piVar4 = local_24;
      uVar5 = 0xc;
      do {
        if (*piVar3 != *piVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(1,"PersistentGameData wrong file header (%.16s)\n",local_24);
        }
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 1;
        bVar6 = 3 < uVar5;
        uVar5 = uVar5 - 4;
      } while (bVar6);
      uVar5 = 9;
      local_48 = 0xb;
      goto LAB_00927011;
    }
  }
  uVar5 = 8;
  local_48 = 10;
LAB_00927011:
  iVar2 = FUN_00683580(0x10,4);
  (**(code **)(*param_1 + 0xc))(0xfffffffc,2);
  local_74[0] = 0;
  (**(code **)(*param_1 + 0x14))(local_74,4,1);
  if (local_74[0] != iVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(1,"[warn] PersistentGameData checksum invalid!\n");
  }
  if (uVar5 < 9) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(1,"[warn] Unsuported save version (probably an AB or Rebirth save)!\n");
  }
  (**(code **)(*param_1 + 0xc))(0x10,0);
  (**(code **)(*param_1 + 0x14))(local_28 + 0xf84,4,1);
  local_4c = 0;
  cVar1 = (**(code **)(*param_1 + 0x10))();
  if (((cVar1 == '\0') && (-1 < local_4c)) && (local_4c < local_48)) {
    (**(code **)(*param_1 + 0x14))(&local_4c,4,1);
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(1,"Reading chunk %d\n",local_4c);
  }
  (**(code **)(*param_1 + 0x14))(local_28 + 0xf88,4,1);
  ExceptionList = local_10;
  return 1;
}

