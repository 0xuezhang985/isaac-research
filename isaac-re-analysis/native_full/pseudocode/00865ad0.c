/* Static decompiler output; not original source. Address 0x00865ad0 */

undefined4 FUN_00865ad0(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_5c [12];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b044b0;
  local_10 = ExceptionList;
  uStack_34 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((*(byte *)(*DAT_00c71690 + 8) & 2) == 0) {
    return 0xffffffff;
  }
  local_8 = 0;
  uVar3 = *(undefined4 *)DAT_00c71690[4];
  uStack_3c = 0x865b24;
  ExceptionList = &local_10;
  uStack_38 = uVar3;
  FUN_006a80f0();
  uStack_38 = 0x865b2e;
  FUN_0085bfd0();
  uStack_38 = 0x865b37;
  FUN_0085bfd0();
  uStack_38 = 0x865b41;
  FUN_0085bfd0();
  uStack_38 = 0x865b4b;
  FUN_0085bfd0();
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 1;
  uStack_48 = 4;
  uStack_50 = 0x865b5c;
  uStack_4c = uVar3;
  iVar2 = lua_pcallk();
  if (iVar2 == 0) {
    uVar3 = FUN_00865bbc();
    return uVar3;
  }
  FUN_0085c080(uVar3,auStack_5c);
  FUN_008727d0();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return uVar3;
}

