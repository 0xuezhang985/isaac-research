/* Static decompiler output; not original source. Address 0x004bcb30 */

int FUN_004bcb30(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int *piStack_10;
  uint local_c;
  
  local_c = *(uint *)(in_ECX + 0xbfc);
  if (*(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                       (*(int *)(in_ECX + 0xbf8) - 1U & local_c >> 2) * 4) + (local_c & 3) * 4) != 0
     ) {
    (**(code **)(**(int **)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                                    (*(int *)(in_ECX + 0xbf8) - 1U & local_c >> 2) * 4) +
                           (local_c & 3) * 4) + 0x28))();
  }
  uVar3 = FUN_006eef60();
  iVar4 = FUN_006fe410(4,param_2,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar3,0);
  piVar1 = (int *)(iVar4 + 0x3bc);
  *(undefined1 *)(iVar4 + 0x171) = 0;
  *(undefined4 *)(iVar4 + 0x188) = 0;
  *(undefined4 *)(iVar4 + 0x184) = 0;
  if (*(int *)(iVar4 + 0x3bc) != 0) {
    piStack_10 = piVar1;
    FUN_004cf210(&piStack_10);
  }
  *piVar1 = in_ECX;
  if (in_ECX != 0) {
    FUN_004cdcf0(piVar1);
  }
  *(uint *)(iVar4 + 0x168) = *(uint *)(iVar4 + 0x168) | 0x20;
  *(undefined4 *)(iVar4 + 0x16c) = *(undefined4 *)(iVar4 + 0x16c);
  local_c = *(uint *)(in_ECX + 0xbfc);
  iVar2 = *(int *)(*(int *)(in_ECX + 0xbf4) + (local_c >> 2 & *(int *)(in_ECX + 0xbf8) - 1U) * 4);
  piVar1 = (int *)(iVar2 + (local_c & 3) * 4);
  if (*(int *)(iVar2 + (local_c & 3) * 4) != 0) {
    piStack_10 = piVar1;
    FUN_004cf210(&piStack_10);
  }
  *piVar1 = iVar4;
  FUN_004cdcf0(piVar1);
  return iVar4;
}

