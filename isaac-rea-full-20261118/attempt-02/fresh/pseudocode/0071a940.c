/* Static decompiler output; not original source. Address 0x0071a940 */

void FUN_0071a940(uint param_1)

{
  char cVar1;
  int iVar2;
  int *piVar4;
  int in_ECX;
  int *piVar5;
  uint uVar3;
  
  piVar5 = (int *)(in_ECX + 0x154);
  if ((int)param_1 < 0) {
    FUN_0040ccd0("normal",6);
    uVar3 = *(uint *)(in_ECX + 0x168);
    piVar4 = piVar5;
    if (0xf < uVar3) {
      piVar4 = (int *)*piVar5;
    }
    iVar2 = FUN_0040bcd0(piVar4);
    if (iVar2 == 0) {
      piVar4 = piVar5;
      if (0xf < uVar3) {
        piVar4 = (int *)*piVar5;
      }
      FUN_00a112c0(1,"[warn] GridEntityRock animation %s is NULL\n",piVar4);
      *(undefined4 *)(in_ECX + 8) = 0;
      goto LAB_0071aa1f;
    }
    iVar2 = FUN_007e9020(*(undefined4 *)(iVar2 + 0x30));
  }
  else {
    FUN_0040ccd0(&DAT_00b69228,3);
    if ((int)param_1 < 1) {
      param_1 = 0;
    }
    uVar3 = 7;
    if (param_1 < 7) {
      uVar3 = param_1;
    }
    iVar2 = uVar3 + 1000;
  }
  *(int *)(in_ECX + 8) = iVar2;
LAB_0071aa1f:
  if (0xf < *(uint *)(in_ECX + 0x168)) {
    piVar5 = (int *)*piVar5;
  }
  cVar1 = FUN_0040a5d0(piVar5,1);
  if (((cVar1 != '\0') && (*(int *)(in_ECX + 0x74) != 0)) &&
     (FUN_00408e00(), *(int *)(in_ECX + 0x74) != 0)) {
    *(undefined1 *)(in_ECX + 0x84) = 0;
  }
  return;
}

