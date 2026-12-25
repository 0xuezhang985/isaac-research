/* Static decompiler output; not original source. Address 0x007aa850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_007aa850(float *param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  void **ppvVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char cVar5;
  float *pfVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  undefined1 local_50 [8];
  float local_48;
  float local_44;
  float local_40;
  int local_3c;
  undefined *local_38;
  undefined1 local_34;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  fVar1 = DAT_00c7b644;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00affab5;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_44 = 0.0;
  local_40 = 0.0;
  ppvVar2 = &local_1c;
  puVar3 = &stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  switch(param_2) {
  case 0:
    local_3c._0_1_ = 'L';
    local_3c._1_1_ = 'e';
    local_3c._2_1_ = 'f';
    local_3c._3_1_ = 't';
    local_2c = 7;
    local_38 = &UNK_00657945;
    local_14 = 0;
    ExceptionList = &local_1c;
    puStack_20 = &stack0xfffffffc;
    break;
  case 1:
    local_2c = 8;
    local_3c._0_1_ = 'R';
    local_3c._1_1_ = 'i';
    local_3c._2_1_ = 'g';
    local_3c._3_1_ = 'h';
    local_38 = (undefined *)0x65794574;
    local_34 = 0;
    local_14 = 1;
    ExceptionList = &local_1c;
    puStack_20 = &stack0xfffffffc;
    break;
  case 2:
    local_2c = 8;
    local_3c._0_1_ = 'F';
    local_3c._1_1_ = 'o';
    local_3c._2_1_ = 'r';
    local_3c._3_1_ = 'e';
    local_38 = (undefined *)0x64616568;
    local_34 = 0;
    local_14 = 2;
    ExceptionList = &local_1c;
    puStack_20 = &stack0xfffffffc;
    break;
  case 4:
    ExceptionList = &local_1c;
    cVar5 = FUN_007706e0(0x2a6,0);
    ppvVar2 = ExceptionList;
    puVar4 = puStack_20;
    if (cVar5 != '\0') {
      local_44 = *(float *)(in_ECX + 0xe8) * -6.0;
      *param_1 = 0.0;
      goto LAB_007aab1b;
    }
  case 3:
    puStack_20 = puVar4;
    ExceptionList = ppvVar2;
    local_3c._0_1_ = 'M';
    local_3c._1_1_ = 'o';
    local_3c._2_1_ = 'u';
    local_3c._3_1_ = 't';
    local_2c = 5;
    local_38 = (undefined *)CONCAT22(local_38._2_2_,0x68);
    local_14 = 4;
    param_3 = &DAT_00c7b640;
    break;
  case 5:
    local_2c = 7;
    local_48 = -*param_3;
    local_44 = -param_3[1];
    local_3c = 0x736d6f4d;
    local_38 = &UNK_00657945;
    param_3 = &local_48;
    local_14 = 3;
    ExceptionList = &local_1c;
    puStack_20 = &stack0xfffffffc;
    break;
  case 6:
    local_3c._0_1_ = 'T';
    local_3c._1_1_ = 'r';
    local_3c._2_1_ = 'a';
    local_3c._3_1_ = 'c';
    local_2c = 7;
    local_38 = (undefined *)0x726f74;
    local_14 = 5;
    param_3 = &DAT_00c7b640;
    ExceptionList = &local_1c;
    puStack_20 = &stack0xfffffffc;
    break;
  case 0xffffffff:
    *param_1 = DAT_00c7b640;
    param_1[1] = fVar1;
    return param_1;
  default:
    goto switchD_007aa8b0_default;
  }
  local_28 = 0xf;
  pfVar6 = (float *)FUN_0075af10(local_50,&local_3c,1,param_3);
  local_40 = *pfVar6 / 0.65;
  local_44 = pfVar6[1] / 0.65;
  ppvVar2 = ExceptionList;
  puVar3 = puStack_20;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    iVar7 = local_3c;
    if (0xfff < uVar8) {
      iVar7 = *(int *)(local_3c + -4);
      uVar8 = local_28 + 0x24;
      if (0x1f < (local_3c - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar7,uVar8);
    ppvVar2 = ExceptionList;
    puVar3 = puStack_20;
  }
switchD_007aa8b0_default:
  puStack_20 = puVar3;
  ExceptionList = ppvVar2;
  if (*(char *)(in_ECX + 0x1570) != '\0') {
    pfVar6 = (float *)FUN_00782630(local_50);
    local_40 = local_40 + *pfVar6 / 0.65;
    local_44 = pfVar6[1] / 0.65 + local_44;
  }
  *param_1 = local_40;
LAB_007aab1b:
  param_1[1] = local_44;
  ExceptionList = local_1c;
  return param_1;
}

