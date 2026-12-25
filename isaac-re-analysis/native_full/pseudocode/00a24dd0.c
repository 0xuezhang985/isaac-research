/* Static decompiler output; not original source. Address 0x00a24dd0 */

void FUN_00a24dd0(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(in_ECX + 0x10) != 0) {
    do {
      iVar1 = (*(code *)epoxy_glGetAttribLocation)
                        (*(undefined4 *)(in_ECX + 0x4c),
                         *(undefined4 *)(*(int *)(in_ECX + 0xc) + uVar2 * 8));
      if (-1 < iVar1) {
        (*(code *)epoxy_glDisableVertexAttribArray)(iVar1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(in_ECX + 0x10));
  }
  return;
}

