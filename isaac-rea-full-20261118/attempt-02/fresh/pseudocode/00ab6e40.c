/* Static decompiler output; not original source. Address 0x00ab6e40 */

void FUN_00ab6e40(void)

{
  byte *pbVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  int in_EDX;
  byte *pbVar5;
  char *pcVar6;
  uint local_c;
  int local_8;
  
  local_c = 0;
  if (*(int *)(in_ECX + 0x18) != 0) {
    local_8 = 0;
    do {
      pcVar6 = (char *)(*(int *)(in_ECX + 0x10) + local_8);
      pbVar5 = (byte *)(*(int *)(in_ECX + 0x20) * local_c + *(int *)(in_ECX + 0x14) +
                       *(int *)(in_ECX + 4));
      pbVar1 = pbVar5 + *(int *)(in_ECX + 0x14);
      for (; pbVar5 != pbVar1; pbVar5 = pbVar5 + 1) {
        uVar3 = (uint)*pbVar5;
        if (uVar3 < 0x11) {
          cVar2 = '\0';
        }
        else if (uVar3 < 0xeb) {
          iVar4 = (uVar3 - 0x10) * 0xff;
          cVar2 = ((char)(iVar4 / 0xdb) + (char)(iVar4 >> 0x1f)) -
                  (char)((longlong)iVar4 * 0x95a02569 >> 0x3f);
        }
        else {
          cVar2 = -1;
        }
        *pcVar6 = cVar2;
        pcVar6 = pcVar6 + 4;
      }
      local_c = local_c + 1;
      local_8 = local_8 + in_EDX;
    } while (local_c < *(uint *)(in_ECX + 0x18));
  }
  return;
}

