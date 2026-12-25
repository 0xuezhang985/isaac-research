/* Static decompiler output; not original source. Address 0x00a5a760 */

void FUN_00a5a760(int *param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  
  iVar1 = *param_1;
  pcVar2 = (code *)param_1[1];
  iVar3 = param_1[2];
  FUN_00aef15c(param_1,0xc);
  *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 1;
  (*pcVar2)(iVar3);
  *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) & 0xfe;
  return;
}

