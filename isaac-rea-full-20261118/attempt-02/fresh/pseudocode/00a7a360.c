/* Static decompiler output; not original source. Address 0x00a7a360 */

uint FUN_00a7a360(code *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  uint local_8;
  
  iVar1 = *(int *)(in_ECX + 0x2028) * *(int *)(in_ECX + 0x10);
  iVar2 = *(int *)(in_ECX + 0x202c);
  while (iVar2 != 0) {
    iVar2 = (*param_1)(param_3,in_ECX + ((iVar1 * 2 - *(int *)(in_ECX + 0x10) * iVar2) + 0x10) * 2,
                       iVar2);
    iVar3 = 0;
    if (iVar2 == 0) goto LAB_00a7a426;
    iVar2 = *(int *)(in_ECX + 0x202c) - iVar2;
    *(int *)(in_ECX + 0x202c) = iVar2;
  }
  iVar5 = *(int *)(in_ECX + 0x2020);
  iVar2 = *(int *)(in_ECX + 0x2024);
  do {
    if (iVar5 == iVar2) {
      memmove((void *)(in_ECX + 0x20),(void *)(iVar2 + iVar1 * -2),iVar1 * 4);
      *(int *)(in_ECX + 0x2020) = in_ECX + 0x20 + iVar1 * 2;
      iVar2 = (*param_1)(param_3,in_ECX + 0x20 + iVar1 * 4,
                         (iVar1 * -2 + 0x1000U) / *(uint *)(in_ECX + 0x10));
      uVar4 = *(uint *)(in_ECX + 0x10);
      iVar5 = *(int *)(in_ECX + 0x2020);
      iVar3 = iVar5 + uVar4 * iVar2 * 2;
      *(int *)(in_ECX + 0x2024) = iVar3;
      if (iVar5 == iVar3) {
LAB_00a7a426:
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
    }
    else {
      uVar4 = *(uint *)(in_ECX + 0x10);
      iVar3 = *(int *)(in_ECX + 0x2024);
    }
    local_8 = (uint)(iVar3 - iVar5 >> 1) / uVar4;
    uVar4 = FUN_00a79ff0(iVar5 + *(int *)(in_ECX + 4) * uVar4 * -2,&local_8,param_2,param_3);
    iVar2 = *(int *)(in_ECX + 0x2024);
    iVar5 = iVar2 + *(int *)(in_ECX + 0x10) * local_8 * -2;
    *(int *)(in_ECX + 0x2020) = iVar5;
    if ((char)uVar4 == '\0') {
      return uVar4 & 0xffffff00;
    }
  } while( true );
}

