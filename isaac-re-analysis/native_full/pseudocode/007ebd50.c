/* Static decompiler output; not original source. Address 0x007ebd50 */

uint FUN_007ebd50(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint in_EAX;
  int *piVar7;
  int in_ECX;
  bool bVar8;
  bool bVar9;
  
  if ((param_1 < 0) || (0x1bf < param_1)) {
    in_EAX = FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n");
  }
  iVar1 = *param_2;
  if ((((iVar1 == 0x11) || (iVar1 == 0x12)) || (iVar1 == 0x14)) || (iVar1 == 0x17)) {
    in_EAX = FUN_007f0800(param_1);
    bVar9 = false;
    bVar8 = in_EAX == 0;
    uVar3 = in_EAX;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x76c + param_1 * 4);
    bVar9 = SBORROW4(iVar1,900);
    bVar8 = iVar1 == 900;
    uVar3 = iVar1 - 900;
  }
  if (bVar8 || bVar9 != (int)uVar3 < 0) {
    piVar7 = (int *)FUN_0070b2e0();
    in_EAX = 0;
    if (piVar7 != (int *)0x0) {
      puVar2 = *(undefined4 **)(in_ECX + 0x24 + param_1 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      *(int **)(in_ECX + 0x24 + param_1 * 4) = piVar7;
      iVar1 = param_2[1];
      iVar4 = param_2[2];
      iVar5 = param_2[3];
      piVar7[1] = *param_2;
      piVar7[2] = iVar1;
      piVar7[3] = iVar4;
      piVar7[4] = iVar5;
      iVar1 = param_2[4];
      iVar4 = param_2[5];
      iVar5 = param_2[6];
      iVar6 = param_2[7];
      piVar7[0xf] = 0;
      piVar7[5] = iVar1;
      piVar7[6] = iVar4;
      piVar7[7] = iVar5;
      piVar7[8] = iVar6;
      (**(code **)(*piVar7 + 0x20))();
      iVar1 = DAT_00c71678;
      piVar7[4] = piVar7[4] + 1;
      *(undefined1 *)(piVar7 + 7) = 1;
      iVar1 = *(int *)(iVar1 + 0x264f8);
      piVar7[10] = iVar1;
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

