/* Static decompiler output; not original source. Address 0x00827550 */

void FUN_00827550(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  uint uVar7;
  int *local_c [2];
  
  piVar6 = (int *)(in_ECX + 0x724);
  uVar7 = 0;
  do {
    if ((((*(uint *)(*(int *)(in_ECX + 4) + 0x18 + (uVar7 >> 5) * 4) & 1 << ((byte)uVar7 & 0x1f)) !=
          0) && (*piVar6 == 0)) && (local_c[0] = piVar6, cVar3 = FUN_007eea90(uVar7), cVar3 != '\0')
       ) {
      iVar2 = *piVar6;
      if (param_2 == 0) {
        *(undefined4 *)(iVar2 + 0x394) = 0xfffffffe;
        uVar4 = 1;
      }
      else {
        *(undefined4 *)(iVar2 + 0x394) = *(undefined4 *)(param_2 + 4);
        uVar4 = *(undefined4 *)(*(int *)(param_2 + 0x10) + 8);
      }
      FUN_00710fa0(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 8),uVar4);
      iVar5 = *(int *)(iVar2 + 8);
      *(uint *)(iVar2 + 0x158) = uVar7;
      if (((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 3)) {
        *(undefined4 *)(iVar2 + 8) = 8;
        FUN_00407f10();
        FUN_0070d3f0();
        iVar5 = *(int *)(iVar2 + 8);
      }
      if (iVar5 == 7) {
        *(undefined4 *)(iVar2 + 8) = 8;
      }
      FUN_0070ee40();
      piVar6 = local_c[0];
    }
    uVar7 = uVar7 + 1;
    piVar6 = piVar6 + 1;
  } while (uVar7 < 8);
  piVar1 = (int *)(in_ECX + 0x7744 + param_1 * 4);
  if (((int *)*piVar1 != (int *)0x0) &&
     (local_c[0] = piVar6, (**(code **)(*(int *)*piVar1 + 0x28))(), *piVar1 != 0)) {
    local_c[0] = piVar1;
    FUN_004cf210(local_c);
    *piVar1 = 0;
  }
  local_c[0] = (int *)0x9c;
  FUN_00956780();
  FUN_0092dc30(local_c[0],0x3f800000,2,0,0x3f800000,0);
  return;
}

