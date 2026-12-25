/* Static decompiler output; not original source. Address 0x009299e0 */

void FUN_009299e0(char param_1)

{
  char *pcVar1;
  int in_ECX;
  
  pcVar1 = "True";
  if (param_1 == '\0') {
    pcVar1 = "False";
  }
  FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n",pcVar1);
  *(char *)(in_ECX + 1) = param_1;
  return;
}

