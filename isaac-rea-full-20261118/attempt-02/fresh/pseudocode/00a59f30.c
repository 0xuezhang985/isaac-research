/* Static decompiler output; not original source. Address 0x00a59f30 */

void FUN_00a59f30(undefined4 *param_1,void *param_2,size_t param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined1 local_14 [8];
  int local_c;
  
  FUN_00a59d00(local_14,(byte *)((int)param_1 + 6));
  if (((*(char *)(local_c + 0xd) != '\0') ||
      (*(byte *)((int)param_1 + 6) < *(byte *)(local_c + 0x10))) ||
     (local_c == *(int *)(in_ECX + 8))) {
    FUN_00a59e50(param_1);
    puVar2 = (undefined4 *)FUN_00a648b0(param_3 + 8,0);
    uVar1 = *param_1;
    puVar2[1] = param_1[1];
    *puVar2 = uVar1;
    memcpy(puVar2 + 2,param_2,param_3);
    puVar3 = (undefined4 *)FUN_00a5a360((int)param_1 + 6);
    *puVar3 = puVar2;
    puVar3[1] = param_3 + 8;
  }
  return;
}

