/* Static decompiler output; not original source. Address 0x00aee500 */

undefined8 FUN_00aee500(longlong *param_1,uint param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint local_c;
  int iStack_8;
  
  iStack_8 = (int)((ulonglong)*param_1 >> 0x20);
  local_c = (uint)*param_1;
  do {
    uVar3 = local_c;
    iVar2 = iStack_8;
    LOCK();
    lVar1 = *param_1;
    if (CONCAT44(iVar2,uVar3) == lVar1) {
      *param_1 = CONCAT44(iVar2 + param_3 + (uint)CARRY4(uVar3,param_2),uVar3 + param_2);
      local_c = uVar3;
      iStack_8 = iVar2;
    }
    else {
      local_c = (uint)lVar1;
      iStack_8 = (int)((ulonglong)lVar1 >> 0x20);
    }
    UNLOCK();
  } while ((local_c != uVar3) || (iStack_8 != iVar2));
  return CONCAT44(iVar2,uVar3);
}

