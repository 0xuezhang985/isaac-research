/* Static decompiler output; not original source. Address 0x00aac980 */

undefined4 FUN_00aac980(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int *in_ECX;
  int *in_EDX;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = in_ECX[9];
  if (in_ECX[8] <= iVar6) {
    return 0;
  }
  uVar2 = *(uint *)(in_ECX[4] + iVar6 * 4);
  iVar5 = in_ECX[4] + iVar6 * 4;
  if ((uVar2 & 0x400) == 0) {
    uVar3 = uVar2 & 0xff;
    uVar7 = uVar2 & 0x200;
    if (uVar3 == 0xff) {
      uVar3 = 0xff;
      do {
        puVar1 = (uint *)(iVar5 + 4);
        iVar5 = iVar5 + 4;
        iVar6 = iVar6 + 1;
        uVar4 = *puVar1 & 0xff;
        if ((*puVar1 & 0x200) != 0) {
          uVar7 = 0x200;
        }
        uVar3 = uVar3 + uVar4;
      } while (uVar4 == 0xff);
    }
    if (in_EDX != (int *)0x0) {
      in_EDX[3] = uVar7;
      in_EDX[2] = uVar2 & 0x100;
      *in_EDX = in_ECX[3] + *in_ECX;
      iVar5 = in_ECX[0x57];
      in_EDX[6] = in_ECX[0x56];
      in_EDX[7] = iVar5;
      iVar5 = *(int *)(in_ECX[5] + iVar6 * 8);
      in_EDX[5] = *(int *)(in_ECX[5] + 4 + iVar6 * 8);
      in_EDX[4] = iVar5;
      in_EDX[1] = uVar3;
    }
    in_ECX[3] = in_ECX[3] + uVar3;
    puVar1 = (uint *)(in_ECX + 0x56);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    in_ECX[0x57] = in_ECX[0x57] + (uint)(0xfffffffe < uVar2);
    in_ECX[9] = iVar6 + 1;
    return 1;
  }
  puVar1 = (uint *)(in_ECX + 0x56);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  in_ECX[0x57] = in_ECX[0x57] + (uint)(0xfffffffe < uVar2);
  in_ECX[9] = iVar6 + 1;
  return 0xffffffff;
}

