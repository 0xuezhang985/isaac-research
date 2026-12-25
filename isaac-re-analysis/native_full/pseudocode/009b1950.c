/* Static decompiler output; not original source. Address 0x009b1950 */

void FUN_009b1950(int param_1)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int local_10;
  uint local_c;
  
  local_10 = 0;
  local_c = 0;
  do {
    uVar5 = 0;
    do {
      if (local_c < 0x9d) {
        iVar6 = local_c + uVar5;
      }
      else {
        iVar6 = -1;
      }
      uVar1 = 0;
      do {
        if (*(char *)(iVar6 + 0x2b8 + in_ECX) != '\0') break;
        uVar4 = *(int *)((int)&DAT_00c35e9c + uVar1) + uVar5;
        uVar2 = *(int *)((int)&DAT_00c35ea0 + uVar1) + local_10;
        if ((((uVar4 < 0xd) && (uVar2 < 0xd)) && (iVar3 = uVar2 * 0xd + uVar4, -1 < iVar3)) &&
           (-1 < *(int *)(param_1 + 0x14 + iVar3 * 4))) {
          *(undefined1 *)(iVar6 + 0x2b8 + in_ECX) = 1;
        }
        uVar1 = uVar1 + 8;
      } while (uVar1 < 0x28);
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0xd);
    local_10 = local_10 + 1;
    local_c = local_c + 0xd;
    if (0xa8 < local_c) {
      return;
    }
  } while( true );
}

