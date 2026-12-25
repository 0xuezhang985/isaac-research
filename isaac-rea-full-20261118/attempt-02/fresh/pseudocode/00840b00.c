/* Static decompiler output; not original source. Address 0x00840b00 */

void FUN_00840b00(int param_1,int param_2,char param_3,undefined1 param_4)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int in_ECX;
  int iVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b02ae0;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_1 != 0) {
    iVar4 = FUN_00a2c370();
    if (param_2 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_00a2c370();
    }
    if (iVar4 == 0) {
      FUN_00a112c0(8,"HUD_Message::Show() recieved NULL messageText (This will have no effect) \n",
                   uVar3);
    }
    else {
      FUN_00840c60();
      FUN_00841000(iVar4,0);
      if (iVar6 != 0) {
        FUN_00841000(iVar6,1);
      }
      *(undefined1 *)(in_ECX + 10) = param_4;
      pcVar5 = "Text";
      if (param_3 == '\0') {
        pcVar5 = "TextIn";
      }
      *(char *)(in_ECX + 9) = param_3;
      cVar2 = FUN_0040a5d0(pcVar5,1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 100) = 1;
      }
      uVar1 = *(undefined1 *)(in_ECX + 10);
      iVar4 = FUN_0040b220(1);
      *(undefined1 *)(iVar4 + 0x74) = uVar1;
      FUN_008410c0();
      *(undefined1 *)(in_ECX + 8) = 1;
    }
    local_8 = 0;
    FUN_00a648b0(0,0);
    local_8 = 1;
    FUN_00a648b0(0,0);
    ExceptionList = local_10;
    return;
  }
  FUN_00a112c0(8,"HUD_Message::Show() recieved NULL messageText (This will have no effect) \n",uVar3
              );
  ExceptionList = local_10;
  return;
}

