/* Static decompiler output; not original source. Address 0x009a9fc0 */

void FUN_009a9fc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined1 local_10 [12];
  
  puVar4 = (undefined4 *)FUN_00a19530(local_10,in_ECX);
  uVar1 = *puVar4;
  iVar5 = FUN_00a19530(local_10,extraout_ECX);
  iVar3 = DAT_00c7169c;
  uVar2 = *(undefined4 *)(iVar5 + 4);
  if (*(char *)(DAT_00c7169c + 0x2a360) == '\0') {
    *(undefined4 *)(DAT_00c7169c + 0x2a3b8) = param_1;
    *(undefined4 *)(iVar3 + 0x2a3bc) = param_2;
  }
  FUN_009a9ef0(uVar1,uVar2,0);
  return;
}

