/* Static decompiler output; not original source. Address 0x009beb30 */

uint FUN_009beb30(undefined1 param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  undefined4 *in_ECX;
  uint uVar5;
  uint3 uVar6;
  int *piVar7;
  
  piVar7 = (int *)*in_ECX;
  uVar5 = (uint)CONCAT11(param_1,param_1);
  piVar1 = (int *)in_ECX[1];
  do {
    if (piVar7 == piVar1) {
      return uVar5 & 0xff;
    }
    iVar2 = *piVar7;
    if ((*(int *)(iVar2 + 0x2c) == 0) && (*(char *)(iVar2 + 0x20a9) == '\0')) {
      if (*(int *)(iVar2 + 0x134c) + *(int *)(iVar2 + 0x1344) < *(int *)(iVar2 + 0x1340)) {
        cVar4 = FUN_007db6b0();
        bVar3 = false;
        if (cVar4 != '\0') goto LAB_009beb72;
      }
      else {
LAB_009beb72:
        bVar3 = true;
      }
      uVar6 = (uint3)(uVar5 >> 8);
      if ((char)(uVar5 >> 8) == '\0') {
        if (((char)uVar5 != '\0') || (bVar3)) goto LAB_009beb8c;
      }
      else if (((char)uVar5 == '\0') || (!bVar3)) {
        uVar5 = (uint)uVar6 << 8;
      }
      else {
LAB_009beb8c:
        uVar5 = CONCAT31(uVar6,1);
      }
    }
    piVar7 = piVar7 + 1;
  } while( true );
}

