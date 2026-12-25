
void FUN_009299e0(char param_1)

{
  char *pcVar1;
  
  pcVar1 = "True";
  if (param_1 == '\0') {
    pcVar1 = "False";
  }
                    /* WARNING: Subroutine does not return */
  FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n",pcVar1);
}

