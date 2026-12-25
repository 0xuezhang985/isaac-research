/* Static decompiler output; not original source. Address 0x00a157f0 */

undefined4 FUN_00a157f0(uint param_1)

{
  char cVar1;
  LPCRITICAL_SECTION p_Var2;
  longlong lVar3;
  longlong lVar4;
  BOOL BVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  if ((*(byte *)(in_ECX + 4) & 1) == 0) {
    FUN_00a112c0(0x10,"Trying to lock mutex that has not been initialized");
  }
  if (param_1 == 0xffffffff) {
    p_Var2 = *(LPCRITICAL_SECTION *)(in_ECX + 8);
    EnterCriticalSection(p_Var2);
    cVar1 = *(char *)&p_Var2[1].DebugInfo;
    while (cVar1 != '\0') {
      Sleep(1000);
      cVar1 = *(char *)&p_Var2[1].DebugInfo;
    }
    *(undefined1 *)&p_Var2[1].DebugInfo = 1;
    return 1;
  }
  uVar11 = FUN_00a68490();
  uVar7 = (uint)(uVar11 >> 0x20);
  lVar3 = (uVar11 & 0xffffffff) * 0x431bde82;
  lVar4 = (ulonglong)uVar7 * 0xd7b634db + ((uVar11 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar9 = (uint)((ulonglong)lVar4 >> 0x20);
  uVar6 = (int)((ulonglong)lVar3 >> 0x20) + (uint)CARRY4((uint)lVar3,(uint)lVar4);
  lVar3 = (ulonglong)uVar7 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar9,uVar6),uVar9 + uVar6);
  uVar7 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar6 = (uint)lVar3 >> 0x12 | uVar7 * 0x4000;
  if (param_1 != 0) {
    do {
      p_Var2 = *(LPCRITICAL_SECTION *)(in_ECX + 8);
      BVar5 = TryEnterCriticalSection(p_Var2);
      if ((BVar5 == 0) || (*(char *)&p_Var2[1].DebugInfo == '\0')) {
        if (BVar5 != 0) {
          return 1;
        }
      }
      else {
        LeaveCriticalSection(p_Var2);
      }
      Sleep(10);
      uVar12 = FUN_00a68490();
      uVar8 = (uint)(uVar12 >> 0x20);
      uVar11 = (ulonglong)uVar8 * 0xd7b634db + ((uVar12 & 0xffffffff) * 0xd7b634db >> 0x20);
      uVar10 = (uint)(uVar11 >> 0x20);
      uVar9 = (uint)((uVar12 & 0xffffffff) * 0x431bde82 + (uVar11 & 0xffffffff) >> 0x20);
      lVar3 = (ulonglong)uVar8 * 0x431bde82 +
              (ulonglong)CONCAT14(CARRY4(uVar10,uVar9),uVar10 + uVar9);
      uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
      uVar9 = (uint)lVar3 >> 0x12 | uVar8 * 0x4000;
    } while (((uVar8 >> 0x12) - (uVar7 >> 0x12) == (uint)(uVar9 < uVar6)) &&
            (uVar9 - uVar6 < param_1));
  }
  return 0;
}

