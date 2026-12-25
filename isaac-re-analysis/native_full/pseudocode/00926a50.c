/* Static decompiler output; not original source. Address 0x00926a50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_00926a50(char *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 ****ppppuVar5;
  int in_ECX;
  char *pcVar6;
  undefined4 ****ppppuVar7;
  uint uVar8;
  undefined4 local_48;
  undefined1 local_44;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 ***local_30 [5];
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0a935;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 4))(1,local_18);
  }
  pcVar6 = param_1;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_0040ccd0(param_1,(int)pcVar6 - (int)(param_1 + 1));
  FUN_00a112c0(1,"Loading Repentance PersistentGameData from disk: %s.\n",param_1);
  piVar3 = (int *)FUN_00a24fd0(param_1);
  *(int **)(in_ECX + 4) = piVar3;
  if (piVar3 == (int *)0x0) {
    FUN_009262b0(1);
    cVar1 = FUN_0092c7e0(param_1);
    if (cVar1 == '\0') {
      FUN_00a112c0(1,"No Repentance PersistentGameData, trying to import AB+ save.\n");
      cVar1 = FUN_0092c550(param_1);
      if (cVar1 == '\0') {
        FUN_00a112c0(1,"No AB+ PersistentGameData, trying to import AB save.\n");
        cVar1 = FUN_0092c2c0(param_1);
        if (cVar1 == '\0') {
          FUN_00a112c0(1,"No AB PersistentGameData, trying to import Rebirth save.\n");
          FUN_0040c340(param_1);
          uVar8 = local_1c;
          ppppuVar7 = (undefined4 ****)local_30[0];
          local_34 = 0xf;
          local_38 = 4;
          local_48 = 0x2b706572;
          local_44 = 0;
          local_8 = 1;
          ppppuVar5 = local_30;
          if (0xf < local_1c) {
            ppppuVar5 = (undefined4 ****)local_30[0];
          }
          iVar4 = FUN_00836980(ppppuVar5,&local_48,4);
          if (iVar4 != -1) {
            FUN_00499580(iVar4,4,&DAT_00b1a4ec,0);
            ppppuVar7 = (undefined4 ****)local_30[0];
            uVar8 = local_1c;
          }
          ppppuVar5 = local_30;
          if (0xf < uVar8) {
            ppppuVar5 = ppppuVar7;
          }
          cVar1 = FUN_0092b2e0(ppppuVar5);
          if (cVar1 == '\0') {
            FUN_009262b0(1);
            FUN_00a112c0(1,
                         "No PersistentGameData found for any version of Isaac, creating new one.\n"
                        );
            FUN_009294f0();
            uVar2 = 0;
          }
          else {
            FUN_00a112c0(1,"Successfully imported Rebirth save!!\n");
            uVar2 = 0;
            if (*(char *)(in_ECX + 0xf8c) != '\0') {
              FUN_009294f0();
              uVar2 = *(undefined1 *)(in_ECX + 0xf8c);
            }
          }
          if (0xf < local_1c) {
            uVar8 = local_1c + 1;
            ppppuVar7 = (undefined4 ****)local_30[0];
            if (0xfff < uVar8) {
              ppppuVar7 = (undefined4 ****)local_30[0][-1];
              uVar8 = local_1c + 0x24;
              if (0x1f < (uint)((int)local_30[0] + (-4 - (int)ppppuVar7))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(ppppuVar7,uVar8);
          }
          ExceptionList = local_10;
          return uVar2;
        }
        pcVar6 = "Successfully imported from AB!\n";
      }
      else {
        pcVar6 = "Successfully imported from AB+!\n";
      }
    }
    else {
      pcVar6 = "Successfully imported!\n";
    }
    FUN_00a112c0(1,pcVar6);
    if (*(char *)(in_ECX + 0xf8c) == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    FUN_009294f0();
  }
  else {
    cVar1 = (**(code **)(*piVar3 + 0x30))();
    if ((cVar1 != '\0') && (iVar4 = _fileno((FILE *)piVar3[3]), -1 < iVar4)) {
      FUN_00a52890();
    }
    uVar2 = FUN_00926e90();
    piVar3 = *(int **)(in_ECX + 4);
    *(undefined1 *)(in_ECX + 0xf8c) = uVar2;
    cVar1 = (**(code **)(*piVar3 + 0x30))();
    if ((cVar1 != '\0') && (iVar4 = _fileno((FILE *)piVar3[3]), -1 < iVar4)) {
      FUN_00a52890();
    }
    (**(code **)(**(int **)(in_ECX + 4) + 0x34))();
  }
  ExceptionList = local_10;
  return *(undefined1 *)(in_ECX + 0xf8c);
}

