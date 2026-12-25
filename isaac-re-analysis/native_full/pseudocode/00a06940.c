/* Static decompiler output; not original source. Address 0x00a06940 */

undefined4 * FUN_00a06940(void *param_1,undefined4 *param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  void *_Dst;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  iVar3 = (int)DAT_00c943bc - (int)DAT_00c943b8 >> 2;
  iVar6 = (int)param_1 - (int)DAT_00c943b8;
  if (iVar3 == 0x3fffffff) {
    FUN_00415bc0();
LAB_00a06a24:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    puVar4 = (undefined4 *)(*pcVar2)();
    return puVar4;
  }
  uVar1 = iVar3 + 1;
  uVar5 = DAT_00c943c0 - (int)DAT_00c943b8 >> 2;
  if (0x3fffffff - (uVar5 >> 1) < uVar5) {
    uVar7 = 0x3fffffff;
  }
  else {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar7 = uVar1;
    if (uVar1 <= uVar5) {
      uVar7 = uVar5;
    }
    if (0x3fffffff < uVar7) goto LAB_00a06a24;
  }
  _Dst = (void *)FUN_0040cf00();
  puVar4 = (undefined4 *)((int)_Dst + (iVar6 >> 2) * 4);
  *puVar4 = *param_2;
  if (param_1 == DAT_00c943bc) {
    memmove(_Dst,DAT_00c943b8,(int)DAT_00c943bc - (int)DAT_00c943b8);
  }
  else {
    memmove(_Dst,DAT_00c943b8,(int)param_1 - (int)DAT_00c943b8);
    memmove(puVar4 + 1,param_1,(int)DAT_00c943bc - (int)param_1);
  }
  FID_conflict__Change_array(_Dst,uVar1,uVar7);
  return puVar4;
}

