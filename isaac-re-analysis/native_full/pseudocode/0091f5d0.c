/* Static decompiler output; not original source. Address 0x0091f5d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0091f5d0(char *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  char *******pppppppcVar5;
  int iVar6;
  char *******pppppppcVar7;
  uint uVar8;
  char ******local_30 [4];
  int local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0a59d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  pcVar3 = param_1;
  if (0xf < *(uint *)(param_1 + 0x14)) {
    pcVar3 = *(char **)param_1;
  }
  if (*pcVar3 != '/') {
    return;
  }
  ExceptionList = &local_10;
  local_18 = uVar2;
  FUN_0040cf50(param_1);
  local_8 = 0;
  pppppppcVar5 = local_30;
  if (0xf < local_1c) {
    pppppppcVar5 = (char *******)local_30[0];
  }
  pppppppcVar7 = local_30;
  if (0xf < local_1c) {
    pppppppcVar7 = (char *******)local_30[0];
  }
  if (pppppppcVar7 != (char *******)((int)pppppppcVar5 + local_20)) {
    iVar6 = (int)pppppppcVar5 - (int)pppppppcVar7;
    do {
      iVar4 = tolower((int)*(char *)pppppppcVar7);
      *(char *)((int)pppppppcVar7 + iVar6) = (char)iVar4;
      pppppppcVar7 = (char *******)((int)pppppppcVar7 + 1);
    } while (pppppppcVar7 != (char *******)((int)pppppppcVar5 + local_20));
  }
  uVar8 = local_1c;
  pppppppcVar5 = (char *******)local_30[0];
  cVar1 = FUN_0040cae0(&DAT_00b79ecc,3,uVar2);
  if (cVar1 == '\0') {
    cVar1 = FUN_0040cae0(&DAT_00b79eac,4,uVar2);
    if (cVar1 == '\0') goto LAB_0091f723;
    iVar6 = rand();
    FUN_0040ccd0("Rolled a D20! Result = ",0x17);
    FUN_0059c4c0(iVar6 % 0x14 + 1);
    iVar6 = iVar6 % 0x14 + 0x1c;
  }
  else {
    iVar6 = rand();
    FUN_0040ccd0("Rolled a D6! Result = ",0x16);
    FUN_0059c4c0(iVar6 % 6 + 1);
    iVar6 = iVar6 % 6 + 0x16;
  }
  *(int *)(DAT_00c7169c + 0x4ccac) = iVar6;
  uVar8 = local_1c;
  pppppppcVar5 = (char *******)local_30[0];
LAB_0091f723:
  if (0xf < uVar8) {
    uVar2 = uVar8 + 1;
    pppppppcVar7 = pppppppcVar5;
    if (0xfff < uVar2) {
      pppppppcVar7 = (char *******)pppppppcVar5[-1];
      uVar2 = uVar8 + 0x24;
      if ((char *)0x1f < (char *)((int)pppppppcVar5 + (-4 - (int)pppppppcVar7))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppppcVar7,uVar2);
  }
  ExceptionList = local_10;
  return;
}

