/* Static decompiler output; not original source. Address 0x006d0300 */

void FUN_006d0300(int param_1)

{
  char cVar1;
  int *piVar2;
  int *in_ECX;
  
  if (in_ECX[0x31e] != param_1) {
    in_ECX[0x31e] = param_1;
    FUN_006baf40(1);
    piVar2 = in_ECX + 0x18;
    if (0xf < (uint)in_ECX[0x1d]) {
      piVar2 = (int *)*piVar2;
    }
    cVar1 = FUN_0040a5d0(piVar2,1);
    if ((cVar1 != '\0') && (in_ECX[0x1f] != 0)) {
      FUN_00408e00();
      if (in_ECX[0x1f] != 0) {
        *(undefined1 *)(in_ECX + 0x23) = 0;
      }
    }
  }
  (**(code **)(*in_ECX + 0x60))();
  return;
}

