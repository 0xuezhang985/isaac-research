/* Static decompiler output; not original source. Address 0x009cb020 */

undefined4 FUN_009cb020(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *in_EDX;
  undefined4 *puVar4;
  undefined4 ***pppuVar5;
  undefined4 ****ppppuVar6;
  undefined4 ***pppuVar7;
  undefined1 *puVar8;
  ushort *puVar9;
  uint *puVar10;
  int unaff_EDI;
  byte bVar11;
  uint uVar12;
  undefined4 uStack_108;
  undefined4 ****ppppuStack_104;
  undefined4 ****ppppuStack_100;
  undefined4 uStack_fc;
  undefined4 ***pppuStack_f8;
  undefined4 *****pppppuStack_f4;
  uint uStack_f0;
  undefined4 *puStack_ec;
  undefined4 ****ppppuStack_e8;
  undefined4 ***pppuStack_e4;
  undefined4 ****ppppuStack_e0;
  undefined4 ****ppppuStack_dc;
  undefined4 uStack_d8;
  undefined4 ***pppuStack_d4;
  undefined4 ****ppppuStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 ****ppppuStack_c4;
  undefined4 ***pppuStack_c0;
  undefined4 ****ppppuStack_bc;
  undefined4 ***pppuStack_b8;
  undefined4 ***pppuStack_b4;
  undefined4 ***pppuStack_b0;
  undefined4 ***pppuStack_ac;
  undefined4 ***pppuStack_a8;
  undefined4 *puStack_a4;
  undefined4 ***pppuStack_a0;
  undefined4 ***pppuStack_9c;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  undefined4 **ppuStack_90;
  undefined4 *puStack_8c;
  undefined4 **ppuStack_88;
  undefined4 **ppuStack_84;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined4 **ppuStack_78;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_28;
  undefined1 auStack_24 [8];
  undefined1 local_1c [24];
  
  uStack_3c = 1;
  uStack_40 = 4;
  puStack_44 = local_1c;
  uStack_48 = 0x9cb044;
  (**(code **)(*(int *)*in_EDX + 0x14))();
  puStack_4c = auStack_24;
  uStack_48 = 4;
  puStack_50 = (undefined4 *)0x9cb05b;
  FUN_00683410();
  *in_ECX = uStack_28;
  puStack_50 = in_ECX + 1;
  uStack_48 = 1;
  puStack_4c = (undefined1 *)0x4;
  uStack_54 = 0x9cb070;
  (**(code **)(*(int *)*in_EDX + 0x14))();
  puStack_58 = &stack0xffffffd0;
  uStack_54 = 4;
  puStack_5c = (undefined4 *)0x9cb085;
  FUN_00683410();
  uStack_54 = 1;
  puStack_58 = (undefined1 *)0x4;
  puStack_60 = (undefined4 *)0x9cb098;
  puStack_5c = (undefined4 *)(unaff_EDI + 8);
  (**(code **)(*(int *)*in_EDX + 0x14))();
  uStack_3c = *(undefined4 *)(unaff_EDI + 8);
  puStack_64 = &uStack_3c;
  puStack_60 = (undefined4 *)0x4;
  puStack_68 = (undefined4 *)0x9cb0ad;
  FUN_00683410();
  puStack_60 = (undefined4 *)0x1;
  puStack_64 = (undefined4 *)0x4;
  puVar4 = (undefined4 *)(puStack_44 + 0xc);
  uStack_6c = 0x9cb0c0;
  puStack_68 = puVar4;
  (**(code **)(*(int *)*in_EDX + 0x14))();
  uStack_48 = *puVar4;
  puStack_70 = &uStack_48;
  uStack_6c = 4;
  puStack_74 = (undefined4 *)0x9cb0d5;
  FUN_00683410();
  puVar4 = puStack_50;
  uStack_6c = 1;
  puStack_70 = (undefined4 *)0x4;
  puStack_74 = puStack_50 + 4;
  ppuStack_78 = (undefined4 **)0x9cb0e8;
  (**(code **)(*(int *)*in_EDX + 0x14))();
  uStack_54 = puVar4[4];
  puStack_7c = &uStack_54;
  ppuStack_78 = (undefined4 **)0x4;
  puStack_80 = (undefined4 *)0x9cb0fe;
  FUN_00683410();
  puVar4 = puVar4 + 5;
  ppuStack_78 = (undefined4 **)0x1;
  puStack_7c = (undefined4 *)0x4;
  ppuStack_84 = (undefined4 **)0x9cb10d;
  puStack_80 = puVar4;
  (**(code **)(*(int *)*in_EDX + 0x14))();
  puStack_60 = (undefined4 *)*puVar4;
  ppuStack_88 = &puStack_60;
  ppuStack_84 = (undefined4 **)0x4;
  puStack_8c = (undefined4 *)0x9cb122;
  FUN_00683410();
  if (0x3a < (uint)in_EDX[2]) {
    ppuStack_84 = (undefined4 **)0x1;
    ppuStack_88 = (undefined4 **)0x1;
    puVar4 = puStack_68 + 0x18;
    ppuStack_90 = (undefined4 **)0x9cb13b;
    puStack_8c = puVar4;
    (**(code **)(*(int *)*in_EDX + 0x14))();
    puStack_70 = (undefined4 *)CONCAT31(puStack_70._1_3_,*(undefined1 *)puVar4);
    ppuStack_88 = &puStack_70;
    ppuStack_84 = (undefined4 **)0x1;
    puStack_8c = (undefined4 *)0x9cb150;
    FUN_00683410();
  }
  puVar4 = puStack_68;
  ppuStack_84 = (undefined4 **)0x1;
  ppuStack_88 = (undefined4 **)0x4;
  puStack_8c = puStack_68 + 6;
  ppuStack_90 = (undefined4 **)0x9cb163;
  (**(code **)(*(int *)*in_EDX + 0x14))();
  uStack_6c = puVar4[6];
  puStack_94 = &uStack_6c;
  ppuStack_90 = (undefined4 **)0x4;
  puStack_98 = (undefined4 *)0x9cb179;
  FUN_00683410();
  if (0x46 < (uint)in_EDX[2]) {
    ppuStack_90 = (undefined4 **)0x1;
    puStack_94 = (undefined4 *)0x4;
    pppuStack_9c = (undefined4 ***)0x9cb18e;
    puStack_98 = puVar4 + 7;
    (**(code **)(*(int *)*in_EDX + 0x14))();
    uStack_6c = puVar4[7];
    puStack_94 = &uStack_6c;
    ppuStack_90 = (undefined4 **)0x4;
    puStack_98 = (undefined4 *)0x9cb1a3;
    FUN_00683410();
    puVar4 = puStack_74;
  }
  ppuStack_90 = (undefined4 **)0x1;
  puStack_94 = (undefined4 *)0x1;
  pppuStack_9c = (undefined4 ***)0x9cb1b6;
  puStack_98 = (undefined4 *)((int)puVar4 + 0x22);
  (**(code **)(*(int *)*in_EDX + 0x14))();
  ppuStack_88 = (undefined4 **)CONCAT31(ppuStack_88._1_3_,*(undefined1 *)((int)puVar4 + 0x22));
  pppuStack_a0 = &ppuStack_88;
  pppuStack_9c = (undefined4 ***)0x1;
  puStack_a4 = (undefined4 *)0x9cb1cb;
  FUN_00683410();
  if (0x87 < (uint)in_EDX[2]) {
    pppuStack_9c = (undefined4 ***)0x1;
    pppuStack_a0 = (undefined4 ***)0x4;
    puVar4 = puStack_80 + 9;
    pppuStack_a8 = (undefined4 ***)0x9cb1e7;
    puStack_a4 = puVar4;
    (**(code **)(*(int *)*in_EDX + 0x14))();
    ppuStack_78 = (undefined4 **)*puVar4;
    pppuStack_a0 = &ppuStack_78;
    pppuStack_9c = (undefined4 ***)0x4;
    puStack_a4 = (undefined4 *)0x9cb1fc;
    FUN_00683410();
  }
  pppuStack_9c = (undefined4 ***)0x1;
  pppuStack_a0 = (undefined4 ***)0x4;
  puVar4 = puStack_80 + 10;
  pppuStack_a8 = (undefined4 ***)0x9cb20f;
  puStack_a4 = puVar4;
  (**(code **)(*(int *)*in_EDX + 0x14))();
  ppuStack_84 = (undefined4 **)*puVar4;
  pppuStack_ac = &ppuStack_84;
  pppuStack_a8 = (undefined4 ***)0x4;
  pppuStack_b0 = (undefined4 ***)0x9cb228;
  FUN_00683410();
  pppuStack_a8 = (undefined4 ***)0x1;
  pppuStack_ac = (undefined4 ***)0x4;
  pppuVar5 = (undefined4 ***)(puStack_8c + 0xb);
  pppuStack_b4 = (undefined4 ***)0x9cb23b;
  pppuStack_b0 = pppuVar5;
  (**(code **)(*(int *)*in_EDX + 0x14))();
  ppuStack_90 = *pppuVar5;
  pppuStack_b8 = &ppuStack_90;
  pppuStack_b4 = (undefined4 ***)0x4;
  ppppuStack_bc = (undefined4 ****)0x9cb254;
  FUN_00683410();
  puVar4 = puStack_98;
  pppuStack_b4 = (undefined4 ***)0x1;
  ppppuStack_bc = (undefined4 ****)((int)puStack_98 + 0x30);
  if ((uint)in_EDX[2] < 0x5b) {
    pppuStack_b8 = (undefined4 ***)0x1;
    ppppuStack_bc = &pppuStack_a0;
    pppuStack_c0 = (undefined4 ***)0x9cb293;
    (**(code **)(*(int *)*in_EDX + 0x14))();
    pppuStack_a8 = (undefined4 ***)CONCAT31(pppuStack_a8._1_3_,(char)pppuStack_ac);
    ppppuStack_c4 = &pppuStack_a8;
    pppuStack_c0 = (undefined4 ***)0x1;
    puStack_c8 = (undefined4 *)0x9cb2aa;
    FUN_00683410();
    *(uint *)((int)puVar4 + 0x30) = (uint)((char)pppuStack_ac != '\0');
  }
  else {
    pppuStack_b8 = (undefined4 ***)0x4;
    pppuStack_c0 = (undefined4 ***)0x9cb26f;
    (**(code **)(*(int *)*in_EDX + 0x14))();
    pppuStack_9c = *(undefined4 ****)((int)puVar4 + 0x30);
    ppppuStack_c4 = &pppuStack_9c;
    pppuStack_c0 = (undefined4 ***)0x4;
    puStack_c8 = (undefined4 *)0x9cb285;
    FUN_00683410();
  }
  pppuStack_c0 = (undefined4 ***)0x1;
  ppppuStack_c4 = (undefined4 ****)0x4;
  uStack_cc = 0x9cb2c5;
  puStack_c8 = (undefined4 *)((int)puVar4 + 0x34);
  (**(code **)(*(int *)*in_EDX + 0x14))();
  pppuStack_a8 = *(undefined4 ****)((int)puVar4 + 0x34);
  ppppuStack_d0 = &pppuStack_a8;
  uStack_cc = 4;
  pppuStack_d4 = (undefined4 ***)0x9cb2da;
  FUN_00683410();
  uStack_cc = 1;
  ppppuStack_d0 = (undefined4 ****)0x4;
  pppuVar5 = pppuStack_b0 + 0xe;
  uStack_d8 = 0x9cb2ed;
  pppuStack_d4 = pppuVar5;
  (**(code **)(*(int *)*in_EDX + 0x14))();
  pppuStack_b4 = (undefined4 ***)*pppuVar5;
  ppppuStack_dc = &pppuStack_b4;
  uStack_d8 = 4;
  ppppuStack_e0 = (undefined4 ****)0x9cb302;
  FUN_00683410();
  if ((uint)in_EDX[2] < 0x47) {
    ppppuStack_e0 = &pppuStack_b4;
    uStack_d8 = 1;
    ppppuStack_dc = (undefined4 ****)0x8;
    pppuStack_e4 = (undefined4 ***)0x9cb318;
    (**(code **)(*(int *)*in_EDX + 0x14))();
    pppuStack_ac = pppuStack_b4;
    ppppuStack_dc = &pppuStack_ac;
    uStack_d8 = 8;
    pppuStack_a8 = pppuStack_b0;
    ppppuStack_e0 = (undefined4 ****)0x9cb337;
    FUN_00683410();
    if (*ppppuStack_bc == (undefined4 ***)0x4) {
      ppppuStack_bc[4] = pppuStack_b4;
      ppppuStack_bc[5] = pppuStack_b0;
      ppppuStack_bc[6] = (undefined4 ***)0x0;
      ppppuStack_bc[7] = (undefined4 ***)0x0;
    }
  }
  ppppuVar6 = ppppuStack_bc + 0xf;
  uStack_d8 = 1;
  ppppuStack_dc = (undefined4 ****)0x4;
  pppuStack_e4 = (undefined4 ***)0x9cb371;
  ppppuStack_e0 = ppppuVar6;
  (**(code **)(*(int *)*in_EDX + 0x14))();
  pppuStack_c0 = *ppppuVar6;
  ppppuStack_e8 = &pppuStack_c0;
  pppuStack_e4 = (undefined4 ***)0x4;
  puStack_ec = (undefined4 *)0x9cb386;
  FUN_00683410();
  pppuStack_e4 = (undefined4 ***)0x1;
  ppppuStack_e8 = (undefined4 ****)0x4;
  puVar4 = puStack_c8 + 0x10;
  uStack_f0 = 0x9cb399;
  puStack_ec = puVar4;
  (**(code **)(*(int *)*in_EDX + 0x14))();
  uStack_cc = *puVar4;
  pppppuStack_f4 = (undefined4 *****)&uStack_cc;
  uStack_f0 = 4;
  pppuStack_f8 = (undefined4 ***)0x9cb3ae;
  FUN_00683410();
  pppuVar5 = pppuStack_d4;
  if (0x95 < (uint)in_EDX[2]) {
    uStack_f0 = 1;
    pppppuStack_f4 = (undefined4 *****)0x8;
    pppuVar7 = pppuStack_d4 + 0x12;
    uStack_fc = 0x9cb3ca;
    pppuStack_f8 = pppuVar7;
    (**(code **)(*(int *)*in_EDX + 0x14))();
    ppppuStack_c4 = (undefined4 ****)*pppuVar7;
    pppuStack_c0 = (undefined4 ***)pppuVar5[0x13];
    pppppuStack_f4 = &ppppuStack_c4;
    uStack_f0 = 8;
    pppuStack_f8 = (undefined4 ***)0x9cb3e6;
    FUN_00683410();
  }
  uStack_f0 = 1;
  pppppuStack_f4 = (undefined4 *****)0x1;
  puVar8 = (undefined1 *)((int)pppuStack_d4 + 0x23);
  uStack_fc = 0x9cb3f9;
  pppuStack_f8 = (undefined4 ***)puVar8;
  (**(code **)(*(int *)*in_EDX + 0x14))();
  pppuStack_e4 = (undefined4 ***)CONCAT31(pppuStack_e4._1_3_,*puVar8);
  ppppuStack_100 = &pppuStack_e4;
  uStack_fc = 1;
  ppppuStack_104 = (undefined4 ****)0x9cb40e;
  FUN_00683410();
  uStack_fc = 1;
  ppppuStack_100 = (undefined4 ****)0x4;
  ppppuVar6 = ppppuStack_e0 + 0x14;
  uStack_108 = 0x9cb421;
  ppppuStack_104 = ppppuVar6;
  (**(code **)(*(int *)*in_EDX + 0x14))();
  pppuStack_e4 = *ppppuVar6;
  uStack_108 = 4;
  FUN_00683410(&pppuStack_e4);
  uStack_108 = 1;
  uVar12 = 4;
  puVar10 = puStack_ec + 0x15;
  (**(code **)(*(int *)*in_EDX + 0x14))(puVar10);
  uStack_f0 = *puVar10;
  FUN_00683410(&uStack_f0,4);
  uVar1 = in_EDX[2];
  if (0x45 < uVar1) {
    puVar9 = (ushort *)((int)pppuStack_f8 + 0x20);
    (**(code **)(*(int *)*in_EDX + 0x14))(puVar9,2,1);
    uStack_f0 = (uint)*puVar9;
    FUN_00683410(&uStack_f0,2);
    uVar1 = in_EDX[2];
  }
  if (0x9d < uVar1) {
    puVar10 = (uint *)((int)pppuStack_f8 + 0x58);
    (**(code **)(*(int *)*in_EDX + 0x14))(puVar10,4,1);
    uStack_f0 = *puVar10;
    FUN_00683410(&uStack_f0,4);
    uVar1 = in_EDX[2];
  }
  if (0x6b < uVar1) {
    puVar10 = (uint *)((int)pppuStack_f8 + 0x5c);
    (**(code **)(*(int *)*in_EDX + 0x14))(puVar10,4,1);
    uStack_f0 = *puVar10;
    FUN_00683410(&uStack_f0,4);
    uVar1 = in_EDX[2];
  }
  if (uVar1 < 0x67) {
    return 1;
  }
  (**(code **)(*(int *)*in_EDX + 0x14))(&ppppuStack_100,1,1);
  uStack_108 = CONCAT31(uStack_108._1_3_,(char)uVar12);
  FUN_00683410(&uStack_108,1);
  bVar11 = (byte)uVar12;
  uVar1 = uVar12 & 0xff;
  if ((uVar12 & 1) != 0) {
    if (DAT_00c7de78 == 0) {
      puVar10 = &DAT_00c7f618;
    }
    else {
      puVar10 = (uint *)(DAT_00c7de78 + 0x30);
    }
    puVar4 = malloc(0x24);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_00a23200(0x7fcb9dd6);
      puVar2 = (undefined4 *)0x0;
    }
    else {
      uVar1 = *puVar10;
      *puVar10 = *puVar10 + 0x24;
      puVar2 = puVar4 + 1;
      *puVar4 = 0x24;
      puVar10[1] = puVar10[1] + (uint)(0xffffffdb < uVar1);
    }
    ppppuVar6 = ppppuStack_104;
    FUN_00827f70(puVar2);
    pppuVar5 = ppppuVar6[0x19];
    (**(code **)(*(int *)*in_EDX + 0x14))(pppuVar5,4,8);
    FUN_00683410(pppuVar5,0x20);
    uVar1 = (uint)bVar11;
  }
  if ((uVar1 & 2) == 0) {
    return 1;
  }
  if (DAT_00c7de78 == 0) {
    puVar10 = &DAT_00c7f618;
  }
  else {
    puVar10 = (uint *)(DAT_00c7de78 + 0x30);
  }
  puVar4 = malloc(0x7c);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
  }
  else {
    uVar1 = *puVar10;
    *puVar10 = *puVar10 + 0x7c;
    *puVar4 = 0x7c;
    puVar10[1] = puVar10[1] + (uint)(0xffffff83 < uVar1);
    if (puVar4 != (undefined4 *)0xfffffffc) {
      uVar3 = FUN_004d3080();
      goto LAB_009cb5dc;
    }
  }
  uVar3 = 0;
LAB_009cb5dc:
  FUN_006eee10(uVar3);
  FUN_009cb020();
  return 1;
}

