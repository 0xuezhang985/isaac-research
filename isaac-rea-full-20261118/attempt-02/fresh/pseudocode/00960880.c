/* Static decompiler output; not original source. Address 0x00960880 */

undefined4 * FUN_00960880(void *param_1,undefined4 *param_2)

{
  int iVar1;
  void *_Src;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *_Dst;
  undefined4 *puVar7;
  int *in_ECX;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  iVar1 = *in_ECX;
  iVar3 = (in_ECX[1] - *in_ECX) / 0x1c;
  if (iVar3 == 0x9249249) {
    FUN_00415bc0();
LAB_00960a0f:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    puVar7 = (undefined4 *)(*pcVar2)();
    return puVar7;
  }
  uVar9 = (in_ECX[2] - *in_ECX) / 0x1c;
  if (0x9249249 - (uVar9 >> 1) < uVar9) {
    uVar8 = 0x9249249;
  }
  else {
    uVar9 = (uVar9 >> 1) + uVar9;
    uVar8 = iVar3 + 1U;
    if (iVar3 + 1U <= uVar9) {
      uVar8 = uVar9;
    }
    if (0x9249249 < uVar8) goto LAB_00960a0f;
  }
  _Dst = (void *)FUN_0040cf00();
  puVar7 = (undefined4 *)((int)_Dst + (((int)param_1 - iVar1) / 0x1c) * 0x1c);
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  uVar6 = param_2[3];
  *puVar7 = *param_2;
  puVar7[1] = uVar4;
  puVar7[2] = uVar5;
  puVar7[3] = uVar6;
  *(undefined8 *)(puVar7 + 4) = *(undefined8 *)(param_2 + 4);
  puVar7[6] = param_2[6];
  _Src = (void *)*in_ECX;
  if (param_1 == (void *)in_ECX[1]) {
    memmove(_Dst,_Src,in_ECX[1] - (int)_Src);
  }
  else {
    memmove(_Dst,_Src,(int)param_1 - (int)_Src);
    memmove(puVar7 + 7,param_1,in_ECX[1] - (int)param_1);
  }
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    uVar9 = ((in_ECX[2] - iVar1) / 0x1c) * 0x1c;
    iVar10 = iVar1;
    if (0xfff < uVar9) {
      iVar10 = *(int *)(iVar1 + -4);
      uVar9 = uVar9 + 0x23;
      if (0x1f < (iVar1 - iVar10) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar10,uVar9);
  }
  *in_ECX = (int)_Dst;
  in_ECX[1] = (int)((int)_Dst + (iVar3 + 1) * 0x1c);
  in_ECX[2] = (int)(uVar8 * 0x1c + (int)_Dst);
  return puVar7;
}

