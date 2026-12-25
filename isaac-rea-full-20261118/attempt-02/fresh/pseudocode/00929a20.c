/* Static decompiler output; not original source. Address 0x00929a20 */

undefined4 FUN_00929a20(int param_1)

{
  int iVar1;
  char cVar2;
  undefined1 *in_ECX;
  
  iVar1 = DAT_00c7169c;
  if (((in_ECX[1] != '\0') || (param_1 == 0)) || (in_ECX[param_1 + 0x38] != '\0')) {
    return 0;
  }
  in_ECX[param_1 + 0x38] = 1;
  if (*(int *)(iVar1 + 0x4b3d8) != *(int *)(iVar1 + 0x4b3dc)) {
    cVar2 = FUN_009595e0(iVar1);
    if (cVar2 != '\0') goto LAB_00929a75;
  }
  if (in_ECX[2] != '\0') {
    FUN_00929790(param_1);
    FUN_009589d0(param_1);
  }
LAB_00929a75:
  *in_ECX = 1;
  FUN_009296c0();
  FUN_0092a350();
  return 1;
}

