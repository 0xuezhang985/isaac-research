/* Static decompiler output; not original source. Address 0x007ae1d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int *** FUN_007ae1d0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int **ppiVar1;
  int **ppiVar2;
  int **ppiVar3;
  int **ppiVar4;
  char cVar5;
  int ***pppiVar6;
  undefined4 uVar7;
  int *piVar8;
  int ****ppppiStack_c8;
  int ***pppiStack_c4;
  int **ppiStack_c0;
  int **ppiStack_bc;
  int *piStack_b8;
  int ***pppiStack_b4;
  int ***pppiStack_b0;
  int *piStack_ac;
  int *piStack_a8;
  undefined4 local_a4;
  int **ppiStack_a0;
  int **ppiStack_9c;
  undefined1 auStack_90 [24];
  int local_78 [2];
  undefined4 uStack_70;
  undefined4 uStack_58;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_90;
  ppiStack_9c = (int **)0x0;
  ppiStack_a0 = (int **)0x1;
  local_a4 = 0x3f800000;
  piStack_ac = local_78;
  piStack_a8 = (int *)0x2;
  pppiStack_b0 = (int ***)0x7ae212;
  FUN_007bf6c0();
  pppiStack_b0 = (int ***)0x7ae217;
  pppiStack_b4 = (int ***)FUN_006eef60();
  pppiStack_b0 = (int ***)0x0;
  piStack_b8 = (int *)0x0;
  ppiStack_bc = ppiStack_a0;
  ppiStack_c0 = (int **)param_2;
  pppiStack_c4 = (int ***)param_1;
  ppppiStack_c8 = (int ****)0x71;
  pppiVar6 = (int ***)FUN_006fe410(1000);
  if (pppiVar6[0xef] != (int **)0x0) {
    pppiStack_b0 = &ppiStack_9c;
    pppiStack_b4 = (int ***)0x7ae25a;
    ppiStack_9c = (int **)(pppiVar6 + 0xef);
    FUN_004cf210();
  }
  ppiVar4 = ppiStack_a0;
  pppiStack_b0 = pppiVar6 + 0xef;
  *pppiStack_b0 = ppiStack_a0;
  if ((int ***)ppiStack_a0 != (int ***)0x0) {
    pppiStack_b4 = (int ***)0x7ae272;
    FUN_004cdcf0();
  }
  ppiStack_c0 = ppiVar4 + 0x531;
  pppiStack_b0 = (int ***)0x1;
  pppiStack_b4 = (int ***)0x0;
  piStack_b8 = (int *)0xff;
  ppiStack_bc = (int **)0xffffffff;
  pppiStack_c4 = (int ***)0x7ae28b;
  (*(code *)(*pppiVar6)[0xf])();
  pppiStack_c4 = (int ***)uStack_58;
  ppppiStack_c8 = (int ****)0x7ae29e;
  (*(code *)(*pppiVar6)[0x10])();
  ppiVar1 = (int **)ppiVar4[0x523];
  ppiVar2 = (int **)ppiVar4[0x524];
  ppiVar3 = (int **)ppiVar4[0x525];
  ppppiStack_c8 = (int ****)0x0;
  pppiVar6[0x108] = (int **)ppiVar4[0x522];
  pppiVar6[0x109] = ppiVar1;
  pppiVar6[0x10a] = ppiVar2;
  pppiVar6[0x10b] = ppiVar3;
  pppiVar6[0xd3] = (int **)*param_3;
  pppiVar6[0xd4] = (int **)param_3[1];
  pppiVar6[0x117] = (int **)0x24;
  pppiVar6[0x118] = (int **)0x24;
  pppiVar6[0xd6] = (int **)0x453b8000;
  cVar5 = FUN_007706e0(0x18b);
  if (cVar5 != '\0') {
    ppppiStack_c8 = (int ****)0x7ae2f9;
    uVar7 = FUN_006eef60();
    piStack_ac = (int *)pppiVar6[0xcf];
    piStack_a8 = (int *)pppiVar6[0xd0];
    ppppiStack_c8 = (int ****)0x0;
    uVar7 = FUN_006fe410(7,2,&piStack_ac,&DAT_00c7b640,ppiVar4,3,uVar7);
    ppppiStack_c8 = (int ****)0x0;
    piStack_b8 = (int *)__RTDynamicCast(uVar7,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                        &IsaacRepentancePlus::Entity_Laser::RTTI_Type_Descriptor);
    ppppiStack_c8 = (int ****)0x1;
    piVar8 = (int *)0x0;
    (**(code **)(*piStack_b8 + 0x3c))(ppiVar4 + 0x531,0xffffffff,0xff);
    piVar8[0xd3] = *param_3;
    piVar8[0xd4] = param_3[1];
    pppiStack_c4 = (int ***)(piVar8 + 0xef);
    if ((int ***)*pppiStack_c4 != (int ***)0x0) {
      ppppiStack_c8 = (int ****)pppiStack_c4;
      FUN_004cf210(&ppppiStack_c8);
    }
    *pppiStack_c4 = (int **)pppiVar6;
    FUN_004cdcf0(pppiStack_c4);
    piVar8[0xd6] = 0x453b8000;
    ppiVar1 = (int **)ppiVar4[0x523];
    ppiVar2 = (int **)ppiVar4[0x524];
    ppiVar3 = (int **)ppiVar4[0x525];
    piVar8[0x10a] = (int)ppiVar4[0x522];
    piVar8[0x10b] = (int)ppiVar1;
    piVar8[0x10c] = (int)ppiVar2;
    piVar8[0x10d] = (int)ppiVar3;
    (**(code **)(*piVar8 + 0x40))(uStack_70);
    pppiStack_b4 = (int ***)(piStack_b8 + 0xf2);
    piStack_b8[0x12f] = 0x42a00000;
    if ((int ***)*pppiStack_b4 != (int ***)0x0) {
      ppppiStack_c8 = &pppiStack_b0;
      pppiStack_b0 = pppiStack_b4;
      FUN_004cf210();
    }
    *pppiStack_b4 = ppiVar4;
    ppppiStack_c8 = (int ****)pppiStack_b4;
    FUN_004cdcf0();
  }
  return pppiVar6;
}

