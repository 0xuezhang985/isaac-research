/* Static decompiler output; not original source. Address 0x009f2ee0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009f2ee0(char *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float in_XMM2_Da;
  uint local_c4 [4];
  undefined4 local_b4;
  uint local_b0;
  int local_ac [4];
  undefined4 local_9c;
  uint local_98;
  char local_94 [128];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b101ab;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar3[(int)(local_94 + (-1 - (int)param_1))] = cVar1;
  } while (cVar1 != '\0');
  strstr(local_94,".ogv");
  pcVar3 = local_94;
  local_9c = 0;
  local_98 = 0xf;
  local_ac[0] = 0;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_0040ccd0(local_94,(int)pcVar3 - (int)(local_94 + 1));
  local_8 = 0;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_c4,local_ac);
  local_8._0_1_ = 1;
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_00a62910(puVar2);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_b0) {
    uVar6 = local_b0 + 1;
    uVar7 = local_c4[0];
    if (0xfff < uVar6) {
      uVar7 = *(uint *)(local_c4[0] - 4);
      uVar6 = local_b0 + 0x24;
      if (0x1f < (local_c4[0] - uVar7) - 4) goto LAB_009f3050;
    }
    FUN_00aef15c(uVar7,uVar6);
  }
  local_8 = -1;
  local_b4 = 0;
  local_b0 = 0xf;
  local_c4[0] = local_c4[0] & 0xffffff00;
  if (0xf < local_98) {
    uVar7 = local_98 + 1;
    iVar4 = local_ac[0];
    if (0xfff < uVar7) {
      iVar4 = *(int *)(local_ac[0] + -4);
      uVar7 = local_98 + 0x24;
      if (0x1f < (local_ac[0] - iVar4) - 4U) {
LAB_009f3050:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar7);
  }
  iVar4 = *(int *)(in_ECX + 4);
  if (iVar4 != 0) {
    if (in_XMM2_Da < 1.0) {
      if (0.0 < in_XMM2_Da) {
        *(float *)(iVar4 + 0x48) = in_XMM2_Da;
      }
      else {
        *(undefined4 *)(iVar4 + 0x48) = 0;
      }
    }
    else {
      *(undefined4 *)(iVar4 + 0x48) = 0x3f800000;
    }
  }
  iVar4 = *(int *)(in_ECX + 4);
  if (iVar4 != 0) {
    (**(code **)(**(int **)(iVar4 + 0x28) + 0x1c))();
    FUN_00aaaa90();
    *(undefined4 *)(iVar4 + 0x98) = 0;
    *(undefined4 *)(iVar4 + 0x94) = 0;
    iVar5 = (int)(*(float *)(iVar4 + 0x70) * 0.0);
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    else if (*(int *)(iVar4 + 0x6c) < iVar5) {
      iVar5 = *(int *)(iVar4 + 0x6c);
    }
    *(int *)(iVar4 + 0x88) = iVar5;
    *(undefined1 *)(iVar4 + 0x90) = 0;
    *(undefined1 *)(iVar4 + 0x74) = 0;
    *(undefined1 *)(in_ECX + 0x10) = 0;
    if (*(int *)(in_ECX + 4) != 0) {
      (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x28) + 0x18))();
      *(undefined1 *)(in_ECX + 0x10) = 1;
    }
  }
  ExceptionList = local_10;
  return;
}

