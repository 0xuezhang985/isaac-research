/* Static decompiler output; not original source. Address 0x0086fab0 */

undefined4 FUN_0086fab0(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(DAT_00c7169c + 0x2a328);
  iVar1 = *(int *)(DAT_00c7169c + 0x2a324);
  while( true ) {
    if (iVar4 == iVar1) {
      return 0xffffffff;
    }
    puVar3 = param_1;
    if (0xf < (uint)param_1[5]) {
      puVar3 = (undefined4 *)*param_1;
    }
    cVar2 = FUN_0040cae0(puVar3,param_1[4]);
    if (cVar2 != '\0') break;
    iVar4 = iVar4 + -0x1b8;
  }
  return *(undefined4 *)(iVar4 + -0x1c);
}

