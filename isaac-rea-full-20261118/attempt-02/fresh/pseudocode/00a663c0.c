/* Static decompiler output; not original source. Address 0x00a663c0 */

void FUN_00a663c0(int param_1)

{
  char cVar1;
  undefined1 *puVar2;
  int in_ECX;
  int in_EDX;
  undefined *puVar3;
  
  param_1 = in_EDX * param_1;
  puVar3 = &DAT_00c23640;
  if (((byte)DAT_00c798e4 & 8) != 0) {
    puVar3 = &DAT_00c13640;
  }
  if (param_1 != 0) {
    puVar2 = (undefined1 *)(in_ECX + 1);
    do {
      cVar1 = puVar2[2];
      if (cVar1 != -1) {
        if (cVar1 == '\0') {
          *(undefined4 *)(puVar2 + -1) = 0;
        }
        else {
          puVar2[-1] = puVar3[CONCAT11(cVar1,puVar2[-1])];
          *puVar2 = puVar3[CONCAT11(cVar1,*puVar2)];
          puVar2[1] = puVar3[CONCAT11(cVar1,puVar2[1])];
        }
      }
      puVar2 = puVar2 + 4;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}

