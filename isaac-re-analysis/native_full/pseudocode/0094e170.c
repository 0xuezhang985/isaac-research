/* Static decompiler output; not original source. Address 0x0094e170 */

void FUN_0094e170(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined8 local_c;
  
  local_c = 0;
  FUN_006856c0(&local_c);
  puVar1 = (undefined4 *)FUN_00684f30();
  if ((byte *)(puVar1 + 1) != (byte *)0x0) {
    *(byte *)(puVar1 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
  }
  *puVar1 = DAT_00c79948;
  FUN_00a18300(*(undefined4 *)(in_ECX + 0xfe0),0);
  FUN_00a18230();
  DAT_00c79900 = 0;
  DAT_00c79904 = 6;
  DAT_00c79908 = 7;
  DAT_00c7990c = 1;
  DAT_00c79910 = 1;
  FUN_0094bbd0(&DAT_00c7b640,1);
  FUN_00a19180(1);
  FUN_006836c0();
  return;
}

