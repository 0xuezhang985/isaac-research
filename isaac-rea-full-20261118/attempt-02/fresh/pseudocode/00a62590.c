/* Static decompiler output; not original source. Address 0x00a62590 */

int FUN_00a62590(void)

{
  char *pcVar1;
  int iVar2;
  int in_ECX;
  int local_c;
  int local_8;
  
  pcVar1 = (char *)(*(code *)epoxy_glGetString)(0x1f02);
  if (pcVar1 == (char *)0x0) {
    return in_ECX;
  }
  iVar2 = isdigit((int)*pcVar1);
  for (; (iVar2 == 0 && (*pcVar1 != '\0')); pcVar1 = pcVar1 + 1) {
    iVar2 = isdigit((int)pcVar1[1]);
  }
  iVar2 = FUN_00837090(pcVar1,"%i.%i",&local_8,&local_c);
  if (iVar2 == 2) {
    return local_c + local_8 * 10;
  }
                    /* WARNING: Subroutine does not return */
  exit(1);
}

