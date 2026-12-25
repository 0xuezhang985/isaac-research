/* Static decompiler output; not original source. Address 0x00908830 */

void FUN_00908830(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if (param_1 == 0) {
    if ((code *)param_3[0x724] != (code *)0x0) {
      (*(code *)param_3[0x724])(param_3[0x725]);
      param_3[0x724] = 0;
      param_3[0x725] = 0;
    }
    iVar2 = DAT_00c7169c;
    puVar1 = *(undefined4 **)(DAT_00c7169c + 0x4b27c);
    puVar4 = *(undefined4 **)(DAT_00c7169c + 0x4b278);
    if (puVar4 != puVar1) {
      do {
        *puVar4 = KAGE::System::UserProfileBase::vftable;
        puVar4 = puVar4 + 5;
      } while (puVar4 != puVar1);
      puVar4 = *(undefined4 **)(iVar2 + 0x4b278);
    }
    *(undefined4 **)(iVar2 + 0x4b27c) = puVar4;
    piVar5 = (int *)*param_3;
    if (piVar5 != (int *)param_3[1]) {
      do {
        cVar3 = (**(code **)(*(int *)(*piVar5 + 0x370) + 0x14))();
        if (cVar3 == '\0') {
          FUN_009091a0(*piVar5 + 0x370);
          piVar5 = (int *)*param_3;
        }
        else {
          piVar5 = piVar5 + 1;
        }
      } while (piVar5 != (int *)param_3[1]);
    }
  }
  return;
}

