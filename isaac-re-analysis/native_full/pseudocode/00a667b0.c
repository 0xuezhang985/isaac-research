/* Static decompiler output; not original source. Address 0x00a667b0 */

undefined4 FUN_00a667b0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 in_EDX;
  undefined8 uVar3;
  
  iVar1 = FUN_00a66370();
  uVar3 = FUN_00a66370();
  if (iVar1 == (int)uVar3) {
    uVar2 = FUN_00a66a20(in_EDX,param_1,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX);
    return uVar2;
  }
  iVar1 = FUN_00a66730();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00a23160(2,*in_ECX);
  *in_ECX = iVar1;
  return 1;
}

