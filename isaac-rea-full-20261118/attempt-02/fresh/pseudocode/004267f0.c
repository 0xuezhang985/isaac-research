/* Static decompiler output; not original source. Address 0x004267f0 */

undefined4 * FUN_004267f0(void *param_1,undefined4 *param_2)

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
LAB_004268ce:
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
    if (0x1fffffff < uVar8) goto LAB_004268ce;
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
  FID_conflict__Change_array(_Dst,uVar1,uVar8);
  return puVar6;
}

