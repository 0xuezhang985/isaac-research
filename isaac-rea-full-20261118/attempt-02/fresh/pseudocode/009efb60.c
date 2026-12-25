/* Static decompiler output; not original source. Address 0x009efb60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009efb60(undefined4 *param_1)

{
  undefined1 *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_ECX;
  char *pcVar7;
  char *local_148 [4];
  undefined4 local_138;
  uint local_134;
  undefined1 local_130 [268];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0ff00;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar3;
  puVar1 = &stack0xfffffffc;
  if (in_ECX != param_1) {
    puVar4 = param_1 + 4;
    if (0xf < (uint)param_1[5]) {
      param_1 = (undefined4 *)*param_1;
    }
    FUN_0040ccd0(param_1,*puVar4);
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  puVar4 = in_ECX;
  if (0xf < (uint)in_ECX[5]) {
    puVar4 = (undefined4 *)*in_ECX;
  }
  FUN_0041e420(local_130,0x104,&DAT_00b62fdc,puVar4,uVar3);
  FUN_00a1ad90();
  cVar2 = FUN_00a1a730(local_130,0);
  if (cVar2 == '\0') {
    FUN_00a112c0(0x10,"Failed to load font: %s \n",local_130);
  }
  iVar5 = in_ECX[0x19];
  if (iVar5 == 0) {
    iVar5 = FUN_00a0f4c0(0x128);
    local_14 = 0;
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      FUN_004074c0();
      local_14 = CONCAT31(local_14._1_3_,1);
      *(undefined4 *)(iVar5 + 0x114) = 0;
      *(undefined4 *)(iVar5 + 0x118) = 0;
      *(undefined4 *)(iVar5 + 0x11c) = 0;
      *(int *)(iVar5 + 0x120) = 0;
      *(undefined4 *)(iVar5 + 0x124) = 0;
      iVar6 = FUN_00a0f4c0(0x1c);
      *(int *)iVar6 = iVar6;
      *(int *)(iVar6 + 4) = iVar6;
      *(int *)(iVar6 + 8) = iVar6;
      *(undefined2 *)(iVar6 + 0xc) = 0x101;
      *(int *)(iVar5 + 0x120) = iVar6;
    }
    local_14 = 0xffffffff;
    in_ECX[0x19] = iVar5;
    local_138 = 0;
    local_134 = 0xf;
    local_148[0] = (char *)0x0;
    local_148[0] = (char *)FUN_0040cf00();
    local_138 = 0x16;
    local_134 = 0x1f;
    builtin_strncpy(local_148[0],"gfx/ui/text_icons.anm2",0x17);
    local_14 = 2;
    FUN_0040bd50(local_148,1);
    if (0xf < local_134) {
      uVar3 = local_134 + 1;
      pcVar7 = local_148[0];
      if (0xfff < uVar3) {
        pcVar7 = *(char **)(local_148[0] + -4);
        uVar3 = local_134 + 0x24;
        if ((char *)0x1f < local_148[0] + (-4 - (int)pcVar7)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar7,uVar3);
    }
    iVar5 = in_ECX[0x19];
  }
  *(float *)(iVar5 + 0x114) = (float)*(ushort *)(in_ECX + 0xb);
  ExceptionList = local_1c;
  return;
}

