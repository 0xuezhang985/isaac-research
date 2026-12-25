/* Static decompiler output; not original source. Address 0x0083bed0 */

void FUN_0083bed0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *in_ECX;
  
  uVar2 = 0;
  do {
    if (*in_ECX == param_1) {
      *in_ECX = param_2;
      iVar1 = param_2;
joined_r0x0083bf1a:
      if ((uVar2 < 2) && (iVar1 != 0)) {
        *(undefined1 *)(in_ECX + 1) = 1;
      }
    }
    else if (*in_ECX == param_2) {
      *in_ECX = param_1;
      iVar1 = param_1;
      goto joined_r0x0083bf1a;
    }
    uVar2 = uVar2 + 1;
    in_ECX = in_ECX + 5;
    if (1 < uVar2) {
      return;
    }
  } while( true );
}

