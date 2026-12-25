/* Static decompiler output; not original source. Address 0x00a66730 */

undefined4 FUN_00a66730(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_EDX;
  int local_10 [3];
  
  iVar2 = FUN_00a66370();
  local_10[1] = 0;
  local_10[0] = iVar2 * in_EDX * param_1;
  uVar3 = FUN_00a230b0(2,local_10);
  cVar1 = FUN_00a66a20();
  if (cVar1 == '\0') {
    FUN_00a23160(2,uVar3);
    return 0;
  }
  return uVar3;
}

