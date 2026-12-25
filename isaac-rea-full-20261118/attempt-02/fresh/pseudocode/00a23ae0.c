/* Static decompiler output; not original source. Address 0x00a23ae0 */

void FUN_00a23ae0(void)

{
  char cVar1;
  LPCRITICAL_SECTION p_Var2;
  int iVar3;
  int *in_ECX;
  undefined1 local_20 [8];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  if (*in_ECX == 0 && in_ECX[1] == 0) {
    return;
  }
  iVar3 = FUN_00a23bb0();
  if (iVar3 == 0) {
    if ((DAT_00c5aa74 & 1) == 0) {
      FUN_00a112c0(0x10,"Trying to lock mutex that has not been initialized");
    }
    p_Var2 = DAT_00c5aa78;
    EnterCriticalSection(DAT_00c5aa78);
    cVar1 = *(char *)&p_Var2[1].DebugInfo;
    while (cVar1 != '\0') {
      Sleep(1000);
      cVar1 = *(char *)&p_Var2[1].DebugInfo;
    }
    *(undefined1 *)&p_Var2[1].DebugInfo = 1;
    local_18 = *in_ECX;
    local_14 = in_ECX[1];
    local_10 = local_18;
    local_c = local_14;
    FUN_00a23fd0(local_20,&local_18);
    if ((DAT_00c5aa74 & 1) == 0) {
      FUN_00a112c0(0x10,"Trying to unlock mutex that has not been initialized");
    }
    p_Var2 = DAT_00c5aa78;
    *(undefined1 *)&DAT_00c5aa78[1].DebugInfo = 0;
    LeaveCriticalSection(p_Var2);
    FUN_00a23bb0();
  }
  return;
}

