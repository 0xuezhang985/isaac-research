/* Static decompiler output; not original source. Address 0x008207a0 */

uint FUN_008207a0(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  void **ppvVar5;
  int in_ECX;
  uint uVar6;
  char local_28 [4];
  int local_24;
  uint local_1c;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1690;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  ppvVar5 = ExceptionList;
  if ((((*DAT_00c71678 == 1) && ((DAT_00c71678[0x60e7] & 0x10000U) != 0)) &&
      (ppvVar5 = (void **)DAT_00c71678[0x60c1], ppvVar5 == (void **)DAT_00c71678[0x60b4])) &&
     (iVar2 = DAT_00c71678[0x6b6f], (*(byte *)(iVar2 + 0x44) & 0x40) == 0)) {
    FUN_00812d00(local_18);
    puVar1 = (uint *)(iVar2 + 0x44);
    *puVar1 = *puVar1 | 0x40;
    uVar4 = 0;
    if (*(int *)(in_ECX + 4) != 0) {
      uVar4 = *(undefined4 *)(*(int *)(in_ECX + 4) + 0x5c);
    }
    FUN_006fe410(5,0x6e,local_18,&DAT_00c7b640,0,0,uVar4,0);
    FUN_00703670(8);
    ppvVar5 = (void **)FUN_0041af60(local_28,1000,0x73,0xffffffff,0,0);
    uVar6 = 0;
    if (local_1c != 0) {
      do {
        ppvVar5 = *(void ***)(local_24 + uVar6 * 4);
        uVar6 = uVar6 + 1;
        ppvVar5[0x114] = (void *)0x1;
      } while (uVar6 < local_1c);
    }
    if (local_28[0] == '\0') {
      local_8 = 0;
      ppvVar5 = (void **)FUN_00a648b0(0,0,uVar3);
    }
  }
  ExceptionList = local_10;
  return (uint)ppvVar5 & 0xffffff00;
}

