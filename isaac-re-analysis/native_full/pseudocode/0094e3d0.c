/* Static decompiler output; not original source. Address 0x0094e3d0 */

undefined4 * FUN_0094e3d0(void *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  void *_Dst;
  void *pvVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar4 = (int)DAT_00c79888 - (int)DAT_00c79884 >> 3;
  iVar9 = (int)param_1 - (int)DAT_00c79884;
  if (iVar4 == 0x1fffffff) {
    FUN_00415bc0();
LAB_0094e50c:
    FUN_0040cee0();
    pcVar3 = (code *)swi(3);
    puVar6 = (undefined4 *)(*pcVar3)();
    return puVar6;
  }
  uVar1 = iVar4 + 1;
  uVar7 = (int)DAT_00c7988c - (int)DAT_00c79884 >> 3;
  if (0x1fffffff - (uVar7 >> 1) < uVar7) {
    uVar8 = 0x1fffffff;
  }
  else {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar8 = uVar1;
    if (uVar1 <= uVar7) {
      uVar8 = uVar7;
    }
    if (0x1fffffff < uVar8) goto LAB_0094e50c;
  }
  _Dst = (void *)FUN_0040cf00();
  puVar6 = (undefined4 *)((int)_Dst + (iVar9 >> 3) * 8);
  uVar2 = param_2[1];
  *puVar6 = *param_2;
  puVar6[1] = uVar2;
  if (param_1 == DAT_00c79888) {
    memmove(_Dst,DAT_00c79884,(int)DAT_00c79888 - (int)DAT_00c79884);
  }
  else {
    memmove(_Dst,DAT_00c79884,(int)param_1 - (int)DAT_00c79884);
    memmove(puVar6 + 2,param_1,(int)DAT_00c79888 - (int)param_1);
  }
  if (DAT_00c79884 != (void *)0x0) {
    uVar7 = (int)DAT_00c7988c - (int)DAT_00c79884 & 0xfffffff8;
    pvVar5 = DAT_00c79884;
    if (0xfff < uVar7) {
      pvVar5 = *(void **)((int)DAT_00c79884 + -4);
      uVar7 = uVar7 + 0x23;
      if (0x1f < (uint)((int)DAT_00c79884 + (-4 - (int)pvVar5))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pvVar5,uVar7);
  }
  DAT_00c79884 = _Dst;
  DAT_00c79888 = (void *)((int)_Dst + uVar1 * 8);
  DAT_00c7988c = (void *)(uVar8 * 8 + (int)_Dst);
  return puVar6;
}

