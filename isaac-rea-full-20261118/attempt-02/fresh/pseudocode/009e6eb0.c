/* Static decompiler output; not original source. Address 0x009e6eb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009e6eb0(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined2 *puVar10;
  uint *puVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  char *pcVar16;
  undefined4 uVar17;
  uint *_Memory;
  int local_554 [2];
  basic_ostream<char,std::char_traits<char>_> local_54c [72];
  int local_504;
  basic_ios<char,std::char_traits<char>_> local_4ec [72];
  int local_4a4;
  int local_4a0;
  undefined4 local_49c;
  undefined4 local_498;
  undefined4 local_470;
  undefined4 local_46c;
  int *piStack_468;
  int *piStack_464;
  int iStack_460;
  undefined1 local_458 [4];
  int local_454;
  undefined1 local_450 [4];
  int *local_44c;
  undefined4 *local_448;
  undefined4 local_444;
  int local_440;
  int local_43c;
  int local_438;
  int local_434;
  undefined2 local_42f;
  undefined1 local_42c [24];
  uint local_414 [256];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0f9dc;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_444 = in_ECX;
  local_14 = uVar6;
  piVar7 = (int *)FUN_00a19530(&local_44c,in_ECX);
  iVar9 = *piVar7;
  local_448 = (undefined4 *)iVar9;
  iVar8 = FUN_00a19530(local_458,extraout_ECX);
  iVar8 = *(int *)(iVar8 + 4);
  local_43c = iVar8;
  local_454 = FUN_00a0f4e0(uVar6);
  (*(code *)epoxy_glReadPixels)(0,0,iVar9,iVar8,0x1908,0x1401,local_454);
  FUN_009e6d90();
  local_498 = 2;
  local_49c = 8;
  local_470 = 0;
  local_46c = 0;
  piStack_468 = (int *)0x0;
  piStack_464 = (int *)0x0;
  iStack_460 = 0;
  local_8 = 1;
  FUN_009e8380(iVar9,iVar8);
  local_8._0_1_ = 2;
  local_8._1_3_ = 0;
  local_440 = 0;
  if (0 < iVar9) {
    local_434 = 0;
    iVar15 = iVar8;
    puVar14 = (undefined4 *)iVar9;
    do {
      if (0 < iVar15) {
        puVar13 = (undefined1 *)(local_454 + 1 + ((iVar15 + -1) * (int)puVar14 + local_440) * 4);
        iVar12 = 0;
        local_438 = iVar15;
        do {
          puVar1 = puVar13 + -1;
          uVar2 = *puVar13;
          uVar3 = puVar13[1];
          puVar13 = puVar13 + (int)puVar14 * -4;
          local_42f = CONCAT11(uVar2,*puVar1);
          puVar10 = (undefined2 *)(*(int *)((int)piStack_468 + iVar12) + local_434);
          local_438 = local_438 + -1;
          *puVar10 = local_42f;
          *(undefined1 *)(puVar10 + 1) = uVar3;
          iVar12 = iVar12 + 0xc;
        } while (local_438 != 0);
        local_438 = 0;
        iVar15 = local_43c;
        puVar14 = local_448;
      }
      local_440 = local_440 + 1;
      local_434 = local_434 + 3;
    } while (local_440 < (int)puVar14);
  }
  iVar15 = 1;
  pcVar16 = "%s%s.png";
  local_4a4 = iVar9;
  local_4a0 = iVar8;
  FUN_00420a80(local_414,"%s%s.png",&DAT_00c72a28,local_444);
  while( true ) {
    _Memory = local_414;
    uVar17 = 0x9e7081;
    iVar9 = FUN_00a17180(_Memory);
    if (iVar9 != 0) {
      if (DAT_00c7de78 == 0) {
        puVar11 = &DAT_00c7f618;
      }
      else {
        puVar11 = (uint *)(DAT_00c7de78 + 0x30);
      }
      _Memory = (uint *)(iVar9 + -4);
      uVar4 = *_Memory;
      uVar6 = *puVar11;
      *puVar11 = *puVar11 - uVar4;
      puVar11[1] = puVar11[1] - (uint)(uVar6 < uVar4);
      uVar17 = 0x9e70ac;
      free(_Memory);
      local_8._0_1_ = 2;
    }
    if (iVar9 == 0) break;
    pcVar16 = &DAT_00c72a28;
    FUN_00420a80(local_414,"%s%s-%d.png",&DAT_00c72a28,local_444,iVar15);
    iVar15 = iVar15 + 1;
  }
  FUN_009e8010(local_414,pcVar16,uVar17,_Memory);
  local_8._0_1_ = 4;
  if (local_504 == 0) {
    piVar7 = _errno();
    iVar9 = *piVar7;
    FUN_0040c340(local_414);
    local_8 = CONCAT31(local_8._1_3_,5);
    FUN_009e6c20(local_42c,iVar9);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_450,(ThrowInfo *)&DAT_00bd5c94);
  }
  std::ios_base::exceptions((ios_base *)((int)local_554 + *(int *)(local_554[0] + 4)),4);
  local_44c = &local_4a4;
  local_448 = &local_470;
  FUN_009e86e0(local_554);
  *(undefined ***)((int)local_554 + *(int *)(local_554[0] + 4)) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)(local_54c + *(int *)(local_554[0] + 4) + -0xc) = *(int *)(local_554[0] + 4) + -0x68;
  FUN_009e7f30();
  std::basic_ostream<char,std::char_traits<char>_>::~basic_ostream<char,std::char_traits<char>_>
            (local_54c);
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(local_4ec);
  piVar5 = piStack_464;
  piVar7 = piStack_468;
  if (piStack_468 != (int *)0x0) {
    for (; piVar7 != piVar5; piVar7 = piVar7 + 3) {
      iVar9 = *piVar7;
      if (iVar9 != 0) {
        uVar6 = ((piVar7[2] - iVar9) / 3) * 3;
        iVar8 = iVar9;
        if (0xfff < uVar6) {
          iVar8 = *(int *)(iVar9 + -4);
          uVar6 = uVar6 + 0x23;
          if (0x1f < (iVar9 - iVar8) - 4U) goto LAB_009e7239;
        }
        FUN_00aef15c(iVar8,uVar6);
        *piVar7 = 0;
        piVar7[1] = 0;
        piVar7[2] = 0;
      }
    }
    uVar6 = ((iStack_460 - (int)piStack_468) / 0xc) * 0xc;
    piVar7 = piStack_468;
    if (0xfff < uVar6) {
      piVar7 = (int *)piStack_468[-1];
      uVar6 = uVar6 + 0x23;
      if (0x1f < (uint)((int)piStack_468 + (-4 - (int)piVar7))) {
LAB_009e7239:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(piVar7,uVar6);
    piStack_468 = (int *)0x0;
    piStack_464 = (int *)0x0;
    iStack_460 = 0;
  }
  FUN_007dcd30();
  FUN_009e7390();
  ExceptionList = local_10;
  return;
}

