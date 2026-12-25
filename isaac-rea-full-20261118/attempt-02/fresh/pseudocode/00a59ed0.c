/* Static decompiler output; not original source. Address 0x00a59ed0 */

void FUN_00a59ed0(int param_1,int param_2)

{
  byte *pbVar1;
  int *piVar2;
  int in_ECX;
  undefined1 local_14 [8];
  int local_c;
  
  pbVar1 = (byte *)(param_1 + 6);
  FUN_00a59d00(local_14,pbVar1);
  if (((*(char *)(local_c + 0xd) != '\0') || (*pbVar1 < *(byte *)(local_c + 0x10))) ||
     (local_c == *(int *)(in_ECX + 8))) {
    FUN_00a59e50(param_1);
    piVar2 = (int *)FUN_00a5a360(pbVar1);
    *piVar2 = param_1;
    piVar2[1] = param_2;
  }
  return;
}

