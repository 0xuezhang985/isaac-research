/* Static decompiler output; not original source. Address 0x00741cf0 */

void FUN_00741cf0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_3c;
  int local_38;
  uint uStack_18;
  
  uVar5 = 0;
  iVar4 = *(int *)(in_ECX + 0x68);
  if (*(int *)(in_ECX + 0x6c) - iVar4 >> 5 != 0) {
    iVar2 = 0;
    do {
      if ((*(int *)(iVar2 + iVar4) == 0x10) ||
         ((*(int *)(iVar2 + iVar4) == 0x12 && (*(int *)(iVar2 + 4 + iVar4) == 1)))) {
        puVar1 = (undefined4 *)(iVar2 + iVar4);
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        uStack_18 = uStack_18 & 0xffffff00;
        puVar1 = (undefined4 *)(iVar2 + 0x10 + iVar4);
        *puVar1 = 0x16a9de81;
        puVar1[1] = 0;
        puVar1[2] = uStack_18;
        puVar1[3] = 0x16a9de81;
      }
      uVar5 = uVar5 + 1;
      iVar4 = *(int *)(in_ECX + 0x68);
      iVar2 = iVar2 + 0x20;
    } while (uVar5 < (uint)(*(int *)(in_ECX + 0x6c) - iVar4 >> 5));
  }
  iVar2 = DAT_00c71678;
  local_38 = *(int *)(in_ECX + 0x74);
  local_3c = 0;
  iVar3 = *(int *)(in_ECX + 0x78) - local_38;
  iVar4 = iVar3 >> 0x1f;
  if (iVar3 / 0x78 + iVar4 != iVar4) {
    iVar4 = 0;
    do {
      if (*(int *)(iVar4 + local_38) == 5) {
        iVar3 = *(int *)(iVar4 + 4 + local_38);
        if (iVar3 == 0x15e) {
          if ((*(char *)(DAT_00c7169c + 0x1eb) != '\0') ||
             (((*(int *)(DAT_00c7169c + 8) == 2 && (iVar2 != 0)) &&
              ((*(int *)(iVar2 + 0x26630) != 0 || (*(char *)(iVar2 + 0x26589) != '\0')))))) {
            *(undefined4 *)(iVar4 + 4 + local_38) = 300;
            *(undefined4 *)(iVar4 + 8 + local_38) = 0x4e;
          }
        }
        else if (iVar3 == 100) {
          *(undefined1 *)(iVar4 + 0x23 + local_38) = 0;
        }
      }
      local_38 = *(int *)(in_ECX + 0x74);
      iVar4 = iVar4 + 0x78;
      local_3c = local_3c + 1;
    } while (local_3c < (uint)((*(int *)(in_ECX + 0x78) - local_38) / 0x78));
  }
  return;
}

