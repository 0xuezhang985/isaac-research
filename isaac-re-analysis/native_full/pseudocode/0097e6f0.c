/* Static decompiler output; not original source. Address 0x0097e6f0 */

void FUN_0097e6f0(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x540) < 1) && (*(char *)(in_ECX + 0x45c) == '\0')) {
    *(undefined1 *)(in_ECX + 0x175) = 1;
    *(undefined4 *)(in_ECX + 0x344) = *(undefined4 *)(in_ECX + 0x33c);
    *(undefined4 *)(in_ECX + 0x348) = *(undefined4 *)(in_ECX + 0x340);
    iVar1 = *(int *)(in_ECX + 0x30);
    if ((iVar1 == 1) || (iVar1 == 2)) {
      *(float *)(in_ECX + 0x33c) =
           *(float *)(in_ECX + 0x36c) * *(float *)(in_ECX + 0x360) * 0.5 +
           *(float *)(in_ECX + 0x33c);
      *(float *)(in_ECX + 0x340) =
           *(float *)(in_ECX + 0x36c) * *(float *)(in_ECX + 0x364) * 0.5 +
           *(float *)(in_ECX + 0x340);
    }
    else if (iVar1 != 3) {
      FUN_00973c60();
      return;
    }
    FUN_0097baa0();
  }
  return;
}

