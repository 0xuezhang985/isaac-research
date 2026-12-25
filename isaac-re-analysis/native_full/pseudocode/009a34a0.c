/* Static decompiler output; not original source. Address 0x009a34a0 */

void FUN_009a34a0(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  char *pcVar5;
  int iVar6;
  
  uVar3 = 0;
  pcVar5 = (char *)(in_ECX + 0x3ed8);
  do {
    if (*pcVar5 == '\0') {
      iVar6 = in_ECX + 0x3ed0 + uVar3 * 500;
      if (param_1 != 0) {
        FUN_00840c60();
        FUN_00841000(param_1,0);
        if (param_2 != 0) {
          FUN_00841000(param_2,1);
        }
        *(undefined2 *)(iVar6 + 9) = 1;
        cVar2 = FUN_0040a5d0(&DAT_00b1c208,1);
        if (cVar2 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(iVar6 + 100) = 1;
        }
        uVar1 = *(undefined1 *)(iVar6 + 10);
        iVar4 = FUN_0040b220(1);
        *(undefined1 *)(iVar4 + 0x74) = uVar1;
        FUN_008410c0();
        *(undefined1 *)(iVar6 + 8) = 1;
        return;
      }
      FUN_00a112c0(8,"HUD_Message::Show() recieved NULL messageText (This will have no effect) \n");
      return;
    }
    uVar3 = uVar3 + 1;
    pcVar5 = pcVar5 + 500;
  } while (uVar3 < 6);
  return;
}

