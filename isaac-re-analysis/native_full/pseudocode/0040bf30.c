/* Static decompiler output; not original source. Address 0x0040bf30 */

uint FUN_0040bf30(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined3 uVar5;
  int in_ECX;
  undefined4 *puVar6;
  
  if ((-1 < (int)param_1) && ((int)param_1 < *(int *)(in_ECX + 0x80))) {
    iVar1 = *(int *)(in_ECX + 0x7c);
    iVar3 = param_1 * 0xa0;
    puVar6 = (undefined4 *)(iVar3 + 8 + iVar1);
    puVar4 = puVar6;
    if (0xf < (uint)puVar6[5]) {
      puVar4 = (undefined4 *)*puVar6;
    }
    uVar2 = param_2[4];
    param_1 = FUN_0040cae0(puVar4,puVar6[4]);
    if ((char)param_1 == '\0') {
      uVar5 = (undefined3)((uint)iVar3 >> 8);
      if (puVar6 != param_2) {
        if (0xf < (uint)param_2[5]) {
          param_2 = (undefined4 *)*param_2;
        }
        FUN_0040ccd0(param_2,uVar2);
        *(undefined1 *)(iVar3 + 0x30 + *(int *)(in_ECX + 0x7c)) = 0;
        return CONCAT31(uVar5,1);
      }
      *(undefined1 *)(iVar3 + 0x30 + iVar1) = 0;
      return CONCAT31(uVar5,1);
    }
  }
  return param_1 & 0xffffff00;
}

