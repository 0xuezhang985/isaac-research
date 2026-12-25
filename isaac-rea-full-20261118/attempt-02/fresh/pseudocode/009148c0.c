/* Static decompiler output; not original source. Address 0x009148c0 */

undefined4 * FUN_009148c0(void *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  void *_Src;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  void *_Dst;
  undefined4 *puVar8;
  int *in_ECX;
  uint uVar9;
  uint uVar10;
  
  iVar2 = *in_ECX;
  iVar7 = in_ECX[1] - iVar2 >> 4;
  if (iVar7 == 0xfffffff) {
    FUN_00415bc0();
LAB_009149db:
    FUN_0040cee0();
    pcVar3 = (code *)swi(3);
    puVar8 = (undefined4 *)(*pcVar3)();
    return puVar8;
  }
  uVar1 = iVar7 + 1;
  uVar9 = in_ECX[2] - iVar2 >> 4;
  if (0xfffffff - (uVar9 >> 1) < uVar9) {
    uVar10 = 0xfffffff;
  }
  else {
    uVar9 = (uVar9 >> 1) + uVar9;
    uVar10 = uVar1;
    if (uVar1 <= uVar9) {
      uVar10 = uVar9;
    }
    if (0xfffffff < uVar10) goto LAB_009149db;
  }
  _Dst = (void *)FUN_0040cf00();
  puVar8 = (undefined4 *)(((int)param_1 - iVar2 & 0xfffffff0U) + (int)_Dst);
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  uVar6 = param_2[3];
  *puVar8 = *param_2;
  puVar8[1] = uVar4;
  puVar8[2] = uVar5;
  puVar8[3] = uVar6;
  _Src = (void *)*in_ECX;
  if (param_1 == (void *)in_ECX[1]) {
    memmove(_Dst,_Src,in_ECX[1] - (int)_Src);
  }
  else {
    memmove(_Dst,_Src,(int)param_1 - (int)_Src);
    memmove(puVar8 + 4,param_1,in_ECX[1] - (int)param_1);
  }
  iVar2 = *in_ECX;
  if (iVar2 != 0) {
    uVar9 = in_ECX[2] - iVar2 & 0xfffffff0;
    iVar7 = iVar2;
    if (0xfff < uVar9) {
      iVar7 = *(int *)(iVar2 + -4);
      uVar9 = uVar9 + 0x23;
      if (0x1f < (iVar2 - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar7,uVar9);
  }
  *in_ECX = (int)_Dst;
  in_ECX[1] = (int)(uVar1 * 0x10 + (int)_Dst);
  in_ECX[2] = (int)(uVar10 * 0x10 + (int)_Dst);
  return puVar8;
}

