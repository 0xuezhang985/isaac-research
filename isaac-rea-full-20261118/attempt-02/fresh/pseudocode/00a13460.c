/* Static decompiler output; not original source. Address 0x00a13460 */

void FUN_00a13460(char param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (DAT_00c7995c == 0) {
    FUN_00a112c0(0x10,"Render target stack empty\n");
  }
  if (param_1 != '\0') {
    (**(code **)(DAT_00c798e0 + 0x14))(1);
  }
  iVar2 = FUN_009e3d30();
  uVar1 = *(undefined1 *)(iVar2 + 4);
  puVar3 = (undefined4 *)FUN_009e3d30();
  (**(code **)(DAT_00c798e0 + 0x18))(*puVar3,uVar1);
  DAT_00c7995c = DAT_00c7995c + -1;
  if (DAT_00c7995c == 0) {
    DAT_00c79958 = 0;
  }
  return;
}

