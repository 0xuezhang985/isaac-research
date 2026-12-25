/* Static decompiler output; not original source. Address 0x0090c360 */

undefined4 FUN_0090c360(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint local_20;
  uint uStack_1c;
  undefined1 local_14 [8];
  int local_c;
  
  iVar1 = FUN_0090ac70(param_1);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x374);
    if (iVar1 == 0) {
      uStack_1c = 0;
      local_20 = 0;
      uVar3 = local_20;
      uVar4 = uStack_1c;
    }
    else {
      uVar3 = *(uint *)(iVar1 + 8);
      uVar4 = *(uint *)(iVar1 + 0xc);
    }
    _local_20 = CONCAT44(uVar4,uVar3);
    FUN_00731ee0(local_14,&local_20);
    if ((((*(char *)(local_c + 0xd) == '\0') && (*(uint *)(local_c + 0x14) <= uVar4)) &&
        ((*(uint *)(local_c + 0x14) < uVar4 || (*(uint *)(local_c + 0x10) <= uVar3)))) &&
       (local_c != *(int *)(in_ECX + 0x1068))) {
      uVar2 = FUN_00914150(&local_20);
      return uVar2;
    }
  }
  return 0;
}

