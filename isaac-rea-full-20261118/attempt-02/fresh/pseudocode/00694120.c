/* Static decompiler output; not original source. Address 0x00694120 */

void FUN_00694120(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *in_EDX;
  undefined4 *puVar3;
  
  iVar1 = in_EDX[4];
  if ((uint)param_1[4] <= 0x7fffffffU - iVar1) {
    if (0xf < (uint)in_EDX[5]) {
      in_EDX = (undefined4 *)*in_EDX;
    }
    puVar3 = param_1;
    if (0xf < (uint)param_1[5]) {
      puVar3 = (undefined4 *)*param_1;
    }
    FUN_00421680(param_1,iVar1,in_EDX,iVar1,puVar3,param_1[4]);
    return;
  }
  FUN_0040ccc0();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

