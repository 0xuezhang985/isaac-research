/* Static decompiler output; not original source. Address 0x009e9db0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_009e9db0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  bool bVar6;
  uint in_stack_00000014;
  uint in_stack_00000018;
  int local_64 [5];
  int local_50 [12];
  undefined *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0fbcd;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  local_14 = uVar1;
  if (in_stack_00000014 != 9) {
    if (in_stack_00000014 < 9) {
      FUN_00414870(9 - in_stack_00000014,0x20);
    }
    else {
      in_stack_00000014 = 9;
      puVar2 = &param_1;
      if (0xf < in_stack_00000018) {
        puVar2 = param_1;
      }
      *(undefined1 *)((int)puVar2 + 9) = 0;
    }
  }
  FUN_00684920(in_stack_00000014,uVar1);
  local_50[5] = 0x6c5a0c0e;
  local_50[6] = 0x1a0758c1;
  piVar3 = local_64;
  local_50[7] = 0xf87d621;
  piVar4 = local_50 + 5;
  local_50[8] = 0x4341e0df;
  uVar1 = 0x10;
  local_50[9] = 0xb960dbc8;
  do {
    if (*piVar3 != *piVar4) {
      local_50[5] = 0x3bf504ef;
      piVar3 = local_64;
      local_50[6] = 0x1d7a8f74;
      piVar4 = local_50 + 5;
      local_50[7] = 0xe5f5926b;
      uVar1 = 0x10;
      local_50[8] = 0x81c59abe;
      local_50[9] = 0x1dd1207a;
      goto LAB_009e9eb0;
    }
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = 3 < uVar1;
    uVar1 = uVar1 - 4;
  } while (bVar6);
  uVar5 = 1;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009e9eb0:
    if (*piVar3 != *piVar4) {
      local_50[5] = 0xc0978b6d;
      piVar3 = local_64;
      local_50[6] = 0x1a161c38;
      piVar4 = local_50 + 5;
      local_50[7] = 0x928e1cfa;
      uVar1 = 0x10;
      local_50[8] = 0x5b6a6d2f;
      local_50[9] = 0xac98e081;
      goto LAB_009e9f00;
    }
  }
  uVar5 = 2;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009e9f00:
    if (*piVar3 != *piVar4) {
      local_50[5] = 0x304506ba;
      piVar3 = local_64;
      local_50[6] = 0x8b775f95;
      piVar4 = local_50 + 5;
      local_50[7] = 0x4e67cd3e;
      uVar1 = 0x10;
      local_50[8] = 0x9c06ae9f;
      local_50[9] = 0xe2de0fa8;
      goto LAB_009e9f50;
    }
  }
  uVar5 = 3;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009e9f50:
    if (*piVar3 != *piVar4) {
      local_50[5] = 0x4fb26f55;
      piVar3 = local_64;
      local_50[6] = 0xc5665e72;
      piVar4 = local_50 + 5;
      local_50[7] = 0x9a17007b;
      uVar1 = 0x10;
      local_50[8] = 0x87f1069f;
      local_50[9] = 0x31ff0348;
      goto LAB_009e9fa0;
    }
  }
  uVar5 = 4;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009e9fa0:
    if (*piVar3 != *piVar4) {
      local_50[5] = 0x1cea905d;
      piVar3 = local_64;
      local_50[6] = 0xb8ebca46;
      piVar4 = local_50 + 5;
      local_50[7] = 0xed4280f;
      uVar1 = 0x10;
      local_50[8] = 0x748ffb5;
      local_50[9] = 0x7ffb5b76;
      goto LAB_009e9ff0;
    }
  }
  uVar5 = 5;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009e9ff0:
    if (*piVar3 != *piVar4) {
      local_50[5] = 0xd146f9aa;
      piVar3 = local_64;
      local_50[6] = 0xa1e076ee;
      piVar4 = local_50 + 5;
      local_50[7] = 0xdff668ab;
      uVar1 = 0x10;
      local_50[8] = 0x913be3d0;
      local_50[9] = 0x2634e8b6;
      goto LAB_009ea040;
    }
  }
  uVar5 = 6;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea040:
    if (*piVar3 != *piVar4) {
      local_50[5] = 0x3548c06e;
      piVar3 = local_64;
      local_50[6] = 0xee4ee98a;
      piVar4 = local_50 + 5;
      local_50[7] = 0x5b3c9a46;
      uVar1 = 0x10;
      local_50[8] = 0x703e0a2f;
      local_50[9] = 0x699f69f9;
      goto LAB_009ea090;
    }
  }
  uVar5 = 7;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea090:
    if (*piVar3 != *piVar4) {
      if (*(int *)(DAT_00c7169c + 0x4a920) != 0) goto LAB_009ea19b;
      local_50[5] = 0xaf3f840;
      piVar3 = local_64;
      local_50[6] = 0x7c7441af;
      piVar4 = local_50 + 5;
      local_50[7] = 0x65a9595;
      uVar1 = 0x10;
      local_50[8] = 0x5d8145b2;
      local_50[9] = 0x54a7f5cd;
      local_50[0] = -0x512ed42e;
      local_50[1] = 0x7fe6f84a;
      local_50[2] = 0x8b443c11;
      local_50[3] = 0x52cff77d;
      local_50[4] = 0xead4bf55;
      local_50[10] = 0xde3e4928;
      local_50[0xb] = 0x5a08d551;
      local_20 = (undefined *)0xb1b137c2;
      local_1c = 0x78d1be7;
      local_18 = 0x6ecf797b;
      goto LAB_009ea131;
    }
  }
  uVar5 = 8;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea131:
    if (*piVar3 != *piVar4) {
      piVar3 = local_64;
      uVar1 = 0x10;
      piVar4 = local_50;
      goto LAB_009ea157;
    }
  }
  uVar5 = 9;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea157:
    if (*piVar3 != *piVar4) {
      piVar3 = local_64;
      uVar1 = 0x10;
      piVar4 = local_50 + 10;
      goto LAB_009ea180;
    }
  }
  uVar5 = 9;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea180:
    if (*piVar3 != *piVar4) goto LAB_009ea19b;
  }
  uVar5 = 9;
  goto LAB_009eb531;
LAB_009ea19b:
  local_50[10] = 0xcc45f85d;
  piVar3 = local_64;
  local_50[0xb] = 0x4f57cb04;
  piVar4 = local_50 + 10;
  local_20 = (undefined *)0x66a64a12;
  uVar1 = 0x10;
  local_1c = 0x800e3620;
  local_18 = 0x1d593677;
  do {
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xa6c2493c;
      piVar3 = local_64;
      local_50[0xb] = 0x63ad9432;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x4148d831;
      uVar1 = 0x10;
      local_1c = 0xdf9f77b1;
      local_18 = 0xbf6647d1;
      goto LAB_009ea220;
    }
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = 3 < uVar1;
    uVar1 = uVar1 - 4;
  } while (bVar6);
  uVar5 = 10;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea220:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x46f0455a;
      piVar3 = local_64;
      local_50[0xb] = 0x114286f;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x7aa1d92;
      uVar1 = 0x10;
      local_1c = 0x31795e51;
      local_18 = 0xc3a91557;
      goto LAB_009ea270;
    }
  }
  uVar5 = 0xb;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea270:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xad0d4f17;
      piVar3 = local_64;
      local_50[0xb] = 0xf205a756;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xa6f15c1c;
      uVar1 = 0x10;
      local_1c = 0x54b52f56;
      local_18 = 0x16d783d6;
      goto LAB_009ea2c0;
    }
  }
  uVar5 = 0xc;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea2c0:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xdaec4547;
      piVar3 = local_64;
      local_50[0xb] = 0xfe35ccb5;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xc1324934;
      uVar1 = 0x10;
      local_1c = 0xaf372679;
      local_18 = 0x453c2fff;
      goto LAB_009ea310;
    }
  }
  uVar5 = 0xd;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea310:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x266a6130;
      piVar3 = local_64;
      local_50[0xb] = 0xf524c959;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x423fbe49;
      uVar1 = 0x10;
      local_1c = 0x46fa74bb;
      local_18 = 0x3039b5f;
      goto LAB_009ea360;
    }
  }
  uVar5 = 0xe;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea360:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xaa5761ee;
      piVar3 = local_64;
      local_50[0xb] = 0x30e25d1e;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xe52653e1;
      uVar1 = 0x10;
      local_1c = 0xb8e93635;
      local_18 = 0x204c69a6;
      goto LAB_009ea3b0;
    }
  }
  uVar5 = 0xf;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea3b0:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x82a66e1f;
      piVar3 = local_64;
      local_50[0xb] = 0x2514691a;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x24b4fe73;
      uVar1 = 0x10;
      local_1c = 0xf55350c4;
      local_18 = 0x59110ab8;
      goto LAB_009ea400;
    }
  }
  uVar5 = 0x10;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea400:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x180b97e7;
      piVar3 = local_64;
      local_50[0xb] = 0x4dc18b34;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xcfbe0714;
      uVar1 = 0x10;
      local_1c = 0x99abc405;
      local_18 = 0xfee53d9a;
      goto LAB_009ea450;
    }
  }
  uVar5 = 0x11;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea450:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x12daa358;
      piVar3 = local_64;
      local_50[0xb] = 0x36200ae1;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xdff06abf;
      uVar1 = 0x10;
      local_1c = 0x1dd5a8c4;
      local_18 = 0x869fb34a;
      goto LAB_009ea4a0;
    }
  }
  uVar5 = 0x12;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea4a0:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x39f41b98;
      piVar3 = local_64;
      local_50[0xb] = 0x29f9df57;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x35180df6;
      uVar1 = 0x10;
      local_1c = 0x84c6c35e;
      local_18 = 0x3148da51;
      goto LAB_009ea4f0;
    }
  }
  uVar5 = 0x13;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea4f0:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x6f178531;
      piVar3 = local_64;
      local_50[0xb] = 0xaff12645;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xcf29c82b;
      uVar1 = 0x10;
      local_1c = 0x56d5e983;
      local_18 = 0x3a27e93;
      goto LAB_009ea540;
    }
  }
  uVar5 = 0x15;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea540:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x8eca9891;
      piVar3 = local_64;
      local_50[0xb] = 0xae185aee;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xfd206f66;
      uVar1 = 0x10;
      local_1c = 0x154b083f;
      local_18 = 0xd7880653;
      goto LAB_009ea590;
    }
  }
  uVar5 = 0x14;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea590:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xc224e789;
      piVar3 = local_64;
      local_50[0xb] = 0xc4e85fce;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x22e2b855;
      uVar1 = 0x10;
      local_1c = 0xc6967e4b;
      local_18 = 0xc11440cb;
      goto LAB_009ea5e0;
    }
  }
  uVar5 = 0x17;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea5e0:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x981bacd2;
      piVar3 = local_64;
      local_50[0xb] = 0xbd5f3f1b;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x25974766;
      uVar1 = 0x10;
      local_1c = 0xaa585fb6;
      local_18 = 0x89620e3b;
      local_50[0] = -0x1c9f381;
      local_50[1] = 0xab1e9a51;
      local_50[2] = 0xd6ca5ab6;
      local_50[3] = 0x1c274461;
      local_50[4] = 0xa5b3c0a5;
      goto LAB_009ea650;
    }
  }
  uVar5 = 0x18;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea650:
    if (*piVar3 != *piVar4) {
      piVar3 = local_64;
      uVar1 = 0x10;
      piVar4 = local_50;
      goto LAB_009ea676;
    }
  }
  uVar5 = 0x19;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea676:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x84264e8e;
      piVar3 = local_64;
      local_50[0xb] = 0x8f8a9b0a;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xb8be97f9;
      uVar1 = 0x10;
      local_1c = 0x692ccf85;
      local_18 = 0xb142e553;
      goto LAB_009ea6c0;
    }
  }
  uVar5 = 0x19;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea6c0:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x21a39872;
      piVar3 = local_64;
      local_50[0xb] = 0x354944eb;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xd64ddd2;
      uVar1 = 0x10;
      local_1c = 0x974d3d0;
      local_18 = 0xe3257c75;
      goto LAB_009ea710;
    }
  }
  uVar5 = 0x1a;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea710:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x9658587d;
      piVar3 = local_64;
      local_50[0xb] = 0x680beb2e;
      piVar4 = local_50 + 10;
      local_20 = &DAT_00c17e9a;
      uVar1 = 0x10;
      local_1c = 0xe8391b1e;
      local_18 = 0x8a51b26b;
      goto LAB_009ea760;
    }
  }
  uVar5 = 0x1b;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea760:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x3edf6f95;
      piVar3 = local_64;
      local_50[0xb] = 0x9ecb1288;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x36195541;
      uVar1 = 0x10;
      local_1c = 0x22b0c87e;
      local_18 = 0x41ad36e6;
      goto LAB_009ea7b0;
    }
  }
  uVar5 = 0x1c;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea7b0:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x8bcac277;
      piVar3 = local_64;
      local_50[0xb] = 0xd15bd5c2;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x6effa0f5;
      uVar1 = 0x10;
      local_1c = 0x56a42aad;
      local_18 = 0xce198264;
      goto LAB_009ea800;
    }
  }
  uVar5 = 0x1d;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea800:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xf03d08f4;
      piVar3 = local_64;
      local_50[0xb] = 0x69227e8f;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x48611079;
      uVar1 = 0x10;
      local_1c = 0xf0003e96;
      local_18 = 0x99ef74d2;
      goto LAB_009ea850;
    }
  }
  uVar5 = 0x1e;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea850:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xecf04d14;
      piVar3 = local_64;
      local_50[0xb] = 0xecde01d;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x8c11e029;
      uVar1 = 0x10;
      local_1c = 0x6f44f055;
      local_18 = 0xac7088cb;
      local_50[0] = -0x21c388a2;
      local_50[1] = 0x543bcce9;
      local_50[2] = 0x94506ea0;
      local_50[3] = 0xcb6208c3;
      local_50[4] = 0xb5449e35;
      goto LAB_009ea8c0;
    }
  }
  uVar5 = 0x20;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea8c0:
    if (*piVar3 != *piVar4) {
      piVar3 = local_64;
      uVar1 = 0x10;
      piVar4 = local_50;
      goto LAB_009ea8e6;
    }
  }
  uVar5 = 0x21;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea8e6:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xf91813e9;
      piVar3 = local_64;
      local_50[0xb] = 0xa7772c9;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xe27b9d6b;
      uVar1 = 0x10;
      local_1c = 0xf7892976;
      local_18 = 0xe236a4a4;
      goto LAB_009ea930;
    }
  }
  uVar5 = 0x21;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea930:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x4196cd99;
      piVar3 = local_64;
      local_50[0xb] = 0x64f8044a;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x3434a403;
      uVar1 = 0x10;
      local_1c = 0x1270209d;
      local_18 = 0x22ecf739;
      goto LAB_009ea980;
    }
  }
  uVar5 = 0x23;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea980:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xe882c0fe;
      piVar3 = local_64;
      local_50[0xb] = 0x8ac0f8d9;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xbd5489c9;
      uVar1 = 0x10;
      local_1c = 0x7812cf03;
      local_18 = 0x71356391;
      goto LAB_009ea9d0;
    }
  }
  uVar5 = 0x24;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ea9d0:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xcec7da35;
      piVar3 = local_64;
      local_50[0xb] = 0x201aaa62;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xb4a9f700;
      uVar1 = 0x10;
      local_1c = 0x4a432c0c;
      local_18 = 0x7ee62bc6;
      goto LAB_009eaa20;
    }
  }
  uVar5 = 0x25;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eaa20:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xaa095acf;
      piVar3 = local_64;
      local_50[0xb] = 0xe4a74c20;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x10ab775a;
      uVar1 = 0x10;
      local_1c = 0x1907b856;
      local_18 = 0x80687a48;
      goto LAB_009eaa70;
    }
  }
  uVar5 = 0x26;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eaa70:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xf70117d7;
      piVar3 = local_64;
      local_50[0xb] = 0x22517083;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xca73c522;
      uVar1 = 0x10;
      local_1c = 0x1bd84277;
      local_18 = 0xfce7e3f9;
      goto LAB_009eaac0;
    }
  }
  uVar5 = 0x29;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eaac0:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x2c504325;
      piVar3 = local_64;
      local_50[0xb] = 0x973cc813;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xbe13f93;
      uVar1 = 0x10;
      local_1c = 0xd1852583;
      local_18 = 0x3c3b24b9;
      goto LAB_009eab10;
    }
  }
  uVar5 = 0x2a;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eab10:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xf9a7e518;
      piVar3 = local_64;
      local_50[0xb] = 0xa2c99815;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x96ff583f;
      uVar1 = 0x10;
      local_1c = 0x44d29781;
      local_18 = 0x1659d867;
      goto LAB_009eab60;
    }
  }
  uVar5 = 0x2b;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eab60:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x599c51f1;
      piVar3 = local_64;
      local_50[0xb] = 0xf66d16a3;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x3445635f;
      uVar1 = 0x10;
      local_1c = 0x931521c2;
      local_18 = 0x60887148;
      goto LAB_009eabb0;
    }
  }
  uVar5 = 0x2c;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eabb0:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x2e0dd9cb;
      piVar3 = local_64;
      local_50[0xb] = 0x996c914e;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x871fb6d8;
      uVar1 = 0x10;
      local_1c = 0x22bedbd8;
      local_18 = 0xb5c604f2;
      goto LAB_009eac00;
    }
  }
  uVar5 = 0x2e;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eac00:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xaef79928;
      piVar3 = local_64;
      local_50[0xb] = 0xe73ce84c;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xa0deee95;
      uVar1 = 0x10;
      local_1c = 0xf8838a16;
      local_18 = 0xe5ceac7e;
      goto LAB_009eac50;
    }
  }
  uVar5 = 0x2f;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eac50:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xe6ec1b40;
      piVar3 = local_64;
      local_50[0xb] = 0x242dc317;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xeaf3e29e;
      uVar1 = 0x10;
      local_1c = 0x29a24bc7;
      local_18 = 0x9b2c3239;
      goto LAB_009eaca0;
    }
  }
  uVar5 = 0x30;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eaca0:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xc0707c9b;
      piVar3 = local_64;
      local_50[0xb] = 0x3d97fc0c;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x78389ea3;
      uVar1 = 0x10;
      local_1c = 0x7db053a6;
      local_18 = 0xe34b8aab;
      local_50[0] = -0x62041f9a;
      local_50[1] = 0xf76d02bb;
      local_50[2] = 0xc573d1f2;
      local_50[3] = 0x97de624e;
      local_50[4] = 0x1e81877e;
      goto LAB_009ead10;
    }
  }
  uVar5 = 0x35;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ead10:
    if (*piVar3 != *piVar4) {
      piVar3 = local_64;
      uVar1 = 0x10;
      piVar4 = local_50;
      goto LAB_009ead40;
    }
  }
  uVar5 = 0x36;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ead40:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xc08e6930;
      piVar3 = local_64;
      local_50[0xb] = 0x80cdd12c;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xeb758cee;
      uVar1 = 0x10;
      local_1c = 0x927977cb;
      local_18 = 0x111abbc9;
      goto LAB_009ead90;
    }
  }
  uVar5 = 0x36;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009ead90:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x220a7ee4;
      piVar3 = local_64;
      local_50[0xb] = 0xe964d085;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x22376a38;
      uVar1 = 0x10;
      local_1c = 0xfc1df130;
      local_18 = 0x2179b945;
      goto LAB_009eade0;
    }
  }
  uVar5 = 0x37;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eade0:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x4ac7df82;
      piVar3 = local_64;
      local_50[0xb] = 0xb747e6e3;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x35749d6a;
      uVar1 = 0x10;
      local_1c = 0x36dc4df0;
      local_18 = 0x8e59b190;
      goto LAB_009eae30;
    }
  }
  uVar5 = 0x34;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eae30:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xafe55c97;
      piVar3 = local_64;
      local_50[0xb] = 0x7fd1b37d;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x97cbbd26;
      uVar1 = 0x10;
      local_1c = 0xfc68c3ba;
      local_18 = 0xec247758;
      goto LAB_009eae80;
    }
  }
  uVar5 = 0x38;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eae80:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x1adbea69;
      piVar3 = local_64;
      local_50[0xb] = 0x6ae0833e;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xb255770c;
      uVar1 = 0x10;
      local_1c = 0xf6b0e556;
      local_18 = 0x48bd8a35;
      goto LAB_009eaed0;
    }
  }
  uVar5 = 0x39;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eaed0:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x5fcca255;
      piVar3 = local_64;
      local_50[0xb] = 0xf1b3aee7;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x94f755c7;
      uVar1 = 0x10;
      local_1c = 0x8350b8a4;
      local_18 = 0x7afab16e;
      goto LAB_009eaf20;
    }
  }
  uVar5 = 0x3a;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eaf20:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xef7f8d5a;
      piVar3 = local_64;
      local_50[0xb] = 0x560f9541;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x968346fc;
      uVar1 = 0x10;
      local_1c = 0xb2e73f86;
      local_18 = 0x4491efce;
      goto LAB_009eaf70;
    }
  }
  uVar5 = 0x3b;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eaf70:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xcaca8ad1;
      piVar3 = local_64;
      local_50[0xb] = 0xf707ea0;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x6175fa4;
      uVar1 = 0x10;
      local_1c = 0x11f9995a;
      local_18 = 0xf88db202;
      goto LAB_009eafc0;
    }
  }
  uVar5 = 0x3c;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eafc0:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xf175008f;
      piVar3 = local_64;
      local_50[0xb] = 0x1237581f;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xd058b62f;
      uVar1 = 0x10;
      local_1c = 0x8f7d34d8;
      local_18 = 0xf3f037cd;
      goto LAB_009eb010;
    }
  }
  uVar5 = 0x3d;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eb010:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x8e0037f9;
      piVar3 = local_64;
      local_50[0xb] = 0xa1669bfc;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x6fa5dd21;
      uVar1 = 0x10;
      local_1c = 0xe778f3cb;
      local_18 = 0x711455a3;
      goto LAB_009eb060;
    }
  }
  uVar5 = 0x3e;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eb060:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xad54e77c;
      piVar3 = local_64;
      local_50[0xb] = 0x6a2a6b36;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xb797cf31;
      uVar1 = 0x10;
      local_1c = 0x501d7191;
      local_18 = 0x80b3a955;
      goto LAB_009eb0b0;
    }
  }
  uVar5 = 0x3f;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eb0b0:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x41e2bd6f;
      piVar3 = local_64;
      local_50[0xb] = 0xf12943ef;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x54ec4ab6;
      uVar1 = 0x10;
      local_1c = 0x565fb4a0;
      local_18 = 0x345681a0;
      goto LAB_009eb100;
    }
  }
  uVar5 = 0x40;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eb100:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xa863b211;
      piVar3 = local_64;
      local_50[0xb] = 0x6e2c9147;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xae5f6508;
      uVar1 = 0x10;
      local_1c = 0x114eb299;
      local_18 = 0x62d320f5;
      goto LAB_009eb150;
    }
  }
  uVar5 = 0x41;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eb150:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xf3fd3d89;
      piVar3 = local_64;
      local_50[0xb] = 0xcca14a44;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xebedc510;
      uVar1 = 0x10;
      local_1c = 0x69bb00df;
      local_18 = 0x8801f545;
      goto LAB_009eb1a0;
    }
  }
  uVar5 = 0x42;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eb1a0:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xa10fa13a;
      piVar3 = local_64;
      local_50[0xb] = 0xb1d8e004;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x81b93223;
      uVar1 = 0x10;
      local_1c = 0xa3bacc39;
      local_18 = 0xb46793fc;
      goto LAB_009eb1f0;
    }
  }
  uVar5 = 0x44;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eb1f0:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x5d1c4c85;
      piVar3 = local_64;
      local_50[0xb] = 0x5902de6f;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xac1156a1;
      uVar1 = 0x10;
      local_1c = 0xc97868b4;
      local_18 = 0xb518c1d3;
      goto LAB_009eb240;
    }
  }
  uVar5 = 0x43;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eb240:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x7b845138;
      piVar3 = local_64;
      local_50[0xb] = 0xcde29161;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x1c040239;
      uVar1 = 0x10;
      local_1c = 0x431b940c;
      local_18 = 0xa255148c;
      goto LAB_009eb290;
    }
  }
  uVar5 = 0x46;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eb290:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xc37f47b7;
      piVar3 = local_64;
      local_50[0xb] = 0x82d7cc03;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x4c8b417e;
      uVar1 = 0x10;
      local_1c = 0xf5d6b4f8;
      local_18 = 0xebf23f83;
      goto LAB_009eb2e0;
    }
  }
  uVar5 = 0x47;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eb2e0:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x31a7e167;
      piVar3 = local_64;
      local_50[0xb] = 0x24906665;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x1a346f28;
      uVar1 = 0x10;
      local_1c = 0xffc5ee52;
      local_18 = 0x8719c7a7;
      goto LAB_009eb330;
    }
  }
  uVar5 = 0x48;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eb330:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xab552bd3;
      piVar3 = local_64;
      local_50[0xb] = 0x4742222c;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xa0f0e6cf;
      uVar1 = 0x10;
      local_1c = 0x4b15bb5;
      local_18 = 0xdb833c02;
      goto LAB_009eb380;
    }
  }
  uVar5 = 0x49;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eb380:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xd6da8026;
      piVar3 = local_64;
      local_50[0xb] = 0xb29cb3a3;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x8599bd3d;
      uVar1 = 0x10;
      local_1c = 0x464a415;
      local_18 = 0xf079460c;
      goto LAB_009eb3d0;
    }
  }
  uVar5 = 0x4a;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eb3d0:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x7f104aac;
      piVar3 = local_64;
      local_50[0xb] = 0x4c5dd52;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x886c422c;
      uVar1 = 0x10;
      local_1c = 0x36b8e0e9;
      local_18 = 0x8574715f;
      goto LAB_009eb420;
    }
  }
  uVar5 = 0x4b;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eb420:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xf5145c3f;
      piVar3 = local_64;
      local_50[0xb] = 0xa7abbaaf;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xf8912d2f;
      uVar1 = 0x10;
      local_1c = 0x71fab149;
      local_18 = 0x33f872cb;
      goto LAB_009eb470;
    }
  }
  uVar5 = 0x4c;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eb470:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0x764f0aa9;
      piVar3 = local_64;
      local_50[0xb] = 0x76171ea9;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0x1eca41a3;
      uVar1 = 0x10;
      local_1c = 0xf38a621f;
      local_18 = 0xb2387e17;
      goto LAB_009eb4c0;
    }
  }
  uVar5 = 0x4d;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eb4c0:
    if (*piVar3 != *piVar4) {
      local_50[10] = 0xaa42d2ad;
      piVar3 = local_64;
      local_50[0xb] = 0xc7a73da7;
      piVar4 = local_50 + 10;
      local_20 = (undefined *)0xcb0913e7;
      uVar1 = 0x10;
      local_1c = 0x41df263;
      local_18 = 0x306ba234;
      goto LAB_009eb510;
    }
  }
  uVar5 = 0x4e;
  goto LAB_009eb531;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = uVar1 < 4;
    uVar1 = uVar1 - 4;
    if (bVar6) break;
LAB_009eb510:
    if (*piVar3 != *piVar4) {
      uVar5 = 0;
      goto LAB_009eb531;
    }
  }
  uVar5 = 0x4f;
LAB_009eb531:
  if (0xf < in_stack_00000018) {
    uVar1 = in_stack_00000018 + 1;
    puVar2 = param_1;
    if (0xfff < uVar1) {
      puVar2 = (undefined4 *)param_1[-1];
      uVar1 = in_stack_00000018 + 0x24;
      if (0x1f < (uint)((int)param_1 + (-4 - (int)puVar2))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar2,uVar1);
  }
  ExceptionList = local_10;
  return uVar5;
}

