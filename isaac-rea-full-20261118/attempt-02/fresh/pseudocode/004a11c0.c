/* Static decompiler output; not original source. Address 0x004a11c0 */

undefined4 * FUN_004a11c0(void *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  void *_Src;
  code *pcVar4;
  int iVar5;
  void *_Dst;
  undefined4 *puVar6;
  int *in_ECX;
  uint uVar7;
  uint uVar8;
  
  iVar2 = *in_ECX;
  iVar5 = in_ECX[1] - iVar2 >> 3;
  if (iVar5 == 0x1fffffff) {
    FUN_00415bc0();
LAB_004a12df:
    FUN_0040cee0();
    pcVar4 = (code *)swi(3);
    puVar6 = (undefined4 *)(*pcVar4)();
    return puVar6;
  }
  uVar1 = iVar5 + 1;
  uVar7 = in_ECX[2] - iVar2 >> 3;
  if (0x1fffffff - (uVar7 >> 1) < uVar7) {
    uVar8 = 0x1fffffff;
  }
  else {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar8 = uVar1;
    if (uVar1 <= uVar7) {
      uVar8 = uVar7;
    }
    if (0x1fffffff < uVar8) goto LAB_004a12df;
  }
  _Dst = (void *)FUN_0040cf00();
  puVar6 = (undefined4 *)((int)_Dst + ((int)param_1 - iVar2 >> 3) * 8);
  uVar3 = param_2[1];
  *puVar6 = *param_2;
  puVar6[1] = uVar3;
  _Src = (void *)*in_ECX;
  if (param_1 == (void *)in_ECX[1]) {
    memmove(_Dst,_Src,in_ECX[1] - (int)_Src);
  }
  else {
    memmove(_Dst,_Src,(int)param_1 - (int)_Src);
    memmove(puVar6 + 2,param_1,in_ECX[1] - (int)param_1);
  }
  iVar2 = *in_ECX;
  if (iVar2 != 0) {
    uVar7 = in_ECX[2] - iVar2 & 0xfffffff8;
    iVar5 = iVar2;
    if (0xfff < uVar7) {
      iVar5 = *(int *)(iVar2 + -4);
      uVar7 = uVar7 + 0x23;
      if (0x1f < (iVar2 - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar7);
  }
  *in_ECX = (int)_Dst;
  in_ECX[1] = (int)((int)_Dst + uVar1 * 8);
  in_ECX[2] = (int)(uVar8 * 8 + (int)_Dst);
  return puVar6;
}

