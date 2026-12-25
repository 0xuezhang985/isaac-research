/* Static decompiler output; not original source. Address 0x00ae5a90 */

void FUN_00ae5a90(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_5 == 0) {
      FUN_00ae84f0(param_1,param_2,param_3,param_4,param_6,param_7);
      return;
    }
    iVar4 = 0x100;
    if ((param_5 & 0x7f) != 0) {
      iVar4 = (param_5 & 0x7f) * 4 + -4;
    }
    iVar4 = *(int *)((int)&DAT_00c61c80 + iVar4);
    uVar2 = param_2 + 0x3fffffU >> 0x16;
    if (iVar4 == 0) {
      FUN_00ae7510(0x16,"trying to free from non-existent arena: %p, size %zu, memid: 0x%zx\n",
                   param_1,param_2,param_5);
      return;
    }
    uVar3 = *(uint *)(iVar4 + 0x10);
    if (uVar3 <= param_5 >> 0xd) {
      FUN_00ae7510(0x16,"trying to free from non-existent arena block: %p, size %zu, memid: 0x%zx\n"
                   ,param_1,param_2,param_5);
      return;
    }
    if ((*(char *)(iVar4 + 0x19) != '\0') && (*(int *)(iVar4 + 0x24) != 0)) {
      FUN_00ae8400(param_1,uVar2 << 0x16,param_7);
      FUN_00ae95f0(*(undefined4 *)(iVar4 + 0x24),*(undefined4 *)(iVar4 + 0x10),uVar2,param_5 >> 8);
      uVar3 = *(uint *)(iVar4 + 0x10);
    }
    cVar1 = FUN_00ae95f0(iVar4 + 0x28,uVar3,uVar2,param_5 >> 8);
    if (cVar1 == '\0') {
      FUN_00ae7510(0xb,"trying to free an already freed block: %p, size %zu\n",param_1,param_2);
    }
  }
  return;
}

