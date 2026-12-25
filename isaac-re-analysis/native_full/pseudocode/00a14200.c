/* Static decompiler output; not original source. Address 0x00a14200 */

void FUN_00a14200(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_00c379dc == 0) {
    FUN_00a112c0(0x10,"Shader stack empty\n");
  }
  iVar1 = DAT_00c379dc;
  puVar2 = (undefined4 *)FUN_00684fc0();
  DAT_00c379b8 = *puVar2;
  if (iVar1 + -1 == 0) {
    DAT_00c379d8 = 0;
  }
  DAT_00c379dc = iVar1 + -1;
  return;
}

