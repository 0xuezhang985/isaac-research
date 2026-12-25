/* Static decompiler output; not original source. Address 0x00599f80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00599f80(void)

{
  char ****_Str2;
  char ****ppppcVar1;
  char cVar2;
  char *****pppppcVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar6;
  char *pcVar7;
  char ****ppppcVar8;
  float fVar9;
  float fVar10;
  char ****local_2c;
  char *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;
  char *local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_2c = (char ****)0xb624dc;
  local_28 = "Body1AttackVert";
  local_24 = "Body2AttackHori";
  local_20 = "Body2AttackVert";
  local_1c = "Body3AttackHori";
  local_18 = "Body3AttackVert";
  fVar10 = *(float *)(*(int *)(in_ECX + 0x3bc) + 0x33c) - *(float *)(in_ECX + 0x33c);
  fVar9 = *(float *)(*(int *)(in_ECX + 0x3bc) + 0x340) - *(float *)(in_ECX + 0x340);
  if (ABS(fVar10) <= ABS(fVar9)) {
    uVar5 = (uint)(0.0 <= fVar9) * 2 + 1;
  }
  else {
    uVar5 = 2;
    if (fVar10 < 0.0) {
      uVar5 = 0;
    }
  }
  _Str2 = (&local_2c)[(uVar5 & 1) + (*(uint *)(in_ECX + 0x3ec) % 3) * 2];
  *(bool *)(in_ECX + 0x148) = uVar5 == 0;
  ppppcVar8 = _Str2;
  if (*(int *)(in_ECX + 0x7c) == 0) {
    local_18 = (char *)0xf;
    local_2c = (char ****)0x0;
    local_1c = (char *)0x0;
  }
  else {
    FUN_0040cf50();
  }
  do {
    ppppcVar1 = local_2c;
    cVar2 = *(char *)ppppcVar8;
    ppppcVar8 = (char ****)((int)ppppcVar8 + 1);
  } while (cVar2 != '\0');
  cVar2 = FUN_0040cae0(_Str2);
  if ((char *)0xf < local_18) {
    pppppcVar3 = (char *****)ppppcVar1;
    if (((char *)0xfff < local_18 + 1) &&
       (pppppcVar3 = (char *****)ppppcVar1[-1],
       (char *)0x1f < (char *)((int)ppppcVar1 + (-4 - (int)pppppcVar3)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    FUN_00aef15c(pppppcVar3);
  }
  if (cVar2 == '\0') {
    if (*(int *)(in_ECX + 0x7c) == 0) {
      local_2c = (char ****)0x0;
      local_18 = (char *)0xf;
      local_1c = (char *)0x0;
    }
    else {
      FUN_0040cf50();
    }
    pppppcVar3 = &local_2c;
    if ((char *)0xf < local_18) {
      pppppcVar3 = (char *****)local_2c;
    }
    iVar4 = strncmp((char *)pppppcVar3,(char *)_Str2,0xb);
    uVar6 = extraout_ECX;
    if ((char *)0xf < local_18) {
      pcVar7 = local_18 + 1;
      pppppcVar3 = (char *****)local_2c;
      if ((char *)0xfff < pcVar7) {
        pppppcVar3 = (char *****)local_2c[-1];
        pcVar7 = local_18 + 0x24;
        if ((char *)0x1f < (char *)((int)local_2c + (-4 - (int)pppppcVar3))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppcVar3,pcVar7);
      uVar6 = extraout_ECX_00;
    }
    if (iVar4 == 0) {
      if (*(int *)(in_ECX + 0x7c) != 0) {
        floor((double)*(float *)(in_ECX + 0x88));
        uVar6 = extraout_ECX_01;
      }
      FUN_005999b0(_Str2,uVar6);
      if (*(int *)(in_ECX + 0x7c) != 0) {
        FUN_00408e00();
        return;
      }
    }
    else {
      FUN_005999b0(_Str2,uVar6);
    }
  }
  return;
}

