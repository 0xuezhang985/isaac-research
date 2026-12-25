/* Static decompiler output; not original source. Address 0x009afc70 */

void FUN_009afc70(void)

{
  int iVar1;
  uint *puVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_10;
  uint local_c [2];
  
  *(undefined4 *)(in_ECX + 0x374) = *(undefined4 *)(in_ECX + 0x370);
  *(undefined4 *)(in_ECX + 0x380) = *(undefined4 *)(in_ECX + 0x37c);
  FUN_009afb10();
  iVar5 = *(int *)(in_ECX + 0x364);
  uVar4 = 0;
  iVar3 = *(int *)(in_ECX + 0x368) - iVar5;
  iVar1 = iVar3 >> 0x1f;
  if (iVar3 / 0x48 + iVar1 != iVar1) {
    local_10 = 0;
    do {
      FUN_009af980(iVar5 + local_10);
      local_c[0] = uVar4;
      if (*(char *)(iVar5 + local_10 + 0x3c) == '\0') {
        puVar2 = *(uint **)(in_ECX + 0x380);
        if (puVar2 == *(uint **)(in_ECX + 900)) goto LAB_009afd26;
        *puVar2 = uVar4;
        *(int *)(in_ECX + 0x380) = *(int *)(in_ECX + 0x380) + 4;
      }
      else {
        puVar2 = *(uint **)(in_ECX + 0x374);
        if (puVar2 == *(uint **)(in_ECX + 0x378)) {
LAB_009afd26:
          FUN_0042c920(puVar2,local_c);
        }
        else {
          *puVar2 = uVar4;
          *(int *)(in_ECX + 0x374) = *(int *)(in_ECX + 0x374) + 4;
        }
      }
      iVar5 = *(int *)(in_ECX + 0x364);
      uVar4 = uVar4 + 1;
      local_10 = local_10 + 0x48;
    } while (uVar4 < (uint)((*(int *)(in_ECX + 0x368) - iVar5) / 0x48));
  }
  return;
}

