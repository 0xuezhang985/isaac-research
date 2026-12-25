/* Static decompiler output; not original source. Address 0x006b6550 */

undefined4 * FUN_006b6550(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 in_ECX;
  int *unaff_EDI;
  int in_XMM2_Da;
  float fVar6;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iStack_24 = 0x6b6569;
  uStack_28 = FUN_006eef60();
  iStack_24 = 0;
  uStack_2c = 1;
  puStack_34 = &DAT_00c7b640;
  piVar4 = (int *)FUN_006fe410(1000,0x10,param_1);
  iStack_24 = 1;
  uStack_28 = 0;
  uStack_2c = 0xff;
  uStack_30 = 0xffffffff;
  puStack_34 = param_2;
  piVar4[0x39] = in_XMM2_Da;
  piVar4[0x3a] = in_XMM2_Da;
  (**(code **)(*piVar4 + 0x3c))();
  bVar3 = FUN_006eef60();
  *(byte *)(unaff_EDI + 0x52) = ~bVar3 & 1;
  (**(code **)(*unaff_EDI + 0xc))();
  uVar5 = FUN_006eef60();
  piVar4 = (int *)FUN_006fe410(1000,0x10,param_1,&DAT_00c7b640,in_ECX,2,uVar5,0);
  fVar6 = 1.4013e-45;
  piVar4[0x39] = iStack_24;
  piVar4[0x3a] = iStack_24;
  (**(code **)(*piVar4 + 0x3c))(param_2,0xffffffff,0xff,0);
  piVar4[0xd3] = 0;
  piVar4[0xd4] = (int)(fVar6 * -40.0);
  bVar3 = FUN_006eef60();
  *(byte *)(piVar4 + 0x52) = ~bVar3 & 1;
  (**(code **)(*piVar4 + 0xc))();
  puVar2 = puStack_34;
  puVar1 = puStack_34 + 0xf0;
  if (puStack_34[0xf0] != 0) {
    puStack_34 = puVar1;
    FUN_004cf210(&puStack_34);
  }
  *puVar1 = piVar4;
  FUN_004cdcf0(puVar1);
  return puVar2;
}

