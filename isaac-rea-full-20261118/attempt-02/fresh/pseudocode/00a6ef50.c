/* Static decompiler output; not original source. Address 0x00a6ef50 */

undefined4 * FUN_00a6ef50(void *param_1,undefined4 *param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  void *_Dst;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  int iVar8;
  
  iVar3 = (int)DAT_00c79bf0 - (int)DAT_00c79bec >> 2;
  iVar8 = (int)param_1 - (int)DAT_00c79bec;
  if (iVar3 == 0x3fffffff) {
    FUN_00415bc0();
LAB_00a6f087:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    puVar4 = (undefined4 *)(*pcVar2)();
    return puVar4;
  }
  uVar1 = iVar3 + 1;
  uVar5 = (int)DAT_00c79bf4 - (int)DAT_00c79bec >> 2;
  if (0x3fffffff - (uVar5 >> 1) < uVar5) {
    uVar6 = 0x3fffffff;
  }
  else {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar6 = uVar1;
    if (uVar1 <= uVar5) {
      uVar6 = uVar5;
    }
    if (0x3fffffff < uVar6) goto LAB_00a6f087;
  }
  _Dst = (void *)FUN_0040cf00();
  puVar4 = (undefined4 *)((int)_Dst + (iVar8 >> 2) * 4);
  *puVar4 = *param_2;
  if (param_1 == DAT_00c79bf0) {
    memmove(_Dst,DAT_00c79bec,(int)DAT_00c79bf0 - (int)DAT_00c79bec);
  }
  else {
    memmove(_Dst,DAT_00c79bec,(int)param_1 - (int)DAT_00c79bec);
    memmove(puVar4 + 1,param_1,(int)DAT_00c79bf0 - (int)param_1);
  }
  if (DAT_00c79bec != (void *)0x0) {
    uVar5 = (int)DAT_00c79bf4 - (int)DAT_00c79bec & 0xfffffffc;
    pvVar7 = DAT_00c79bec;
    if (0xfff < uVar5) {
      pvVar7 = *(void **)((int)DAT_00c79bec + -4);
      uVar5 = uVar5 + 0x23;
      if (0x1f < (uint)((int)DAT_00c79bec + (-4 - (int)pvVar7))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pvVar7,uVar5);
  }
  DAT_00c79bec = _Dst;
  DAT_00c79bf0 = (void *)((int)_Dst + uVar1 * 4);
  DAT_00c79bf4 = (void *)(uVar6 * 4 + (int)_Dst);
  return puVar4;
}

