/* Static decompiler output; not original source. Address 0x009c2210 */

void FUN_009c2210(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  iVar3 = iVar1;
  do {
    iVar3 = param_1 + iVar3;
    *(int *)(in_ECX + 0xc) = iVar3;
    if (iVar3 < 0) {
      if (iVar1 < 0) goto LAB_009c2297;
      iVar3 = (*(int *)(in_ECX + 0x88) - *(int *)(in_ECX + 0x84)) / 0x30 + iVar3;
      *(int *)(in_ECX + 0xc) = iVar3;
    }
    iVar2 = (*(int *)(in_ECX + 0x88) - *(int *)(in_ECX + 0x84)) / 0x30;
    if (iVar2 <= iVar3) {
      if (iVar1 < 0) {
LAB_009c2297:
        *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
        return;
      }
      iVar3 = iVar3 - iVar2;
      *(int *)(in_ECX + 0xc) = iVar3;
    }
    if (iVar3 == iVar1) {
      return;
    }
    if (*(int *)(*(int *)(in_ECX + 0x84) + 8 + iVar3 * 0x30) != -1) {
      return;
    }
  } while( true );
}

