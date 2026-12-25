/* Static decompiler output; not original source. Address 0x007ddc40 */

undefined4 * FUN_007ddc40(void *param_1,undefined4 *param_2)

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
LAB_007ddd18:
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
    if (0xfffffff < uVar10) goto LAB_007ddd18;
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
  FUN_007de290(_Dst,uVar1,uVar10);
  return puVar8;
}

