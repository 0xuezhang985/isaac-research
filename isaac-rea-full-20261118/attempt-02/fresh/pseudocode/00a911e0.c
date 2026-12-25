/* Static decompiler output; not original source. Address 0x00a911e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a911e0(undefined4 param_1,uint param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined1 uVar8;
  char cVar10;
  int in_ECX;
  byte *extraout_ECX;
  undefined2 uVar12;
  int *piVar9;
  int in_EDX;
  uint *puVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined4 *puVar16;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  uint local_8;
  byte bVar11;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_1c = in_EDX;
  switch(param_3) {
  case 0:
    switch(param_2) {
    case 1:
    case 2:
    case 4:
    case 8:
    case 0x10:
switchD_00a91261_caseD_1:
      *(undefined1 *)(in_ECX + 0x122) = 1;
LAB_00a9129a:
      if (param_4 != 0) {
        if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
          uVar5 = __acrt_iob_func(2,"libpng warning: %s\n","Invalid compression type specified");
          FUN_008c5d50(uVar5);
        }
        else {
          (**(code **)(in_ECX + 0x44))();
        }
        param_4 = 0;
      }
      if (param_5 != 0) {
        if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
          uVar5 = __acrt_iob_func(2,"libpng warning: %s\n","Invalid filter type specified");
          FUN_008c5d50(uVar5);
        }
        else {
          (**(code **)(in_ECX + 0x44))();
        }
        param_5 = 0;
      }
      if ((param_6 != 0) && (param_6 != 1)) {
        FUN_00a64630();
        param_6 = 1;
      }
      local_c = (undefined1)param_6;
      *(undefined1 *)(in_ECX + 0x11b) = local_c;
      local_f = (undefined1)param_3;
      *(undefined1 *)(in_ECX + 0x11e) = local_f;
      uVar14 = (uint)*(byte *)(in_ECX + 0x122) * (param_2 & 0xff);
      *(byte *)(in_ECX + 0x123) = *(byte *)(in_ECX + 0x122);
      local_10 = (undefined1)param_2;
      *(undefined1 *)(in_ECX + 0x11f) = local_10;
      local_15 = (undefined1)local_1c;
      *(char *)(in_ECX + 0x121) = (char)uVar14;
      *(undefined1 *)(in_ECX + 0x120) = local_10;
      *(int *)(in_ECX + 0xc0) = local_1c;
      *(uint *)(in_ECX + 0xd0) = (uVar14 & 0xff) * local_1c + 7 >> 3;
      local_18 = (undefined1)((uint)local_1c >> 0x18);
      local_17 = (undefined1)((uint)local_1c >> 0x10);
      local_16 = (undefined1)((uint)local_1c >> 8);
      local_14 = (undefined1)((uint)param_1 >> 0x18);
      local_13 = (undefined1)((uint)param_1 >> 0x10);
      local_12 = (undefined1)((uint)param_1 >> 8);
      local_e = (undefined1)param_4;
      local_d = (undefined1)param_5;
      *(undefined4 *)(in_ECX + 0xc4) = param_1;
      *(int *)(in_ECX + 0xcc) = local_1c;
      local_11 = (undefined1)param_1;
      FUN_00a910c0(0xd);
      if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
        if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00a91419;
      }
      else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00a91419:
        uVar5 = FUN_00a90f30(0xd);
        *(undefined4 *)(in_ECX + 0x108) = uVar5;
      }
      if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
        (**(code **)(in_ECX + 0x4c))();
        uVar5 = *(undefined4 *)(in_ECX + 0x108);
        local_1c._3_1_ = (undefined1)uVar5;
        local_1c._0_3_ =
             CONCAT12((char)((uint)uVar5 >> 8),
                      CONCAT11((char)((uint)uVar5 >> 0x10),(char)((uint)uVar5 >> 0x18)));
        if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
          uVar5 = 4;
          puVar16 = &local_1c;
          (**(code **)(in_ECX + 0x4c))();
          cVar10 = *(char *)(in_ECX + 0x11d);
          *(code **)(in_ECX + 0x8c) = FUN_00a62f10;
          *(code **)(in_ECX + 0x90) = FUN_00a62f90;
          *(int *)(in_ECX + 0x94) = in_ECX;
          if (cVar10 == '\0') {
            if ((*(char *)(in_ECX + 0x11e) == '\x03') || (*(byte *)(in_ECX + 0x11f) < 8)) {
              *(undefined1 *)(in_ECX + 0x11d) = 8;
              cVar10 = '\b';
            }
            else {
              *(undefined1 *)(in_ECX + 0x11d) = 0xf8;
              cVar10 = -8;
            }
          }
          uVar14 = *(uint *)(in_ECX + 100);
          if ((uVar14 & 1) == 0) {
            *(uint *)(in_ECX + 0xbc) = (uint)(cVar10 != '\b');
          }
          if ((uVar14 & 2) == 0) {
            *(undefined4 *)(in_ECX + 0xac) = 0xffffffff;
          }
          if ((uVar14 & 4) == 0) {
            *(undefined4 *)(in_ECX + 0xb8) = 8;
          }
          if ((uVar14 & 8) == 0) {
            *(undefined4 *)(in_ECX + 0xb4) = 0xf;
          }
          if ((uVar14 & 0x10) == 0) {
            *(undefined4 *)(in_ECX + 0xb0) = 8;
            uVar6 = 8;
          }
          else {
            uVar6 = *(undefined4 *)(in_ECX + 0xb0);
          }
          FUN_00a953b0(uVar6,*(undefined4 *)(in_ECX + 0xb4),*(undefined4 *)(in_ECX + 0xb8),
                       *(undefined4 *)(in_ECX + 0xbc),puVar16,uVar5);
          *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0xa4);
          *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0xa8);
          *(undefined4 *)(in_ECX + 0x60) = 1;
          return;
        }
      }
      goto LAB_00a915b5;
    }
    break;
  default:
    FUN_00a64610();
    break;
  case 2:
    if ((param_2 == 8) || (param_2 == 0x10)) {
      *(undefined1 *)(in_ECX + 0x122) = 3;
      goto LAB_00a9129a;
    }
    goto LAB_00a9158d;
  case 3:
    switch(param_2) {
    case 1:
    case 2:
    case 4:
    case 8:
      goto switchD_00a91261_caseD_1;
    }
    goto switchD_00a91261_caseD_3;
  case 4:
    if ((param_2 == 8) || (param_2 == 0x10)) {
      *(undefined1 *)(in_ECX + 0x122) = 2;
      goto LAB_00a9129a;
    }
    goto LAB_00a915a1;
  case 6:
    if ((param_2 == 8) || (param_2 == 0x10)) {
      *(undefined1 *)(in_ECX + 0x122) = 4;
      goto LAB_00a9129a;
    }
    goto LAB_00a915ab;
  }
  FUN_00a64610();
LAB_00a9158d:
  FUN_00a64610();
switchD_00a91261_caseD_3:
  FUN_00a64610();
LAB_00a915a1:
  FUN_00a64610();
LAB_00a915ab:
  FUN_00a64610();
LAB_00a915b5:
  uVar15 = FUN_00a64610();
  puVar13 = (uint *)((ulonglong)uVar15 >> 0x20);
  pbVar7 = (byte *)uVar15;
  uVar14 = (uint)puVar13 | *puVar13;
  bVar2 = *extraout_ECX;
  bVar4 = (byte)(uVar14 >> 8);
  *extraout_ECX = *extraout_ECX + bVar4;
  uVar12 = (undefined2)((uint)extraout_ECX >> 0x10);
  uVar8 = SUB41(extraout_ECX,0);
  cVar10 = (char)((uint)extraout_ECX >> 8) + extraout_ECX[-0x56edb500] + CARRY1(bVar2,bVar4);
  pbVar7[0x12] = pbVar7[0x12] + cVar10;
  pbVar1 = (byte *)(uVar14 + 0x2800a912);
  bVar2 = *pbVar1;
  bVar4 = (byte)uVar15;
  *pbVar1 = *pbVar1 + bVar4;
  bVar11 = cVar10 + *(char *)(CONCAT22(uVar12,CONCAT11(cVar10,uVar8)) + -0x56ea7d00) +
           CARRY1(bVar2,bVar4);
  piVar9 = (int *)CONCAT22(uVar12,CONCAT11(bVar11,uVar8));
  *pbVar7 = *pbVar7 + bVar4;
  *(byte *)piVar9 = (char)*piVar9 + bVar4;
  *(byte *)piVar9 = (char)*piVar9 + bVar4;
  *piVar9 = (int)(pbVar7 + *piVar9);
  *(byte *)piVar9 = (char)*piVar9 + bVar4;
  *piVar9 = (int)(pbVar7 + *piVar9);
  *piVar9 = (int)(pbVar7 + *piVar9);
  *piVar9 = (int)(pbVar7 + *piVar9);
  bVar2 = *pbVar7;
  *pbVar7 = *pbVar7 + bVar11;
  piVar9 = (int *)CONCAT22(uVar12,CONCAT11(bVar11 + (char)piVar9[-0x15ba9a40] + CARRY1(bVar2,bVar11)
                                           ,uVar8));
  *pbVar7 = *pbVar7 + bVar4;
  *(byte *)piVar9 = (char)*piVar9 + bVar4;
  *(byte *)piVar9 = (char)*piVar9 + bVar4;
  *piVar9 = (int)(pbVar7 + *piVar9);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

