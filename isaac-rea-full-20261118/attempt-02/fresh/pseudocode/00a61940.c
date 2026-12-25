/* Static decompiler output; not original source. Address 0x00a61940 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a61940(void)

{
  LPCRITICAL_SECTION p_Var1;
  int iVar2;
  int in_ECX;
  
  iVar2 = DAT_00c798d8;
  _DAT_00c5ab08 = _DAT_00c5ab08 & 0xfffffffe;
  DAT_00c5ab14 = DAT_00c5ab14 & 0xfffffffe;
  _DAT_00c5af9c = _DAT_00c5af9c & 0xfffffffe;
  FUN_00a23ee0(&DAT_00c798d8,*(undefined4 *)(DAT_00c798d8 + 4));
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  DAT_00c798dc = 0;
  DAT_00c73674 = 0;
  FUN_0040c7f0(0);
  p_Var1 = DAT_00c5aa78;
  if (DAT_00c5aa78 != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(DAT_00c5aa78);
    FUN_00aef15c(p_Var1,0x1c);
    DAT_00c5aa78 = (LPCRITICAL_SECTION)0x0;
  }
  DAT_00c5aa74 = DAT_00c5aa74 & 0xfe;
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xfffffffe;
  return;
}

