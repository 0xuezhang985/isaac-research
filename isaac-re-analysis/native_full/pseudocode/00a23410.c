/* Static decompiler output; not original source. Address 0x00a23410 */

undefined4 FUN_00a23410(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *in_ECX;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if ((in_ECX[1] != 0) && (*(int *)(in_ECX[1] + 0x20) != 0)) {
    uVar3 = FUN_00a6f680();
    return uVar3;
  }
  piVar4 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c4f8);
  if (*piVar4 != 0) {
    cVar2 = (**(code **)(*in_ECX + 0x14))();
    if (cVar2 == '\0') {
      puVar5 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4f8);
      iVar1 = in_ECX[1];
      if (iVar1 == 0) {
        uStack_c = 0;
        uStack_10 = 0;
      }
      else {
        uStack_10 = *(undefined4 *)(iVar1 + 8);
        uStack_c = *(undefined4 *)(iVar1 + 0xc);
      }
      uVar3 = (**(code **)(*(int *)*puVar5 + 0x18))(uStack_10,uStack_c);
    }
    else {
      puVar5 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4f8);
      uVar3 = (**(code **)(*(int *)*puVar5 + 8))();
    }
    switch(uVar3) {
    case 1:
      return 1;
    case 2:
      return 2;
    case 3:
    case 4:
      return 3;
    }
  }
  return 0;
}

