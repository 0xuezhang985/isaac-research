/* Static decompiler output; not original source. Address 0x0086f760 */

undefined4 FUN_0086f760(undefined4 *param_1,char param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(DAT_00c7169c + 0x2a67c);
  iVar1 = *(int *)(DAT_00c7169c + 0x2a678);
  do {
    if (iVar4 == iVar1) {
      return 0xffffffff;
    }
    puVar3 = param_1;
    if (0xf < (uint)param_1[5]) {
      puVar3 = (undefined4 *)*param_1;
    }
    cVar2 = FUN_0040cae0(puVar3,param_1[4]);
    if (cVar2 != '\0') {
      if ((*(int *)(iVar4 + -0x2c) == 0) &&
         ((*(int *)(iVar4 + -0x148) < 0x15 || (0x28 < *(int *)(iVar4 + -0x148))))) {
        cVar2 = '\0';
      }
      else {
        cVar2 = '\x01';
      }
      if (param_2 == cVar2) {
        return *(undefined4 *)(iVar4 + -0x148);
      }
    }
    iVar4 = iVar4 + -0x148;
  } while( true );
}

