/* Static decompiler output; not original source. Address 0x0069ee50 */

undefined8 * FUN_0069ee50(void *param_1,undefined8 *param_2)

{
  int iVar1;
  void *_Src;
  code *pcVar2;
  int iVar3;
  void *_Dst;
  undefined8 *puVar4;
  int *in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar1 = *in_ECX;
  iVar3 = (in_ECX[1] - *in_ECX) / 0xc;
  if (iVar3 == 0x15555555) {
    FUN_00415bc0();
LAB_0069efb8:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    puVar4 = (undefined8 *)(*pcVar2)();
    return puVar4;
  }
  uVar6 = (in_ECX[2] - *in_ECX) / 0xc;
  if (0x15555555 - (uVar6 >> 1) < uVar6) {
    uVar5 = 0x15555555;
  }
  else {
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar5 = iVar3 + 1U;
    if (iVar3 + 1U <= uVar6) {
      uVar5 = uVar6;
    }
    if (0x15555555 < uVar5) goto LAB_0069efb8;
  }
  _Dst = (void *)FUN_0040cf00();
  puVar4 = (undefined8 *)((int)_Dst + (((int)param_1 - iVar1) / 0xc) * 0xc);
  *puVar4 = *param_2;
  *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
  _Src = (void *)*in_ECX;
  if (param_1 == (void *)in_ECX[1]) {
    memmove(_Dst,_Src,in_ECX[1] - (int)_Src);
  }
  else {
    memmove(_Dst,_Src,(int)param_1 - (int)_Src);
    memmove((void *)((int)puVar4 + 0xc),param_1,in_ECX[1] - (int)param_1);
  }
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    uVar6 = ((in_ECX[2] - iVar1) / 0xc) * 0xc;
    iVar7 = iVar1;
    if (0xfff < uVar6) {
      iVar7 = *(int *)(iVar1 + -4);
      uVar6 = uVar6 + 0x23;
      if (0x1f < (iVar1 - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar7,uVar6);
  }
  *in_ECX = (int)_Dst;
  in_ECX[1] = (int)((int)_Dst + (iVar3 + 1) * 0xc);
  in_ECX[2] = (int)(uVar5 * 0xc + (int)_Dst);
  return puVar4;
}

