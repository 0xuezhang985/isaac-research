/* Static decompiler output; not original source. Address 0x004156c0 */

undefined4 * FUN_004156c0(void *param_1,undefined4 *param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  void *_Dst;
  void *pvVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  iVar3 = (int)DAT_00c78da8 - (int)DAT_00c78da4 >> 2;
  iVar8 = (int)param_1 - (int)DAT_00c78da4;
  if (iVar3 == 0x3fffffff) {
    FUN_00415bc0();
LAB_004157f0:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    puVar5 = (undefined4 *)(*pcVar2)();
    return puVar5;
  }
  uVar1 = iVar3 + 1;
  uVar6 = (int)DAT_00c78dac - (int)DAT_00c78da4 >> 2;
  if (0x3fffffff - (uVar6 >> 1) < uVar6) {
    uVar7 = 0x3fffffff;
  }
  else {
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar7 = uVar1;
    if (uVar1 <= uVar6) {
      uVar7 = uVar6;
    }
    if (0x3fffffff < uVar7) goto LAB_004157f0;
  }
  _Dst = (void *)FUN_0040cf00();
  puVar5 = (undefined4 *)((int)_Dst + (iVar8 >> 2) * 4);
  *puVar5 = *param_2;
  if (param_1 == DAT_00c78da8) {
    memmove(_Dst,DAT_00c78da4,(int)DAT_00c78da8 - (int)DAT_00c78da4);
  }
  else {
    memmove(_Dst,DAT_00c78da4,(int)param_1 - (int)DAT_00c78da4);
    memmove(puVar5 + 1,param_1,(int)DAT_00c78da8 - (int)param_1);
  }
  if (DAT_00c78da4 != (void *)0x0) {
    uVar6 = (int)DAT_00c78dac - (int)DAT_00c78da4 & 0xfffffffc;
    pvVar4 = DAT_00c78da4;
    if (0xfff < uVar6) {
      pvVar4 = *(void **)((int)DAT_00c78da4 + -4);
      uVar6 = uVar6 + 0x23;
      if (0x1f < (uint)((int)DAT_00c78da4 + (-4 - (int)pvVar4))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pvVar4,uVar6);
  }
  DAT_00c78da4 = _Dst;
  DAT_00c78da8 = (void *)((int)_Dst + uVar1 * 4);
  DAT_00c78dac = (void *)(uVar7 * 4 + (int)_Dst);
  return puVar5;
}

