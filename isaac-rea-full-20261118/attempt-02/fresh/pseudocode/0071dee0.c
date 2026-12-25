/* Static decompiler output; not original source. Address 0x0071dee0 */

void FUN_0071dee0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  piVar5 = &DAT_00b69114;
  iVar2 = *(int *)(iVar1 + 0xc);
  do {
    iVar3 = piVar5[-1] + in_ECX % iVar2;
    if (((((-1 < iVar3) && (iVar3 < *(int *)(iVar1 + 0xc))) &&
         (iVar4 = *piVar5 + in_ECX / iVar2, -1 < iVar4)) &&
        ((iVar4 < *(int *)(iVar1 + 0x10) &&
         (iVar3 = *(int *)(iVar1 + 0xc) * iVar4 + iVar3, -1 < iVar3)))) &&
       (iVar3 = *(int *)(iVar1 + 0x24 + iVar3 * 4), iVar3 != 0)) {
      if (*(int *)(iVar3 + 4) == 2) {
        if (*(int *)(iVar3 + 0x18) == 1) {
          bVar6 = *(int *)(iVar3 + 0xc) == 1;
LAB_0071df4e:
          if (bVar6) {
            *(undefined4 *)(iVar3 + 0x18) = 0xd;
          }
        }
      }
      else if ((*(int *)(iVar3 + 4) == 7) && (*(int *)(iVar3 + 0x18) == 1)) {
        bVar6 = *(int *)(iVar3 + 0xc) == 0;
        goto LAB_0071df4e;
      }
    }
    piVar5 = piVar5 + 2;
    if (0xb69133 < (int)piVar5) {
      return;
    }
  } while( true );
}

