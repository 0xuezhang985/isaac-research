/* Static decompiler output; not original source. Address 0x009aef10 */

int FUN_009aef10(undefined4 param_1,int param_2,char param_3)

{
  uint *puVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  int local_1c;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0e27d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (((*(char *)(in_ECX + 0x390) == '\0') || (*(int *)(in_ECX + 0x38c) < 1)) || (param_3 != '\0'))
  {
    FUN_009aed50(param_1,param_2);
  }
  if ((*(int *)(in_ECX + 0x388) < 0) ||
     (cVar3 = FUN_009b1220(*(int *)(in_ECX + 0x364) + *(int *)(in_ECX + 0x388) * 0x48,param_1,
                           param_2), cVar3 == '\0')) {
    ExceptionList = local_10;
    return 0;
  }
  iVar7 = *(int *)(in_ECX + 0x388);
  iVar5 = *(int *)(in_ECX + 0x38c) + 1;
  *(int *)(in_ECX + 0x38c) = iVar5;
  *(undefined4 *)(in_ECX + 0x388) = 0xffffffff;
  if ((*(char *)(in_ECX + 0x390) != '\0') && (iVar5 < 2)) {
    iVar8 = iVar7 * 0x48;
    FUN_009b0b00(&local_1c,*(undefined4 *)(*(int *)(in_ECX + 0x364) + 4 + iVar8),0);
    local_8 = 0;
    FUN_009b1b20(local_1c,local_18,uVar4);
    iVar5 = local_1c;
    if (local_1c != local_18) {
      do {
        cVar3 = FUN_009b0180(iVar5 + 8,*(undefined4 *)(iVar5 + 0x18));
        if (((cVar3 != '\0') && (iVar6 = FUN_009b0440(iVar5 + 0x28), iVar6 < 2)) &&
           ((*(uint *)(param_2 + (*(uint *)(iVar5 + 0x24) >> 5) * 4) &
            1 << ((byte)*(uint *)(iVar5 + 0x24) & 0x1f)) != 0)) {
          iVar5 = FUN_009b0330(iVar5);
          *(undefined4 *)(in_ECX + 0x388) = *(undefined4 *)(iVar5 + 4);
          *(undefined1 *)(iVar5 + 0x3c) = 1;
          FUN_009af980(iVar5);
          uVar4 = *(uint *)(iVar5 + 0x24);
          if (7 < uVar4) {
            FUN_0042a030();
            pcVar2 = (code *)swi(3);
            iVar7 = (*pcVar2)();
            return iVar7;
          }
          puVar1 = (uint *)(*(int *)(in_ECX + 0x364) + iVar8 + 0x1c + (uVar4 >> 5) * 4);
          *puVar1 = *puVar1 | 1 << ((byte)uVar4 & 0x1f);
          break;
        }
        iVar5 = iVar5 + 0x48;
      } while (iVar5 != local_18);
    }
    FUN_007527b0();
  }
  ExceptionList = local_10;
  return *(int *)(in_ECX + 0x364) + iVar7 * 0x48;
}

