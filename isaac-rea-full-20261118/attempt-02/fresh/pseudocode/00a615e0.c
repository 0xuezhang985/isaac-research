/* Static decompiler output; not original source. Address 0x00a615e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a615e0(void)

{
  int iVar1;
  LPCRITICAL_SECTION p_Var2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  if (DAT_00c78d9c != (undefined4 *)0x0) {
    (**(code **)*DAT_00c78d9c)(1);
  }
  iVar3 = DAT_00c79be4;
  DAT_00c78d9c = (undefined4 *)0x0;
  iVar1 = DAT_00c798d8;
  for (iVar4 = DAT_00c79be0; DAT_00c798d8 = iVar1, iVar4 != iVar3; iVar4 = iVar4 + 0x34) {
    FUN_0040d040();
    FUN_0040d040();
    iVar1 = DAT_00c798d8;
  }
  _DAT_00c5ab08 = _DAT_00c5ab08 & 0xfffffffe;
  DAT_00c5ab14 = DAT_00c5ab14 & 0xfffffffe;
  _DAT_00c5af9c = _DAT_00c5af9c & 0xfffffffe;
  DAT_00c79be4 = DAT_00c79be0;
  FUN_00a23ee0(&DAT_00c798d8,*(undefined4 *)(iVar1 + 4));
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 8) = iVar1;
  DAT_00c798dc = 0;
  DAT_00c73674 = 0;
  FUN_0040c7f0(0);
  p_Var2 = DAT_00c5aa78;
  if (DAT_00c5aa78 != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(DAT_00c5aa78);
    FUN_00aef15c(p_Var2,0x1c);
    DAT_00c5aa78 = (LPCRITICAL_SECTION)0x0;
  }
  DAT_00c5aa74 = DAT_00c5aa74 & 0xfe;
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xfffffffe;
  return;
}

