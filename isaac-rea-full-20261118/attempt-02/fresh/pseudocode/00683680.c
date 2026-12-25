/* Static decompiler output; not original source. Address 0x00683680 */

void FUN_00683680(void)

{
  undefined4 *puVar1;
  undefined8 local_c;
  
  local_c = 0;
  FUN_006856c0(&local_c);
  puVar1 = (undefined4 *)FUN_00684f30();
  if ((byte *)(puVar1 + 1) != (byte *)0x0) {
    *(byte *)(puVar1 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
  }
  *puVar1 = DAT_00c79948;
  return;
}

