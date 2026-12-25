/* Static decompiler output; not original source. Address 0x00989750 */

void FUN_00989750(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = DAT_00c72a20;
  *(undefined4 *)(DAT_00c72a20 + 0x1c) = param_1;
  *(undefined4 *)(iVar1 + 0x20) = param_2;
  *(undefined4 *)(iVar1 + 0x24) = param_3;
  *(undefined4 *)(iVar1 + 0x28) = param_4;
  *(undefined4 *)(iVar1 + 0x2c) = param_5;
  *(undefined1 *)(iVar1 + 0xd) = 1;
  FUN_00954b40();
  uVar2 = 0x5f;
  if (*(int *)(DAT_00c7169c + 0xf24) == 1) {
    uVar2 = 0x40;
  }
  FUN_007e1e70(uVar2,0x3da3d70a);
  iVar3 = *(int *)(iVar1 + 0x17c);
  if (iVar3 == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
    iVar3 = *(int *)(iVar1 + 0x17c);
  }
  FUN_00951f60(iVar3);
  return;
}

