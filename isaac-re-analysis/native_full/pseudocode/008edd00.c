/* Static decompiler output; not original source. Address 0x008edd00 */

void FUN_008edd00(void)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  
  iVar5 = in_ECX + 0x6a0;
  iVar3 = FUN_008eeed0(iVar5);
  cVar1 = *(char *)(iVar3 + 10);
  iVar3 = FUN_008eeed0(iVar5);
  *(bool *)(iVar3 + 10) = cVar1 == '\0';
  FUN_008eeed0(iVar5);
  uVar4 = FUN_008e7560();
  FUN_008ed350(uVar4);
  FUN_008ed910();
  uVar4 = FUN_008eeed0(iVar5);
  FUN_008ee3b0(uVar4);
  FUN_00956780();
  FUN_0092dc30(1,0x3f800000,0,0,0x3f800000,0);
  if (*(int **)(in_ECX + 0x95c) != (int *)0x0) {
    pcVar2 = *(code **)(**(int **)(in_ECX + 0x95c) + 0x18);
    iVar5 = FUN_008eeed0(iVar5);
    (*pcVar2)(*(undefined1 *)(iVar5 + 10));
  }
  return;
}

