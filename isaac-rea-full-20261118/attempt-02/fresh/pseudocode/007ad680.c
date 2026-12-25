/* Static decompiler output; not original source. Address 0x007ad680 */

undefined1 FUN_007ad680(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined1 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  
  iVar2 = FUN_0072fd10(param_1);
  uVar7 = 0;
  uVar4 = 1;
  piVar5 = (int *)(in_ECX + 0x122c);
  do {
    if (-1 < *piVar5) {
      iVar6 = *piVar5 * 0x130 + *(int *)(in_ECX + 0x1220);
      if ((*(char *)(iVar6 + 0x11c) != '\0') && (*(int *)(iVar6 + 0x114) == iVar2)) {
        puVar3 = param_2;
        if (0xf < (uint)param_2[5]) {
          puVar3 = (undefined4 *)*param_2;
        }
        cVar1 = FUN_0040a550(puVar3);
        if ((cVar1 != '\0') &&
           ((*(int *)(iVar6 + 0x34) == 0 || (*(char *)(*(int *)(iVar6 + 0x34) + 0x34) == '\0')))) {
          return 1;
        }
        uVar4 = 0;
      }
    }
    uVar7 = uVar7 + 1;
    piVar5 = piVar5 + 4;
    if (0xe < uVar7) {
      return uVar4;
    }
  } while( true );
}

