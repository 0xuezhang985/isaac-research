/* Static decompiler output; not original source. Address 0x0091f780 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0091f780(void)

{
  char *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int *piVar7;
  int in_ECX;
  undefined4 ****ppppuVar8;
  uint uVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined8 local_3c;
  int *local_34;
  undefined4 ***local_30;
  undefined4 ***local_2c [4];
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
  if (DAT_00c72620 == '\0') {
    FUN_0041e420(&DAT_00c72620,0x400,&DAT_00b60c28,&DAT_00c72a28,"mute_list.txt",local_14);
  }
  local_34 = (int *)(in_ECX + 0x620);
  iVar4 = *local_34;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_34,*(undefined4 *)(iVar4 + 4));
  *(int *)(iVar4 + 4) = iVar4;
  *(int *)iVar4 = iVar4;
  *(int *)(iVar4 + 8) = iVar4;
  *(undefined4 *)(in_ECX + 0x624) = 0;
  piVar3 = (int *)FUN_00a24fd0(&DAT_00c72620);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x10))();
    pcVar10 = strchr_exref;
    while (cVar2 == '\0') {
      iVar4 = (**(code **)(*piVar3 + 0x18))(&DAT_00c93a50,0x400);
      if (iVar4 != 0) {
        puVar5 = (undefined1 *)(*pcVar10)(&DAT_00c93a50,0xd);
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = 0;
        }
        puVar5 = (undefined1 *)(*pcVar10)(&DAT_00c93a50,10);
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = 0;
        }
        local_1c = 0;
        local_18 = 0xf;
        local_2c[0] = (undefined4 ****)0x0;
        pcVar1 = &DAT_00c93a50;
        do {
          pcVar6 = pcVar1;
          pcVar1 = pcVar6 + 1;
        } while (*pcVar6 != '\0');
        FUN_0040ccd0(&DAT_00c93a50,pcVar6 + -0xc93a50);
        local_8 = 0;
        piVar7 = _errno();
        ppppuVar8 = local_2c;
        if (0xf < local_18) {
          ppppuVar8 = (undefined4 ****)local_2c[0];
        }
        *piVar7 = 0;
        uVar11 = strtoull(ppppuVar8,&local_30,10);
        if (ppppuVar8 == (undefined4 ****)local_30) {
          std::_Xinvalid_argument("invalid stoull argument");
          pcVar10 = (code *)swi(3);
          (*pcVar10)();
          return;
        }
        if (*piVar7 == 0x22) {
                    /* WARNING: Subroutine does not return */
          std::_Xout_of_range("stoull argument out of range");
        }
        local_3c = uVar11;
        puVar5 = (undefined1 *)FUN_008fd7a0(&local_3c);
        local_8 = 0xffffffff;
        *puVar5 = 1;
        if (0xf < local_18) {
          uVar9 = local_18 + 1;
          ppppuVar8 = (undefined4 ****)local_2c[0];
          if (0xfff < uVar9) {
            ppppuVar8 = (undefined4 ****)local_2c[0][-1];
            uVar9 = local_18 + 0x24;
            if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)ppppuVar8))) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(ppppuVar8,uVar9);
        }
        local_1c = 0;
        local_18 = 0xf;
        local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
        pcVar10 = strchr_exref;
      }
      cVar2 = (**(code **)(*piVar3 + 0x10))();
    }
    (**(code **)*piVar3)(1);
  }
  ExceptionList = local_10;
  return;
}

