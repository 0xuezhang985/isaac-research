/* Static decompiler output; not original source. Address 0x00a51dc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a51dc0(undefined4 *param_1)

{
  uint *puVar1;
  void *pvVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  code *pcVar6;
  char *pcVar7;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1237d;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  switch(*param_1) {
  case 0:
  case 1:
    if (param_1[0x2a] == 0) {
      pcVar5 = "Unknown";
      if ((char *)param_1[0x26] != (char *)0x0) {
        pcVar5 = (char *)param_1[0x26];
      }
      FUN_00a112c0(8,"Failed to get leaderboard \'%s\': %s\n",param_1[0x28],pcVar5);
    }
    else {
      (**(code **)(DAT_00c5ab20 + 0xc))(0xffffffff);
      local_8 = 0;
      iVar3 = DAT_00c12934 + 1;
      *(int *)param_1[0x2a] = DAT_00c12934;
      DAT_00c12934 = iVar3;
      local_28 = (undefined4 *)param_1[0x2a];
      local_2c = *local_28;
      FUN_005cc810(&local_20,&local_2c);
      local_8 = 1;
      (**(code **)(DAT_00c5ab20 + 0x10))();
      local_8 = 0xffffffff;
    }
    if (param_1[0x28] != 0) {
      FUN_00aef15c(param_1[0x28],1);
      param_1[0x28] = 0;
    }
    if ((code *)param_1[2] != (code *)0x0) {
      (*(code *)param_1[2])(param_1[0x2a],param_1[3]);
    }
    goto switchD_00a51df8_default;
  case 2:
    pcVar6 = (code *)param_1[2];
    if (pcVar6 == (code *)0x0) goto switchD_00a51df8_default;
    if (param_1[0x2a] != 0) {
      local_8 = 2;
      FUN_00a648b0(0,0);
      param_1[0x2a] = 0;
    }
    local_8 = 0xffffffff;
    if (param_1[0x26] == 0) {
      local_1c = param_1[0x28];
      local_20 = param_1[0x29];
      local_24 = param_1[1];
      (*pcVar6)(&local_24,param_1[3]);
      goto switchD_00a51df8_default;
    }
    iVar3 = FUN_00a51d10(param_1[1]);
    pcVar5 = "Unknown";
    if ((char *)param_1[0x26] != (char *)0x0) {
      pcVar5 = (char *)param_1[0x26];
    }
    if (iVar3 == 0) {
      pcVar4 = "Unknown";
      pcVar7 = "Failed to upload score to leaderboard \'%s\': %s\n";
    }
    else {
      pcVar4 = *(char **)(iVar3 + 4);
      pcVar7 = "Failed to upload score to leaderboard \'%s\': %s\n";
    }
    break;
  case 3:
  case 4:
  case 5:
    pcVar6 = (code *)param_1[2];
    if (pcVar6 == (code *)0x0) {
      pvVar2 = (void *)param_1[0x2a];
      if (pvVar2 != (void *)0x0) {
        puVar1 = (uint *)((int)pvVar2 + -4);
        local_8 = 3;
        _eh_vector_destructor_iterator_(pvVar2,0x18,*puVar1,FUN_00a51460);
        FUN_00aef15c(puVar1,*puVar1 * 0x18 + 4);
        local_8 = 0xffffffff;
        param_1[0x2a] = 0;
      }
      goto switchD_00a51df8_default;
    }
    if (param_1[0x26] == 0) {
      local_20 = param_1[0x28];
      local_1c = param_1[0x2a];
      local_24 = param_1[1];
      (*pcVar6)(&local_24,param_1[3]);
      goto switchD_00a51df8_default;
    }
    iVar3 = FUN_00a51d10(param_1[1]);
    pcVar5 = "Unknown";
    if ((char *)param_1[0x26] != (char *)0x0) {
      pcVar5 = (char *)param_1[0x26];
    }
    if (iVar3 == 0) {
      pcVar4 = "Unknown";
      pcVar7 = "Failed to download entries from leaderboard \'%s\': %s\n";
    }
    else {
      pcVar4 = *(char **)(iVar3 + 4);
      pcVar7 = "Failed to download entries from leaderboard \'%s\': %s\n";
    }
    break;
  case 6:
    pcVar6 = (code *)param_1[2];
    if (pcVar6 == (code *)0x0) goto switchD_00a51df8_default;
    if (param_1[0x26] == 0) {
      local_28 = (undefined4 *)param_1[1];
      (*pcVar6)(&local_28,param_1[3],local_18);
      goto switchD_00a51df8_default;
    }
    iVar3 = FUN_00a51d10((undefined4 *)param_1[1]);
    pcVar5 = "Unknown";
    if ((char *)param_1[0x26] != (char *)0x0) {
      pcVar5 = (char *)param_1[0x26];
    }
    if (iVar3 == 0) {
      pcVar4 = "Unknown";
    }
    else {
      pcVar4 = *(char **)(iVar3 + 4);
    }
    pcVar7 = "Failed to attach UGC to leaderboard \'%s\': %s\n";
    break;
  default:
    goto switchD_00a51df8_default;
  }
  FUN_00a112c0(8,pcVar7,pcVar4,pcVar5);
  (*pcVar6)(0,param_1[3]);
switchD_00a51df8_default:
  FUN_00a521f0(param_1);
  ExceptionList = local_10;
  return;
}

