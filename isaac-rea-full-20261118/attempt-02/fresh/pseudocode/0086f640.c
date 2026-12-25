/* Static decompiler output; not original source. Address 0x0086f640 */

undefined4 FUN_0086f640(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_1c [8];
  int local_14;
  int local_10 [3];
  
  FUN_00737b30(DAT_00c7169c + 0x2a440);
  FUN_00685bc0(local_1c,param_1);
  iVar1 = local_10[0];
  if (*(char *)(local_14 + 0xd) == '\0') {
    piVar2 = (int *)(local_14 + 0x10);
    if (0xf < *(uint *)(local_14 + 0x24)) {
      piVar2 = (int *)*piVar2;
    }
    iVar3 = FUN_00423480(piVar2,*(undefined4 *)(local_14 + 0x20));
    if ((-1 < iVar3) && (local_14 != iVar1)) {
      uVar4 = *(undefined4 *)(local_14 + 0x28);
      goto LAB_0086f6ad;
    }
  }
  uVar4 = 0xffffffff;
LAB_0086f6ad:
  FUN_004235c0(local_10,*(undefined4 *)(iVar1 + 4));
  FUN_00aef15c(local_10[0],0x2c);
  return uVar4;
}

