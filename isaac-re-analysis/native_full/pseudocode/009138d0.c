/* Static decompiler output; not original source. Address 0x009138d0 */

void FUN_009138d0(void)

{
  uint uVar1;
  int *in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)*in_ECX;
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)in_ECX[1];
    if (puVar2 != puVar3) {
      do {
        *puVar2 = KAGE::System::UserProfileBase::vftable;
        puVar2 = puVar2 + 5;
      } while (puVar2 != puVar3);
      puVar2 = (undefined4 *)*in_ECX;
    }
    uVar1 = ((in_ECX[2] - (int)puVar2) / 0x14) * 0x14;
    puVar3 = puVar2;
    if (0xfff < uVar1) {
      puVar3 = (undefined4 *)puVar2[-1];
      uVar1 = uVar1 + 0x23;
      if (0x1f < (uint)((int)puVar2 + (-4 - (int)puVar3))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar3,uVar1);
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = 0;
  }
  return;
}

