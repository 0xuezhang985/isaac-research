/* Static decompiler output; not original source. Address 0x00740a60 */

/* WARNING: Removing unreachable block (ram,0x00740b6e) */
/* WARNING: Removing unreachable block (ram,0x00740b7d) */
/* WARNING: Removing unreachable block (ram,0x00740b8d) */
/* WARNING: Removing unreachable block (ram,0x00740b93) */

undefined4 FUN_00740a60(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *local_20;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00afdafd;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar3 = (int *)0x0;
  local_20 = (int *)0x0;
  local_8 = 0;
  local_14 = 0;
  if (0 < *(int *)(in_ECX + 0x182cc)) {
    do {
      iVar5 = local_14 * 0xb8 + in_ECX;
      if ((((*(byte *)(iVar5 + 0x58) & 1) == 0) &&
          (*(int *)(iVar5 + 0x20) == *(int *)(in_ECX + 0x1830c))) &&
         ((*(int *)(iVar5 + 200) == -1 ||
          (*(int *)(iVar5 + 200) == *(int *)(*(int *)(*(int *)(in_ECX + 0x18300) + 4) + 0xb4))))) {
        if (*(int *)(*(int *)(iVar5 + 0x24) + 8) == 1) {
          ExceptionList = local_10;
          return *(undefined4 *)(local_14 * 0xb8 + 0x18 + in_ECX);
        }
        if (piVar3 == (int *)0x0) {
          FUN_0042c920(0,&local_14);
          piVar3 = local_20;
        }
        else {
          *piVar3 = local_14;
          local_20 = piVar3 + 1;
          piVar3 = local_20;
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < *(int *)(in_ECX + 0x182cc));
  }
  if ((int)piVar3 >> 2 == 0) {
    if (((*(byte *)(in_ECX + 0x16cc0) & 1) == 0) || (cVar1 = FUN_0074b710(uVar2), cVar1 == '\0')) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = 0xfffffffe;
    }
  }
  else {
    uVar4 = *(undefined4 *)(iRam00000000 * 0xb8 + 0x18 + in_ECX);
  }
  ExceptionList = local_10;
  return uVar4;
}

