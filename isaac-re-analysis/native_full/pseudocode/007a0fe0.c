/* Static decompiler output; not original source. Address 0x007a0fe0 */

undefined4 FUN_007a0fe0(void)

{
  char cVar1;
  undefined4 in_EDX;
  undefined4 *puVar2;
  
  puVar2 = DAT_00c812a0;
  if (DAT_00c812a0 != DAT_00c812a4) {
    do {
      cVar1 = FUN_007706e0(in_EDX,0);
      if (cVar1 != '\0') {
        return *puVar2;
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 != DAT_00c812a4);
  }
  return 0;
}

