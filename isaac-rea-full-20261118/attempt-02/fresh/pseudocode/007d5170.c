/* Static decompiler output; not original source. Address 0x007d5170 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_007d5170(int param_1)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  int *piVar9;
  int in_ECX;
  char *pcVar10;
  int extraout_ECX;
  uint uVar11;
  int iVar12;
  bool bVar13;
  int local_54;
  int *local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_4c = param_1;
  uVar4 = *(uint *)(param_1 + 0x2c);
  if ((((uVar4 == 10) || (uVar4 == 0x14)) || (uVar4 == 0x5a)) ||
     (((uVar4 == 0x28 || (uVar4 == 0x1e)) || ((uVar4 == 0x46 || (uVar4 == 300)))))) {
    if ((uVar4 == 0x45) || (uVar4 == 0x29)) goto switchD_007d5299_caseD_4;
  }
  else if ((uVar4 == 0x15e) || (((uVar4 == 0x45 || (uVar4 == 0x29)) || (uVar4 != 0x2a))))
  goto switchD_007d5299_caseD_4;
  if ((*(int *)(param_1 + 0x534) != 0) && (uVar4 = FUN_006e83a0(in_ECX), (char)uVar4 == '\0'))
  goto switchD_007d5299_caseD_4;
  iVar5 = *(int *)(param_1 + 0x2c);
  uVar11 = *(uint *)(param_1 + 0x30);
  local_54 = 0;
  local_50 = (int *)0x0;
  bVar2 = false;
  uVar4 = FUN_007706e0(0x3b,0);
  iVar12 = local_4c;
  if (((char)uVar4 == '\0') || (iVar5 != 10)) {
    if (iVar5 < 0x2b) {
      if (iVar5 != 0x2a) goto LAB_007d5282;
      local_54 = 0x1d;
    }
    else if (iVar5 == 0x46) {
      local_54 = 0x16;
      if ((uVar11 & 0x7ff) == 0xe) {
        local_54 = 0x1b;
      }
    }
    else if (iVar5 == 0x5a) {
      if (uVar11 == 1) {
        local_54 = 0x13;
      }
      else if (uVar11 == 3) {
        local_54 = 0x14;
      }
      else if (uVar11 == 4) {
        local_54 = 0x1c;
      }
      else {
        local_54 = 0x12;
      }
    }
    else {
      if (iVar5 != 300) goto switchD_007d5299_caseD_4;
      if (uVar11 == 0x31) {
        local_54 = 0x18;
      }
      else if (uVar11 == 0x4e) {
        local_54 = 0x19;
      }
      else {
        iVar5 = FUN_0072fe00(*(undefined4 *)(local_4c + 0x30));
        if ((iVar5 == 0) || (*(int *)(iVar5 + 0x58) != 2)) {
          local_54 = 0x15;
        }
        else {
          local_54 = 0x17;
        }
      }
    }
  }
  else {
    if (((uVar11 == 2) || (uVar11 == 1)) || (uVar11 == 5)) {
      local_18 = 0x1300000001;
      local_1c = *(undefined4 *)(local_4c + 0x3ec);
      local_10 = 3;
      uVar4 = FUN_007e9020(8);
      if (uVar4 != 0) goto LAB_007d5282;
      uVar11 = 6;
      bVar2 = true;
    }
    else {
LAB_007d5282:
      bVar2 = false;
      if (0x1e < iVar5 - 10U) goto switchD_007d5299_caseD_4;
    }
    uVar4 = 0;
    iVar12 = local_4c;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(*(undefined1 *)((int)&PTR_caseD_2_007d587c + iVar5 + 2)) {
    case 0:
      switch(uVar11) {
      case 3:
      case 8:
        local_54 = 2;
        break;
      case 4:
        local_54 = 4;
        break;
      case 5:
        local_54 = 1;
        local_50 = (int *)0x1;
        break;
      case 6:
        local_54 = 3;
        break;
      case 7:
        local_54 = 5;
        break;
      default:
        local_54 = 1;
        break;
      case 10:
        local_54 = 2;
        local_50 = (int *)0x1;
        break;
      case 0xb:
        local_54 = 6;
        break;
      case 0xc:
        local_54 = 7;
      }
      break;
    case 1:
      switch(uVar11) {
      case 2:
        local_54 = 9;
        break;
      case 3:
        local_54 = 10;
        break;
      case 4:
        local_54 = 8;
        local_50 = (int *)0x8;
        break;
      case 5:
        local_54 = 0xb;
        break;
      case 6:
        goto switchD_007d5299_caseD_4;
      case 7:
        local_54 = 0x1a;
        break;
      default:
        local_54 = 8;
      }
      break;
    case 2:
      if (uVar11 == 2) {
        local_54 = 0xd;
      }
      else if (uVar11 == 3) {
        local_54 = 0xc;
        local_50 = (int *)0xc;
      }
      else if (uVar11 == 4) {
        local_54 = 0xe;
      }
      else {
        local_54 = 0xc;
      }
      break;
    case 3:
      if (uVar11 == 2) {
        local_54 = 0xf;
        local_50 = (int *)0xf;
      }
      else if (uVar11 == 4) {
        local_54 = 0x10;
      }
      else if (uVar11 == 7) {
        local_54 = 0x11;
      }
      else {
        local_54 = 0xf;
      }
      break;
    case 4:
switchD_007d5299_caseD_4:
      return uVar4 & 0xffffff00;
    }
  }
  uVar11 = 0;
  uVar4 = 0;
  do {
    if (*(char *)(in_ECX + 0x1f44 + uVar4) == '\0') break;
    uVar4 = uVar4 + 1;
    uVar11 = uVar11 + 1;
  } while (uVar4 < 8);
  uVar4 = 0;
  do {
    iVar5 = (&local_54)[uVar4];
    if (iVar5 != 0) {
      if (7 < uVar11) {
        uVar11 = 7;
        *(undefined1 *)(in_ECX + 0x1f44) = *(undefined1 *)(in_ECX + 0x1f45);
        *(undefined1 *)(in_ECX + 0x1f45) = *(undefined1 *)(in_ECX + 0x1f46);
        *(undefined1 *)(in_ECX + 0x1f46) = *(undefined1 *)(in_ECX + 0x1f47);
        *(undefined1 *)(in_ECX + 0x1f47) = *(undefined1 *)(in_ECX + 0x1f48);
        *(undefined1 *)(in_ECX + 0x1f48) = *(undefined1 *)(in_ECX + 0x1f49);
        *(undefined1 *)(in_ECX + 0x1f49) = *(undefined1 *)(in_ECX + 0x1f4a);
        *(undefined1 *)(in_ECX + 0x1f4a) = *(undefined1 *)(in_ECX + 0x1f4b);
        *(undefined1 *)(in_ECX + 0x1f4b) = 0;
      }
      *(char *)(in_ECX + 0x1f44 + uVar11) = (char)iVar5;
      uVar11 = uVar11 + 1;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 2);
  uVar6 = FUN_006eef60();
  local_10 = *(undefined4 *)(iVar12 + 0x340);
  local_18 = CONCAT44(*(undefined4 *)(iVar12 + 0x33c),(undefined4)local_18);
  local_50 = (int *)FUN_00428b20(1000,0xf,(int)&local_18 + 4,&DAT_00c7b640,0,1,uVar6);
  if (bVar2) {
    local_28 = 0;
    local_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    local_24 = 0;
    local_20 = 0;
    local_48 = 0x3df5c28f;
    uStack_44 = 0x3df5c28f;
    uStack_40 = 0x3df5c28f;
    uStack_3c = 0x3f800000;
    (**(code **)(*local_50 + 0x3c))(&local_48,0xffffffff,0xff,0,1);
  }
  (**(code **)(*local_50 + 0xc))();
  FUN_006ee750();
  local_50 = (int *)(iVar12 + 0x48);
  *(undefined4 *)(iVar12 + 0x360) = DAT_00c7b640;
  *(undefined4 *)(iVar12 + 0x364) = DAT_00c7b644;
  *(undefined4 *)(iVar12 + 0x188) = 0;
  *(undefined4 *)(iVar12 + 0x184) = 3;
  pbVar7 = *(byte **)(iVar12 + 0x7c);
  if (pbVar7 == (byte *)0x0) {
LAB_007d5690:
    cVar3 = FUN_0040a5d0("Collect",1);
    piVar9 = local_50;
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)((int)piVar9 + 0x44) = 1;
      iVar12 = local_4c;
    }
  }
  else {
    if (0xf < *(uint *)(pbVar7 + 0x14)) {
      pbVar7 = *(byte **)pbVar7;
    }
    pcVar10 = "Collect";
    do {
      bVar1 = *pbVar7;
      bVar13 = bVar1 < (byte)*pcVar10;
      if (bVar1 != *pcVar10) {
LAB_007d5670:
        uVar4 = -(uint)bVar13 | 1;
        goto LAB_007d5675;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar13 = bVar1 < (byte)pcVar10[1];
      if (bVar1 != pcVar10[1]) goto LAB_007d5670;
      pbVar7 = pbVar7 + 2;
      pcVar10 = pcVar10 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_007d5675:
    if ((uVar4 != 0) ||
       ((*(char *)(*(int *)(iVar12 + 0x7c) + 0x34) != '\0' && (*(char *)(iVar12 + 0x8c) == '\0'))))
    goto LAB_007d5690;
  }
  local_50 = (int *)0xf9;
  *(undefined1 *)(iVar12 + 0x173) = 1;
  if (bVar2) {
    local_50 = (int *)0x13c;
  }
  FUN_00956780();
  FUN_0092dc30(local_50,0x3f800000,2,0,0x3f800000,0);
  iVar5 = local_4c;
  if (*(int *)(local_4c + 0x534) != 0) {
    FUN_006e84d0(in_ECX,0);
    iVar5 = extraout_ECX;
  }
  if (uVar11 < 8) {
    piVar9 = (int *)(DAT_00c71678 + 0x1da04);
    *(undefined4 *)(in_ECX + 0x1f4c) = 0;
    *(undefined4 *)(in_ECX + 0x1f50) = 0xffffffff;
    if (in_ECX == 0) goto LAB_007d57e0;
    uVar4 = 0;
    while (*piVar9 != in_ECX) {
      uVar4 = uVar4 + 1;
      piVar9 = piVar9 + 0x1b7;
      if (7 < uVar4) {
        return CONCAT31((int3)((uint)piVar9 >> 8),1);
      }
    }
  }
  else {
    puVar8 = (undefined4 *)FUN_007d9d00((int)&local_18 + 4,in_ECX + 0x1f44,iVar5);
    uVar6 = *puVar8;
    *(undefined4 *)(in_ECX + 0x1f50) = puVar8[1];
    piVar9 = (int *)(DAT_00c71678 + 0x1da04);
    *(undefined4 *)(in_ECX + 0x1f4c) = uVar6;
    if (in_ECX == 0) {
LAB_007d57e0:
      if (*piVar9 != 0) {
        *(undefined1 *)((int)piVar9 + 0x6ad) = 1;
      }
      if (piVar9[0x1b7] != 0) {
        *(undefined1 *)((int)piVar9 + 0xd89) = 1;
      }
      if (piVar9[0x36e] != 0) {
        *(undefined1 *)((int)piVar9 + 0x1465) = 1;
      }
      if (piVar9[0x525] != 0) {
        *(undefined1 *)((int)piVar9 + 0x1b41) = 1;
      }
      if (piVar9[0x6dc] != 0) {
        *(undefined1 *)((int)piVar9 + 0x221d) = 1;
      }
      if (piVar9[0x893] != 0) {
        *(undefined1 *)((int)piVar9 + 0x28f9) = 1;
      }
      if (piVar9[0xa4a] != 0) {
        *(undefined1 *)((int)piVar9 + 0x2fd5) = 1;
      }
      if (piVar9[0xc01] != 0) {
        *(undefined1 *)((int)piVar9 + 0x36b1) = 1;
      }
      return CONCAT31((int3)((uint)piVar9 >> 8),1);
    }
    uVar4 = 0;
    while (*piVar9 != in_ECX) {
      uVar4 = uVar4 + 1;
      piVar9 = piVar9 + 0x1b7;
      if (7 < uVar4) {
        return CONCAT31((int3)((uint)piVar9 >> 8),1);
      }
    }
  }
  *(undefined1 *)((int)piVar9 + 0x6ad) = 1;
  return CONCAT31((int3)((uint)piVar9 >> 8),1);
}

