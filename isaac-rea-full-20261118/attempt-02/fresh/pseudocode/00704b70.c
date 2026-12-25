/* Static decompiler output; not original source. Address 0x00704b70 */

void FUN_00704b70(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  int local_10;
  uint local_c;
  int local_8;
  
  local_10 = 0;
  if (0 < *(int *)(in_ECX + 0x182cc)) {
    piVar3 = (int *)(in_ECX + 0x88);
    do {
      iVar4 = *piVar3;
      local_c = 0;
      iVar1 = piVar3[1] - iVar4 >> 0x1f;
      if ((piVar3[1] - iVar4) / 0x78 + iVar1 != iVar1) {
        local_8 = 0;
        do {
          if ((((*(int *)(local_8 + iVar4) == 5) && (*(int *)(local_8 + 4 + iVar4) == 100)) &&
              (*(int *)(local_8 + 8 + iVar4) != 0)) && (cVar2 = FUN_006ee240(), cVar2 != '\0')) {
            *(undefined4 *)(local_8 + 8 + iVar4) = 0;
            *(undefined1 *)(local_8 + 0x22 + *piVar3) = 0;
            iVar4 = *piVar3;
          }
          local_c = local_c + 1;
          local_8 = local_8 + 0x78;
        } while (local_c < (uint)((piVar3[1] - iVar4) / 0x78));
      }
      local_10 = local_10 + 1;
      piVar3 = piVar3 + 0x2e;
    } while (local_10 < *(int *)(in_ECX + 0x182cc));
  }
  return;
}

