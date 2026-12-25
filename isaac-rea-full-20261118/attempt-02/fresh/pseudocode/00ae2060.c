/* Static decompiler output; not original source. Address 0x00ae2060 */

longlong FUN_00ae2060(byte *param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (param_3 < 0) {
    return -1;
  }
  lVar3 = __allshr();
  uVar4 = __allshl();
  iVar1 = param_2 - (uint)uVar4;
  iVar2 = (param_3 - (int)((ulonglong)uVar4 >> 0x20)) - (uint)(param_2 < (uint)uVar4);
  if ((*param_1 < 4) &&
     ((*param_1 != 3 || ((param_1[1] < 3 && ((param_1[1] != 2 || (param_1[2] == 0)))))))) {
    return lVar3 + CONCAT44(iVar2,iVar1);
  }
  return lVar3 + CONCAT44(iVar2 - (uint)(iVar1 == 0),iVar1 + -1);
}

