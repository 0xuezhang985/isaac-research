/* Static decompiler output; not original source. Address 0x0080e320 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0080e320(int *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  int local_34 [12];
  
  local_34[0xb] = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  *param_1 = 0;
  *param_2 = 0;
  if ((*(int *)(in_ECX + 8) != 5) && (*(int *)(in_ECX + 0x1bb4) != 0)) {
    return 0;
  }
  uVar6 = *param_3;
  if (uVar6 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar6 = *param_3;
    if (uVar6 == 0) {
      pcVar2 = (code *)swi(3);
      uVar5 = (*pcVar2)();
      return uVar5;
    }
  }
  uVar6 = uVar6 >> ((byte)param_3[1] & 0x1f) ^ uVar6;
  uVar6 = uVar6 << ((byte)param_3[2] & 0x1f) ^ uVar6;
  uVar6 = uVar6 >> ((byte)param_3[3] & 0x1f) ^ uVar6;
  *param_3 = uVar6;
  if (uVar6 % 100 != 0) goto switchD_0080e3e0_caseD_5;
  if ((*(uint *)(*(int *)(in_ECX + 4) + 0x44) & 0x10000) != 0) {
switchD_0080e3e0_caseD_56:
    *param_1 = 0x27f;
    iVar7 = 0x27f;
    goto LAB_0080e7b8;
  }
  switch(*(int *)(in_ECX + 0x1bb0) + -1) {
  case 0:
    *param_1 = 0x56;
    iVar7 = 0x56;
    break;
  case 1:
  case 6:
  case 0x19:
  case 0x24:
    local_34[0] = 0xc;
    local_34[1] = 0x1a;
    local_34[2] = 9;
    local_34[3] = 0xb;
    local_34[4] = 0x1b;
    local_34[5] = 10;
    local_34[6] = 0x40;
    local_34[7] = 0x41;
    local_34[8] = 0x60;
    local_34[9] = 0x90;
    local_34[10] = 0x42;
    iVar7 = FUN_007e9020(0xb);
    *param_2 = local_34[iVar7];
    goto switchD_0080e3e0_caseD_5;
  case 2:
    *param_1 = 0x58;
    iVar7 = 0x58;
    break;
  case 3:
  case 0x1b:
  case 0x30:
  case 0x37:
    *param_1 = 0x180;
    iVar7 = 0x180;
    break;
  case 4:
    *param_1 = 0xe5;
    iVar7 = 0xe5;
    break;
  default:
    goto switchD_0080e3e0_caseD_5;
  case 8:
    *param_2 = 0x73;
    goto switchD_0080e3e0_caseD_5;
  case 9:
    *param_2 = 0x72;
    goto switchD_0080e3e0_caseD_5;
  case 10:
    *param_2 = 0x71;
    goto switchD_0080e3e0_caseD_5;
  case 0xb:
    *param_2 = 0x74;
    goto switchD_0080e3e0_caseD_5;
  case 0xc:
    *param_1 = 10;
    iVar7 = 10;
    break;
  case 0xd:
    *param_1 = 0x242;
    iVar7 = 0x242;
    break;
  case 0xe:
    *param_1 = 0x57;
    iVar7 = 0x57;
    break;
  case 0xf:
    *param_1 = 0x219;
    iVar7 = 0x219;
    break;
  case 0x10:
    *param_1 = 0x13e;
    iVar7 = 0x13e;
    break;
  case 0x11:
    *param_1 = 0x20d;
    iVar7 = 0x20d;
    break;
  case 0x16:
    *param_1 = 0x286;
    iVar7 = 0x286;
    break;
  case 0x1a:
    *param_1 = 0x2ab;
    iVar7 = 0x2ab;
    break;
  case 0x1c:
    *param_1 = 0x94;
    iVar7 = 0x94;
    break;
  case 0x1d:
    *param_1 = 0x9b;
    iVar7 = 0x9b;
    break;
  case 0x1e:
    *param_1 = 0x1b3;
    iVar7 = 0x1b3;
    break;
  case 0x1f:
    *param_1 = 0x264;
    iVar7 = 0x264;
    break;
  case 0x20:
    *param_1 = 0x285;
    iVar7 = 0x285;
    break;
  case 0x21:
    *param_1 = 0xd3;
    iVar7 = 0xd3;
    break;
  case 0x22:
    *param_1 = 0xf2;
    iVar7 = 0xf2;
    break;
  case 0x23:
    *param_1 = 0x10a;
    iVar7 = 0x10a;
    break;
  case 0x25:
    *param_2 = 0x75;
    goto switchD_0080e3e0_caseD_5;
  case 0x28:
    *param_1 = 0xaa;
    iVar7 = 0xaa;
    break;
  case 0x29:
    *param_1 = 0x59;
    iVar7 = 0x59;
    break;
  case 0x2a:
    *param_1 = 0x115;
    iVar7 = 0x115;
    break;
  case 0x2b:
    *param_1 = 0x24;
    iVar7 = 0x24;
    break;
  case 0x2c:
    *param_1 = 0x171;
    iVar7 = 0x171;
    break;
  case 0x2d:
    *param_1 = 0x177;
    iVar7 = 0x177;
    break;
  case 0x2e:
    *param_1 = 0x13a;
    iVar7 = 0x13a;
    break;
  case 0x2f:
    *param_1 = 0x262;
    iVar7 = 0x262;
    break;
  case 0x31:
    *param_1 = 0x103;
    iVar7 = 0x103;
    break;
  case 0x32:
    *param_1 = 0x23c;
    iVar7 = 0x23c;
    break;
  case 0x33:
    *param_1 = 0x292;
    iVar7 = 0x292;
    break;
  case 0x34:
    *param_1 = 0xa7;
    iVar7 = 0xa7;
    break;
  case 0x38:
    *param_1 = 0x2aa;
    iVar7 = 0x2aa;
    break;
  case 0x39:
    *param_1 = 0x240;
    iVar7 = 0x240;
    break;
  case 0x3a:
    *param_1 = 0x221;
    iVar7 = 0x221;
    break;
  case 0x3b:
  case 0x44:
    *param_1 = 0x1f7;
    iVar7 = 0x1f7;
    break;
  case 0x3c:
    *param_1 = 0x120;
    iVar7 = 0x120;
    break;
  case 0x3f:
    *param_1 = 0x2a8;
    iVar7 = 0x2a8;
    break;
  case 0x40:
    *param_1 = 0x17a;
    iVar7 = 0x17a;
    break;
  case 0x41:
    *param_1 = 0x225;
    iVar7 = 0x225;
    break;
  case 0x42:
    *param_1 = 3;
    iVar7 = 3;
    break;
  case 0x43:
    *param_1 = 0xe1;
    iVar7 = 0xe1;
    break;
  case 0x47:
    *param_1 = 0x1d9;
    iVar7 = 0x1d9;
    break;
  case 0x48:
    *param_1 = 0x1c5;
    iVar7 = 0x1c5;
    break;
  case 0x49:
    *param_1 = 0x166;
    iVar7 = 0x166;
    break;
  case 0x4a:
    *param_1 = 0x134;
    iVar7 = 0x134;
    break;
  case 0x4b:
    *param_1 = 0x10e;
    iVar7 = 0x10e;
    break;
  case 0x4c:
    *param_1 = 0x1d5;
    iVar7 = 0x1d5;
    break;
  case 0x4d:
    *param_1 = 0x2a4;
    iVar7 = 0x2a4;
    break;
  case 0x4e:
    *param_2 = 0x8d;
    goto switchD_0080e3e0_caseD_5;
  case 0x4f:
    *param_1 = 0x297;
    iVar7 = 0x297;
    break;
  case 0x50:
    *param_1 = 0xd8;
    iVar7 = 0xd8;
    break;
  case 0x51:
    *param_1 = 0x100;
    iVar7 = 0x100;
    break;
  case 0x52:
    *param_1 = 0xd2;
    iVar7 = 0xd2;
    break;
  case 0x54:
    *param_1 = 0x282;
    iVar7 = 0x282;
    break;
  case 0x55:
    *param_1 = 0x2d9;
    iVar7 = 0x2d9;
    break;
  case 0x56:
    goto switchD_0080e3e0_caseD_56;
  case 0x5a:
    *param_1 = 0x108;
    iVar7 = 0x108;
    break;
  case 0x5b:
    *param_1 = 0x123;
    iVar7 = 0x123;
    break;
  case 0x5c:
    *param_1 = 0x268;
    iVar7 = 0x268;
    break;
  case 0x5e:
    *param_1 = 0xd1;
    iVar7 = 0xd1;
    break;
  case 0x5f:
    *param_1 = 0x281;
    iVar7 = 0x281;
    break;
  case 0x60:
    *param_1 = 0x1f8;
    iVar7 = 0x1f8;
    break;
  case 100:
    *param_2 = 0xb7;
switchD_0080e3e0_caseD_5:
    iVar7 = *param_1;
    if (iVar7 == 0) goto LAB_0080e7d5;
    break;
  case 0x65:
    *param_1 = 0x2a5;
    iVar7 = 0x2a5;
  }
LAB_0080e7b8:
  cVar4 = FUN_00732d00(iVar7,0);
  if (cVar4 == '\0') {
    *param_1 = 0;
  }
LAB_0080e7d5:
  iVar3 = DAT_00c71678;
  iVar7 = *param_2;
  if (iVar7 != 0) {
    if ((((iVar7 < 1) ||
         (iVar1 = *(int *)(DAT_00c71678 + 0x1aed4),
         *(int *)(DAT_00c71678 + 0x1aed8) - iVar1 >> 3 <= iVar7)) ||
        (*(char *)(iVar1 + 4 + iVar7 * 8) == '\0')) || (*(char *)(iVar1 + 5 + iVar7 * 8) == '\0')) {
      *param_2 = 0;
    }
    else {
      *(undefined1 *)(iVar1 + 4 + iVar7 * 8) = 0;
      *(int *)(iVar3 + 0x1aee0) = *(int *)(iVar3 + 0x1aee0) + -1;
    }
  }
  if ((*param_1 == 0) && (*param_2 == 0)) {
    return 0;
  }
  return 1;
}

