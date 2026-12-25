/* Static decompiler output; not original source. Address 0x0085b790 */

void FUN_0085b790(void)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  char *pcVar4;
  uint in_ECX;
  int iVar5;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)(in_ECX + 0x30);
  local_8 = in_ECX & 0xffff0000;
  if (0xf < *(uint *)(in_ECX + 0x44)) {
    puVar2 = (undefined4 *)*puVar2;
  }
  *(undefined4 *)(in_ECX + 0x40) = 0;
  iVar5 = 8;
  *(undefined1 *)puVar2 = 0;
  do {
    uVar3 = FUN_006eef60();
    local_8 = CONCAT31(local_8._1_3_,"wasd8456"[uVar3 & 7]);
    pcVar4 = (char *)&local_8;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004997f0(&local_8,(int)pcVar4 - ((int)&local_8 + 1));
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}

