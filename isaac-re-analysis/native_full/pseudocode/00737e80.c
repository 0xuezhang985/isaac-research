/* Static decompiler output; not original source. Address 0x00737e80 */

void FUN_00737e80(uint param_1,undefined4 param_2)

{
  code *pcVar1;
  void *_Dst;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (0x3fffffff < param_1) {
LAB_00737f30:
    FUN_00415bc0();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar2 = DAT_00c81084 - (int)DAT_00c81080 >> 2;
  uVar3 = DAT_00c81088 - (int)DAT_00c81080 >> 2;
  if (0x3fffffff - (uVar3 >> 1) < uVar3) {
    uVar4 = 0x3fffffff;
  }
  else {
    uVar3 = (uVar3 >> 1) + uVar3;
    uVar4 = param_1;
    if ((param_1 <= uVar3) && (uVar4 = uVar3, 0x3fffffff < uVar3)) {
      FUN_0040cee0();
      goto LAB_00737f30;
    }
  }
  _Dst = (void *)FUN_0040cf00();
  FUN_0041d1b0((void *)((int)_Dst + iVar2 * 4),param_1 - iVar2,param_2);
  memmove(_Dst,DAT_00c81080,DAT_00c81084 - (int)DAT_00c81080);
  FID_conflict__Change_array(_Dst,param_1,uVar4);
  return;
}

