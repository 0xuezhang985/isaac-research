/* Static decompiler output; not original source. Address 0x00a9cac0 */

undefined4 FUN_00a9cac0(int *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  char cVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  iVar9 = param_1[99];
LAB_00a9cad0:
  if (iVar9 == 0) {
    if (*(char *)(param_1[0x69] + 0xc) == '\0') {
      puVar3 = (undefined4 *)param_1[6];
      iVar9 = puVar3[1];
      pbVar5 = (byte *)*puVar3;
      if (iVar9 == 0) {
        cVar4 = (*(code *)puVar3[3])(param_1);
        if (cVar4 == '\0') {
          return 0;
        }
        pbVar5 = (byte *)*puVar3;
        iVar9 = puVar3[1];
      }
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      iVar9 = iVar9 + -1;
      if (iVar9 == 0) {
        cVar4 = (*(code *)puVar3[3])(param_1);
        if (cVar4 == '\0') {
          return 0;
        }
        pbVar5 = (byte *)*puVar3;
        iVar9 = puVar3[1];
      }
      uVar7 = (uint)*pbVar5;
      if ((bVar1 != 0xff) || (uVar7 != 0xd8)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x37;
        *(uint *)(*param_1 + 0x18) = (uint)bVar1;
        *(uint *)(*param_1 + 0x1c) = uVar7;
        (**(code **)*param_1)(param_1);
      }
      param_1[99] = uVar7;
      puVar3[1] = iVar9 + -1;
      *puVar3 = pbVar5 + 1;
    }
    else {
      cVar4 = FUN_00a9c9a0();
      if (cVar4 == '\0') {
        return 0;
      }
    }
  }
  switch(param_1[99]) {
  case 1:
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
    *(undefined4 *)(*param_1 + 0x14) = 0x5e;
    *(int *)(*param_1 + 0x18) = param_1[99];
    (**(code **)(*param_1 + 4))(param_1,1);
    param_1[99] = 0;
    iVar9 = 0;
    goto LAB_00a9cad0;
  default:
    *(undefined4 *)(*param_1 + 0x14) = 0x46;
    goto LAB_00a9ce37;
  case 0xc0:
  case 0xc1:
    uVar11 = 0;
    goto LAB_00a9cc52;
  case 0xc2:
    uVar11 = 0;
    uVar10 = 0;
    goto LAB_00a9cc56;
  case 0xc3:
    uVar11 = 0;
    uVar10 = 1;
    goto LAB_00a9cc56;
  case 0xc4:
    cVar4 = FUN_00a9bdd0();
    break;
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xcd:
  case 0xce:
  case 0xcf:
    *(undefined4 *)(*param_1 + 0x14) = 0x3e;
LAB_00a9ce37:
    *(int *)(*param_1 + 0x18) = param_1[99];
    (**(code **)*param_1)(param_1);
    param_1[99] = 0;
    iVar9 = 0;
    goto LAB_00a9cad0;
  case 0xc9:
    uVar11 = 1;
LAB_00a9cc52:
    uVar10 = 0;
    goto LAB_00a9cc56;
  case 0xca:
    uVar11 = 1;
    uVar10 = 0;
    goto LAB_00a9cc56;
  case 0xcb:
    uVar11 = 1;
    uVar10 = 1;
LAB_00a9cc56:
    cVar4 = FUN_00a9b550(uVar10,uVar11);
    break;
  case 0xcc:
    cVar4 = FUN_00a9bc20();
    break;
  case 0xd8:
    *(undefined4 *)(*param_1 + 0x14) = 0x68;
    (**(code **)(*param_1 + 4))(param_1,1);
    if (*(char *)(param_1[0x69] + 0xc) != '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x3f;
      (**(code **)*param_1)(param_1);
    }
    iVar9 = 0x10;
    puVar6 = (undefined1 *)((int)param_1 + 0xdb);
    do {
      puVar6[-0x10] = 0;
      *puVar6 = 1;
      puVar6[0x10] = 5;
      iVar9 = iVar9 + -1;
      puVar6 = puVar6 + 1;
    } while (iVar9 != 0);
    param_1[0x3f] = 0;
    param_1[10] = 0;
    *(undefined2 *)((int)param_1 + 0x109) = 0;
    *(undefined2 *)(param_1 + 0x40) = 0x100;
    *(undefined4 *)((int)param_1 + 0x102) = 0x10001;
    *(undefined2 *)((int)param_1 + 0x106) = 1;
    *(undefined1 *)(param_1 + 0x42) = 0;
    *(undefined1 *)(param_1[0x69] + 0xc) = 1;
    iVar9 = 0;
    param_1[99] = 0;
    goto LAB_00a9cad0;
  case 0xd9:
    *(undefined4 *)(*param_1 + 0x14) = 0x57;
    (**(code **)(*param_1 + 4))(param_1,1);
    param_1[99] = 0;
    return 2;
  case 0xda:
    cVar4 = FUN_00a9b8b0();
    if (cVar4 == '\0') {
      return 0;
    }
    param_1[99] = 0;
    return 1;
  case 0xdb:
    cVar4 = FUN_00a9c1a0();
    break;
  case 0xdc:
    cVar4 = FUN_00a9c8e0(param_1);
    break;
  case 0xdd:
    goto LAB_00a9ccc2;
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
    cVar4 = (**(code **)(param_1[0x69] + -0x364 + param_1[99] * 4))(param_1);
    break;
  case 0xfe:
    cVar4 = (**(code **)(param_1[0x69] + 0x18))(param_1);
  }
  if (cVar4 == '\0') {
    return 0;
  }
  param_1[99] = 0;
  iVar9 = 0;
  goto LAB_00a9cad0;
LAB_00a9ccc2:
  puVar3 = (undefined4 *)param_1[6];
  iVar9 = puVar3[1];
  pbVar5 = (byte *)*puVar3;
  if (iVar9 == 0) {
    cVar4 = (*(code *)puVar3[3])(param_1);
    if (cVar4 == '\0') {
      return 0;
    }
    pbVar5 = (byte *)*puVar3;
    iVar9 = puVar3[1];
  }
  bVar1 = *pbVar5;
  pbVar5 = pbVar5 + 1;
  iVar9 = iVar9 + -1;
  if (iVar9 == 0) {
    cVar4 = (*(code *)puVar3[3])(param_1);
    if (cVar4 == '\0') {
      return 0;
    }
    pbVar5 = (byte *)*puVar3;
    iVar9 = puVar3[1];
  }
  iVar9 = iVar9 + -1;
  pbVar8 = pbVar5 + 1;
  if ((uint)*pbVar5 + (uint)bVar1 * 0x100 != 4) {
    *(undefined4 *)(*param_1 + 0x14) = 0xc;
    (**(code **)*param_1)(param_1);
  }
  if (iVar9 == 0) {
    cVar4 = (*(code *)puVar3[3])(param_1);
    if (cVar4 == '\0') {
      return 0;
    }
    pbVar8 = (byte *)*puVar3;
    iVar9 = puVar3[1];
  }
  bVar1 = *pbVar8;
  pbVar8 = pbVar8 + 1;
  iVar9 = iVar9 + -1;
  if (iVar9 == 0) {
    cVar4 = (*(code *)puVar3[3])(param_1);
    if (cVar4 == '\0') {
      return 0;
    }
    pbVar8 = (byte *)*puVar3;
    iVar9 = puVar3[1];
  }
  bVar2 = *pbVar8;
  *(undefined4 *)(*param_1 + 0x14) = 0x54;
  *(uint *)(*param_1 + 0x18) = (uint)CONCAT11(bVar1,bVar2);
  (**(code **)(*param_1 + 4))(param_1,1);
  param_1[0x3f] = (uint)CONCAT11(bVar1,bVar2);
  *puVar3 = pbVar8 + 1;
  puVar3[1] = iVar9 + -1;
  iVar9 = 0;
  param_1[99] = 0;
  goto LAB_00a9cad0;
}

