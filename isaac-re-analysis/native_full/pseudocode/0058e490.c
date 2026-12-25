/* Static decompiler output; not original source. Address 0x0058e490 */

void FUN_0058e490(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  uint extraout_EDX;
  uint *puVar6;
  char local_24 [4];
  int local_20;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af1690;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = 0;
  *param_2 = 0;
  *param_3 = 0;
  FUN_0041af60(local_24,3,0xffffffff,0xffffffff,0,0);
  uVar5 = 0;
  iVar4 = local_20;
  if (local_18 != 0) {
    do {
      iVar1 = *(int *)(iVar4 + uVar5 * 4);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 3)) &&
         (cVar2 = FUN_0060dae0(uVar3), iVar4 = local_20, uVar5 = extraout_EDX, cVar2 != '\0')) {
        if ((*(uint *)(extraout_ECX + 0x168) & 0x100) == 0) {
          *param_1 = *param_1 + 1;
        }
        else {
          *param_2 = *param_2 + 1;
        }
        *param_3 = *param_3 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_18);
  }
  if (local_24[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar6 = &DAT_00c7f618;
    }
    else {
      puVar6 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_20 != 0) {
      uVar3 = *(uint *)(local_20 + -4);
      uVar5 = *puVar6;
      *puVar6 = *puVar6 - uVar3;
      puVar6[1] = puVar6[1] - (uint)(uVar5 < uVar3);
      free((uint *)(local_20 + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

