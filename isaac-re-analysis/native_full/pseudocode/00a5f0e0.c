/* Static decompiler output; not original source. Address 0x00a5f0e0 */

void FUN_00a5f0e0(void)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  SteamInternal_SteamAPI_Init("SteamUtils010",0);
  uVar6 = FUN_00a68490();
  uVar4 = (uint)(uVar6 >> 0x20);
  uVar1 = (ulonglong)uVar4 * 0xd7b634db + ((uVar6 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar3 = (uint)((uVar6 & 0xffffffff) * 0x431bde82 + (uVar1 & 0xffffffff) >> 0x20);
  lVar2 = (ulonglong)uVar4 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar5,uVar3),uVar5 + uVar3);
  srand((uint)lVar2 >> 0x12 | (int)((ulonglong)lVar2 >> 0x20) * 0x4000);
  SetThreadExecutionState(0x80000002);
  timeGetDevCaps((LPTIMECAPS)&DAT_00c7de70,8);
  timeBeginPeriod(DAT_00c7de70);
  FUN_00a710a0();
  return;
}

