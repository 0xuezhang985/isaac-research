/* Static decompiler output; not original source. Address 0x00a9fb00 */

undefined4 FUN_00a9fb00(int param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  
  in_ECX[10] = param_1;
  in_ECX[0xb] = param_2;
  iVar1 = (**(code **)(*in_ECX + 100))();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*in_ECX + 0x60))();
    in_ECX[0xc] = (-(uint)(iVar1 != 1) & 2) + 0x1100;
    return 1;
  }
  if (iVar1 != 1) {
    FUN_00a112c0(0x10,"Unknown audio format.");
    return 1;
  }
  iVar1 = (**(code **)(*in_ECX + 0x60))();
  in_ECX[0xc] = (-(uint)(iVar1 != 1) & 2) + 0x1101;
  return 1;
}

