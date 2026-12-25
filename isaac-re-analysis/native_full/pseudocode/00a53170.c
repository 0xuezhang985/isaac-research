/* Static decompiler output; not original source. Address 0x00a53170 */

void FUN_00a53170(undefined4 param_1)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *in_ECX;
  int *unaff_EDI;
  
  cVar2 = (**(code **)(*in_ECX + 0xc))();
  if (cVar2 != '\0') {
    piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
    if (*piVar3 != 0) {
      puVar4 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
      pcVar1 = *(code **)(*(int *)*puVar4 + 0x84);
      uVar5 = FUN_00a53350();
      (*pcVar1)(in_ECX[2],in_ECX[3],uVar5);
      (**(code **)(*unaff_EDI + 0x24))("visibility",param_1);
    }
  }
  return;
}

