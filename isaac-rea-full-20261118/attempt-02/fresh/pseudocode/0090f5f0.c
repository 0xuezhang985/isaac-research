/* Static decompiler output; not original source. Address 0x0090f5f0 */

undefined1 * FUN_0090f5f0(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  uint in_stack_00000010;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b09575;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00a23ae0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0 || *(int *)(iVar1 + 0xc) != 0)) &&
     (*(int *)(iVar1 + 0x14) == 0)) {
    FUN_00a23610();
  }
  local_8 = 1;
  uVar2 = FUN_00a5f1c0();
  FUN_00420a80(&DAT_00c82bd0,&DAT_00b62fdc,uVar2);
  if (in_stack_00000010 != 0xffffffff) {
    uVar3 = FUN_00a1b8e0(&DAT_00c82bd0,0xffffffff);
    if (in_stack_00000010 < uVar3) {
      pcVar4 = &DAT_00c82bd0;
      do {
        pcVar5 = pcVar4;
        pcVar4 = pcVar5 + 1;
      } while (*pcVar5 != '\0');
      if (pcVar5 + -0xc82bd0 < (char *)0x4) {
        strncpy(&DAT_00c82bd0,"...",(size_t)(pcVar5 + -0xc82bd0));
      }
      else {
        uVar3 = FUN_00a1b8e0(&DAT_00c82bd0,0xffffffff);
        if (in_stack_00000010 < uVar3) {
          pcVar5 = pcVar5 + -3;
          do {
            builtin_strncpy(pcVar5,"...",4);
            pcVar5 = pcVar5 + -1;
            uVar3 = FUN_00a1b8e0(&DAT_00c82bd0,0xffffffff);
          } while (in_stack_00000010 < uVar3);
        }
      }
    }
  }
  if (*(char *)(DAT_00c7169c + 0x2a3e0) != '\0') {
    pcVar4 = &DAT_00c82bd0;
    do {
      pcVar5 = pcVar4;
      pcVar4 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    pcVar4 = (char *)0x3;
    if ((int)(pcVar5 + -0xc82bd0) < 3) {
      pcVar4 = pcVar5 + -0xc82bd0;
    }
    FUN_0041e420(pcVar4 + 0xc82bd0,0x40 - (int)pcVar4,&DAT_00b1cec0);
  }
  ExceptionList = local_10;
  return &DAT_00c82bd0;
}

