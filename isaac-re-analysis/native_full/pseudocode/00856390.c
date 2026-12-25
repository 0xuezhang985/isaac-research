/* Static decompiler output; not original source. Address 0x00856390 */

void FUN_00856390(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *in_ECX;
  char *in_EDX;
  
  pcVar5 = in_EDX;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  puVar6 = (undefined4 *)FUN_00651b10(0,in_EDX,(int)pcVar5 - (int)(in_EDX + 1));
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  uVar2 = puVar6[1];
  uVar3 = puVar6[2];
  uVar4 = puVar6[3];
  *in_ECX = *puVar6;
  in_ECX[1] = uVar2;
  in_ECX[2] = uVar3;
  in_ECX[3] = uVar4;
  *(undefined8 *)(in_ECX + 4) = *(undefined8 *)(puVar6 + 4);
  puVar6[4] = 0;
  puVar6[5] = 0xf;
  *(undefined1 *)puVar6 = 0;
  return;
}

