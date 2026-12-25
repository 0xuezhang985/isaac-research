/* Static decompiler output; not original source. Address 0x009cec80 */

void FUN_009cec80(undefined4 *param_1)

{
  uint *puVar1;
  int *in_ECX;
  int unaff_EBX;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int *piStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int *piStack_88;
  uint uStack_84;
  int *piStack_80;
  int *piStack_7c;
  uint uStack_78;
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  int *piStack_68;
  undefined1 *puStack_64;
  int iStack_60;
  int iStack_5c;
  int **ppiStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  int iStack_48;
  uint *puStack_44;
  uint *puStack_40;
  int iStack_3c;
  int *local_24;
  uint local_20 [3];
  int local_14;
  undefined4 *local_10;
  uint auStack_c [2];
  
  local_14 = 0x1f;
  local_10 = param_1 + 3;
  local_24 = in_ECX;
  do {
    puStack_44 = local_20;
    local_20[0] = in_ECX[1] - *in_ECX >> 2;
    iStack_3c = 1;
    puStack_40 = (uint *)0x4;
    iStack_48 = 0x9cecc2;
    (**(code **)(*(int *)*param_1 + 0x1c))();
    auStack_c[0] = local_20[0];
    puStack_40 = auStack_c;
    iStack_3c = 4;
    puStack_44 = (uint *)0x9cecd8;
    FUN_00683410();
    uVar4 = 0;
    if (local_20[0] != 0) {
      do {
        iStack_3c = 1;
        puStack_40 = (uint *)0x4;
        puVar1 = (uint *)(*in_ECX + uVar4 * 4);
        iStack_48 = 0x9cecf4;
        puStack_44 = puVar1;
        (**(code **)(*(int *)*param_1 + 0x1c))();
        auStack_c[0] = *puVar1;
        puStack_40 = auStack_c;
        iStack_3c = 4;
        puStack_44 = (uint *)0x9ced10;
        FUN_00683410();
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_20[0]);
    }
    in_ECX = in_ECX + 3;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  iStack_3c = 0x1f;
  puStack_40 = (uint *)0x4;
  iStack_48 = 0x9ced3c;
  puStack_44 = (uint *)(local_24 + 0x5d);
  (**(code **)(*(int *)*param_1 + 0x1c))();
  iStack_48 = 0x7c;
  puStack_50 = (undefined4 *)0x9ced4a;
  piStack_4c = local_24 + 0x5d;
  FUN_00683410();
  iStack_48 = 1;
  piStack_4c = (int *)0x4;
  iStack_54 = 0x9ced60;
  puStack_50 = (undefined4 *)(unaff_EBX + 0x1f0);
  (**(code **)(*(int *)*param_1 + 0x1c))();
  local_24 = *(int **)(unaff_EBX + 0x1f0);
  ppiStack_58 = &local_24;
  iStack_54 = 4;
  iStack_5c = 0x9ced74;
  FUN_00683410();
  iStack_54 = 1;
  ppiStack_58 = (int **)0x4;
  iStack_5c = iStack_3c + 500;
  iStack_60 = 0x9ced8a;
  (**(code **)(*(int *)*param_1 + 0x1c))();
  puStack_64 = &stack0xffffffd0;
  iStack_60 = 4;
  piStack_68 = (int *)0x9ced9e;
  FUN_00683410();
  iStack_60 = 1;
  puStack_64 = (undefined1 *)0x4;
  piVar2 = (int *)(iStack_48 + 0x1f8);
  piStack_6c = (int *)0x9cedb4;
  piStack_68 = piVar2;
  (**(code **)(*(int *)*param_1 + 0x1c))();
  iStack_3c = *piVar2;
  piStack_70 = &iStack_3c;
  piStack_6c = (int *)0x4;
  piStack_74 = (int *)0x9cedc8;
  FUN_00683410();
  piStack_6c = (int *)0x1;
  piStack_70 = (int *)0x4;
  piVar2 = (int *)(iStack_54 + 0x1fc);
  uStack_78 = 0x9cedde;
  piStack_74 = piVar2;
  (**(code **)(*(int *)*param_1 + 0x1c))();
  iStack_48 = *piVar2;
  piStack_7c = &iStack_48;
  uStack_78 = 4;
  piStack_80 = (int *)0x9cedf2;
  FUN_00683410();
  uStack_78 = 1;
  piVar2 = (int *)(iStack_60 + 0x200);
  piStack_7c = (int *)0x4;
  uStack_84 = 0x9cee08;
  piStack_80 = piVar2;
  (**(code **)(*(int *)*param_1 + 0x1c))();
  iStack_54 = *piVar2;
  piStack_88 = &iStack_54;
  uStack_84 = 4;
  uStack_8c = (int *)0x9cee20;
  FUN_00683410();
  uStack_84 = 1;
  piStack_88 = (int *)0x4;
  piVar2 = piStack_6c + 0x81;
  iStack_90 = 0x9cee36;
  uStack_8c = piVar2;
  (**(code **)(*(int *)*param_1 + 0x1c))();
  iStack_60 = *piVar2;
  piStack_94 = &iStack_60;
  iStack_90 = 4;
  FUN_00683410();
  iStack_90 = 1;
  piStack_94 = (int *)0x4;
  piStack_70 = *(int **)(uStack_78 + 0x214);
  (**(code **)(*(int *)*param_1 + 0x1c))(&piStack_70);
  piStack_6c = piStack_7c;
  FUN_00683410(&piStack_6c,4);
  piStack_70 = (int *)0x0;
  if (piStack_7c != (int *)0x0) {
    do {
      uStack_8c = (int *)CONCAT13((*(uint *)(*(int *)(uStack_84 + 0x208) +
                                            ((uint)piStack_70 >> 5) * 4) &
                                  1 << ((byte)piStack_70 & 0x1f)) != 0,(undefined3)uStack_8c);
      (**(code **)(*(int *)*param_1 + 0x1c))((int)&uStack_8c + 3,1,1);
      piStack_88 = (int *)CONCAT31(piStack_88._1_3_,uStack_8c._3_1_);
      FUN_00683410(&piStack_88,1);
      piStack_70 = (int *)((int)piStack_70 + 1);
    } while (piStack_70 < piStack_7c);
  }
  iVar7 = 1;
  uStack_78 = *(uint *)(uStack_84 + 0x224);
  (**(code **)(*(int *)*param_1 + 0x1c))(&uStack_78,4,1);
  uStack_78 = uStack_84;
  FUN_00683410(&uStack_78,4);
  piStack_7c = (int *)0x0;
  if (uStack_84 != 0) {
    do {
      uVar5 = (*(uint *)(*(int *)(iStack_90 + 0x218) + ((uint)piStack_7c >> 5) * 4) &
              1 << ((byte)piStack_7c & 0x1f)) != 0;
      (**(code **)(*(int *)*param_1 + 0x1c))(&stack0xffffff6b,1,1);
      piStack_94 = (int *)CONCAT31(piStack_94._1_3_,uVar5);
      FUN_00683410(&piStack_94,1);
      piStack_7c = (int *)((int)piStack_7c + 1);
    } while (piStack_7c < uStack_84);
  }
  iVar6 = 0xf;
  iVar3 = iStack_90 + 0x228;
  (**(code **)(*(int *)*param_1 + 0x1c))(iVar3,4,0xf);
  FUN_00683410(iVar3,0x3c);
  (**(code **)(*(int *)*param_1 + 0x1c))(iVar7 + 0x264,1,0xf);
  FUN_00683410(iVar7 + 0x264,0xf);
  (**(code **)(*(int *)*param_1 + 0x1c))(iVar6 + 0x274,2,0x1f);
  FUN_00683410(iVar6 + 0x274,0x3e);
  return;
}

