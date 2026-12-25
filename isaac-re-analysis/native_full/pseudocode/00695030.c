/* Static decompiler output; not original source. Address 0x00695030 */

int FUN_00695030(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  undefined1 local_10 [8];
  int local_8;
  
  iVar3 = FUN_00694fb0(param_1,param_2,0);
  if (iVar3 != 0) {
    while (iVar1 = *(int *)(iVar3 + 0x158), iVar1 != 0) {
      uVar2 = *(uint *)(iVar3 + 0x15c);
      uVar4 = (iVar1 << 0xc | uVar2) << 8;
      param_2 = uVar4;
      _Find_lower_bound<>(local_10,&param_2);
      if (((*(char *)(local_8 + 0xd) == '\0') && (*(uint *)(local_8 + 0x10) <= uVar4)) &&
         (local_8 != *in_ECX)) {
        iVar3 = local_8 + 0x18;
      }
      else {
        if (uVar2 == 0) {
          return 0;
        }
        iVar3 = FUN_00694fb0(iVar1,0,0);
      }
      if (iVar3 == 0) {
        return 0;
      }
    }
  }
  return iVar3;
}

