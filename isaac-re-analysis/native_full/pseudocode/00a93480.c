/* Static decompiler output; not original source. Address 0x00a93480 */

void FUN_00a93480(void)

{
  code *pcVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  
  *(int *)(in_ECX + 0xdc) = *(int *)(in_ECX + 0xdc) + 1;
  if (*(uint *)(in_ECX + 200) <= *(uint *)(in_ECX + 0xdc)) {
    if (*(char *)(in_ECX + 0x11b) != '\0') {
      bVar2 = *(byte *)(in_ECX + 0x11c);
      *(undefined4 *)(in_ECX + 0xdc) = 0;
      if ((*(byte *)(in_ECX + 0x68) & 2) == 0) {
        do {
          bVar2 = bVar2 + 1;
          *(byte *)(in_ECX + 0x11c) = bVar2;
          if (6 < bVar2) break;
          iVar5 = (uint)bVar2 * 4;
          uVar3 = (*(int *)(in_ECX + 0xc0) + -1 +
                  (*(uint *)(&DAT_00b46840 + iVar5) - *(int *)(&DAT_00b46860 + iVar5))) /
                  *(uint *)(&DAT_00b46840 + iVar5);
          *(uint *)(in_ECX + 0xcc) = uVar3;
          uVar4 = (*(int *)(in_ECX + 0xc4) + -1 +
                  (*(uint *)(&DAT_00b46800 + iVar5) - *(int *)(&DAT_00b46820 + iVar5))) /
                  *(uint *)(&DAT_00b46800 + iVar5);
          *(uint *)(in_ECX + 200) = uVar4;
        } while ((uVar3 == 0) || (uVar4 == 0));
      }
      else {
        bVar2 = bVar2 + 1;
        *(byte *)(in_ECX + 0x11c) = bVar2;
      }
      if (bVar2 < 7) {
        if (*(void **)(in_ECX + 0xe0) == (void *)0x0) {
          return;
        }
        memset(*(void **)(in_ECX + 0xe0),0,
               ((uint)*(byte *)(in_ECX + 0x123) * (uint)*(byte *)(in_ECX + 0x120) *
                *(int *)(in_ECX + 0xc0) + 7 >> 3) + 1);
        return;
      }
    }
    do {
      while( true ) {
        iVar5 = FUN_00a957f0();
        if ((iVar5 != 0) && (iVar5 != 1)) {
          if (*(int *)(in_ECX + 0x84) == 0) {
            FUN_00a64610();
          }
          FUN_00a64610();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar3 = *(uint *)(in_ECX + 0x7c);
        if ((uVar3 != 0) || (iVar5 != 0)) break;
        FUN_00a91030(*(undefined4 *)(in_ECX + 0xa4),*(undefined4 *)(in_ECX + 0xa8));
        *(uint *)(in_ECX + 0x60) = *(uint *)(in_ECX + 0x60) | 4;
        *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0xa4);
        *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0xa8);
      }
    } while (iVar5 != 1);
    if (uVar3 < *(uint *)(in_ECX + 0xa8)) {
      FUN_00a91030(*(undefined4 *)(in_ECX + 0xa4),*(uint *)(in_ECX + 0xa8) - uVar3);
      *(uint *)(in_ECX + 0x60) = *(uint *)(in_ECX + 0x60) | 4;
    }
    FUN_00a955e0();
  }
  return;
}

