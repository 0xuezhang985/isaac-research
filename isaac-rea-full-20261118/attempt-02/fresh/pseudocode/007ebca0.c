/* Static decompiler output; not original source. Address 0x007ebca0 */

undefined4
FUN_007ebca0(uint param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  bool bVar4;
  bool bVar5;
  
  if (((int)param_1 < 0) || (0x1bf < (int)param_1)) {
    FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n");
  }
  if (param_1 < 0x1c0) {
    if ((((param_2 == 0x11) || (param_2 == 0x12)) || (param_2 == 0x14)) || (param_2 == 0x17)) {
      iVar3 = FUN_007f0800(param_1);
      bVar5 = false;
      bVar4 = iVar3 == 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 0x76c + param_1 * 4);
      bVar5 = SBORROW4(iVar1,900);
      iVar3 = iVar1 + -900;
      bVar4 = iVar1 == 900;
    }
    if (bVar4 || bVar5 != iVar3 < 0) {
      iVar3 = FUN_0070b2e0();
      if (iVar3 != 0) {
        puVar2 = *(undefined4 **)(in_ECX + 0x24 + param_1 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(1);
        }
        *(int *)(in_ECX + 0x24 + param_1 * 4) = iVar3;
        *(undefined4 *)(iVar3 + 8) = param_3;
        *(undefined4 *)(iVar3 + 0x18) = param_5;
        FUN_00709db0(param_4);
        return 1;
      }
    }
  }
  return 0;
}

