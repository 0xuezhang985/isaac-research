/* Static decompiler output; not original source. Address 0x009e6780 */

void FUN_009e6780(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar4 = 0;
  local_8 = 0;
  local_c = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  iVar5 = 0;
  iVar1 = *(int *)(in_ECX + 0x68);
  iVar3 = *(int *)(in_ECX + 0x6c) - iVar1;
  iVar2 = iVar3 >> 0x1f;
  if (iVar3 / 0xc + iVar2 != iVar2) {
    do {
      iVar5 = *(int *)(in_ECX + 0x24);
      fVar7 = *(float *)(iVar4 + 8 + iVar1);
      if (*(char *)(iVar4 + 4 + iVar1) == '\0') {
        iVar2 = FUN_009e69c0(*(undefined4 *)(iVar4 + iVar1),0);
        iVar5 = iVar5 + (int)((float)iVar2 * fVar7);
        *(int *)(in_ECX + 0x24) = iVar5;
      }
      else {
        iVar2 = FUN_009e69c0(*(undefined4 *)(iVar4 + iVar1),0);
        local_8 = local_8 + (int)((float)iVar2 * fVar7);
      }
      iVar4 = iVar4 + 0xc;
      local_c = local_c + 1;
    } while (local_c < (uint)((*(int *)(in_ECX + 0x6c) - iVar1) / 0xc));
  }
  iVar1 = *(int *)(in_ECX + 0x5c);
  local_c = 0;
  iVar3 = *(int *)(in_ECX + 0x60) - iVar1;
  iVar2 = iVar3 >> 0x1f;
  if (iVar3 / 0xc + iVar2 != iVar2) {
    iVar2 = 0;
    do {
      iVar5 = *(int *)(in_ECX + 0x24);
      fVar7 = *(float *)(iVar1 + 8 + iVar2);
      if (*(char *)(iVar1 + 4 + iVar2) == '\0') {
        iVar3 = FUN_009e69c0(*(undefined4 *)(iVar1 + iVar2),1);
        iVar5 = iVar5 + (int)((float)iVar3 * fVar7);
        *(int *)(in_ECX + 0x24) = iVar5;
      }
      else {
        iVar3 = FUN_009e69c0(*(undefined4 *)(iVar1 + iVar2),1);
        local_8 = local_8 + (int)((float)iVar3 * fVar7);
      }
      iVar2 = iVar2 + 0xc;
      local_c = local_c + 1;
    } while (local_c < (uint)((*(int *)(in_ECX + 0x60) - iVar1) / 0xc));
  }
  if (1999 < local_8) {
    *(undefined1 *)(in_ECX + 0x88) = 1;
  }
  iVar1 = DAT_00c71678;
  iVar2 = 2000;
  if (local_8 < 2000) {
    iVar2 = local_8;
  }
  iVar5 = (*(int *)(in_ECX + 0x78) * 3 + *(int *)(in_ECX + 0x74)) * 100 + iVar2 +
          *(int *)(in_ECX + 0x54) + iVar5;
  *(int *)(in_ECX + 0x24) = iVar5;
  uVar6 = *(uint *)(iVar1 + 0x2654c);
  if ((uVar6 & 0x40) != 0) {
    iVar5 = iVar5 + 1000;
    *(int *)(in_ECX + 0x24) = iVar5;
    uVar6 = *(uint *)(iVar1 + 0x2654c);
  }
  if ((uVar6 & 0x80) != 0) {
    *(int *)(in_ECX + 0x24) = iVar5 + 1000;
  }
  return;
}

