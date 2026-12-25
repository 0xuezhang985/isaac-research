/* Static decompiler output; not original source. Address 0x009be080 */

int FUN_009be080(undefined4 param_1,undefined4 param_2,char param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  int *piVar4;
  
  iVar3 = FUN_0072fd10(param_1);
  if (((param_3 == '\0') || (iVar3 == 0)) || ((*(uint *)(iVar3 + 0xb8) & 0x80000000) == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  piVar4 = (int *)*in_ECX;
  if (piVar4 != (int *)in_ECX[1]) {
    do {
      iVar3 = *piVar4;
      if (*(int *)(iVar3 + 0x2c) == 0) {
        cVar2 = FUN_007706e0(param_1,0);
        if (cVar2 != '\0') {
          return iVar3;
        }
        if (((bVar1) && (*(int *)(iVar3 + 0x1e6c) != 0)) &&
           (cVar2 = FUN_007706e0(param_1,0), cVar2 != '\0')) {
          return *(int *)(iVar3 + 0x1e6c);
        }
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)in_ECX[1]);
  }
  return 0;
}

