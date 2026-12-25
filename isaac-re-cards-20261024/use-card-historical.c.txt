/* Static decompiler output; not original source. Address 0x007b2230 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Instruction at (ram,0x007b8b25) overlaps instruction at (ram,0x007b8b24)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x007b8b1b) */
/* WARNING: Removing unreachable block (ram,0x007b8ba2) */
/* WARNING: Removing unreachable block (ram,0x007b8b27) */
/* WARNING: Removing unreachable block (ram,0x007b8ba6) */
/* WARNING: Type propagation algorithm not settling */

undefined1 * FUN_007b2230(int param_1,uint param_2)

{
  byte *pbVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined1 uVar8;
  char cVar21;
  uint uVar9;
  undefined1 *puVar10;
  int *piVar11;
  code **ppcVar12;
  char *pcVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  int iVar18;
  uint *puVar19;
  uint *puVar20;
  byte bVar25;
  int *in_ECX;
  char *pcVar22;
  undefined4 uVar23;
  uint *puVar24;
  char cVar27;
  char cVar31;
  char cVar32;
  uint uVar28;
  char *pcVar29;
  undefined6 *puVar30;
  byte *unaff_EBX;
  uint *puVar33;
  undefined2 uVar34;
  uint *puVar35;
  int iVar36;
  byte *pbVar37;
  int *piVar38;
  code *pcVar39;
  int *piVar40;
  uint uVar41;
  int in_GS_OFFSET;
  float10 fVar42;
  float in_XMM0_Da;
  float fVar43;
  undefined6 uVar44;
  TypeDescriptor *pTVar45;
  TypeDescriptor *pTVar46;
  undefined4 uVar47;
  undefined1 local_488 [8];
  undefined1 local_480 [8];
  undefined4 local_478;
  undefined1 local_470 [8];
  undefined4 local_468;
  undefined1 local_460 [8];
  int local_458;
  undefined1 local_450 [8];
  int local_448;
  undefined1 local_440 [8];
  undefined1 local_438 [16];
  undefined1 local_428 [16];
  undefined1 local_418 [16];
  int local_408;
  undefined4 local_404;
  undefined4 local_400;
  undefined4 local_3fc;
  int local_3f8;
  undefined4 local_3f4;
  undefined4 local_3f0;
  undefined4 local_3ec;
  int local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  undefined4 local_3dc;
  int local_3d8;
  undefined4 local_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined1 local_3c8 [16];
  undefined1 local_3b8 [8];
  undefined1 local_3b0 [16];
  undefined1 local_3a0 [8];
  undefined1 local_398 [8];
  undefined1 local_390 [8];
  undefined4 local_388;
  undefined1 local_380 [8];
  undefined4 local_378;
  undefined1 local_374 [8];
  int local_36c;
  undefined1 local_368 [8];
  undefined1 local_360 [8];
  undefined1 local_358 [20];
  undefined1 local_344 [8];
  int local_33c;
  int local_338;
  undefined1 local_330 [20];
  undefined1 local_31c [8];
  undefined1 local_314 [4];
  undefined4 local_310;
  undefined4 local_30c;
  undefined1 local_308 [8];
  undefined1 local_300 [8];
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined1 local_2f0 [4];
  int *local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  byte local_2de;
  byte local_2dd;
  undefined1 local_2dc [4];
  code *local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  int *local_2c8;
  undefined8 local_2c4;
  int local_2bc;
  int *local_2b8;
  undefined4 local_2b4;
  int *local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined1 local_2a2;
  byte local_2a1;
  int local_2a0;
  int *local_29c;
  undefined4 local_298;
  int local_294;
  undefined1 local_254 [12];
  undefined4 local_248;
  undefined4 uStack_244;
  int iStack_240;
  undefined4 uStack_23c;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 local_230;
  undefined1 local_22c [8];
  undefined4 local_224;
  undefined4 local_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 local_20c;
  undefined8 local_208;
  undefined4 local_200;
  int *local_1ec;
  int *local_1e8;
  int *local_1e4;
  int *local_1e0;
  int *local_1dc;
  int *local_1d8;
  char local_1d4 [448];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  undefined2 uVar26;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00affd56;
  local_10 = ExceptionList;
  uVar9 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_294 = param_1;
  if (param_1 < 0) {
    return DAT_00c7169c;
  }
  puVar10 = (undefined1 *)(*(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2)
  ;
  if ((int)puVar10 <= param_1) {
    return puVar10;
  }
  local_36c = *(int *)(*(int *)(DAT_00c7169c + 0x2a428) + param_1 * 4);
  if (local_36c == 0) {
    return (undefined1 *)0x0;
  }
  ExceptionList = &local_10;
  local_2d0 = in_ECX;
  local_14 = uVar9;
  FUN_00425ac0(5,in_ECX);
  local_378 = 2;
  local_29c = *(int **)(DAT_00c7169c + 0x2a3d0);
  if (local_29c == (int *)0x0) {
    local_378 = 900;
  }
  if (DAT_00c71678[0x9961] == 0x20) {
    iVar18 = in_ECX[0x5e5];
    FUN_007e90f0(uVar9);
    param_1 = *(uint *)(param_1 * 0x10 + iVar18) % 0x61 + 1;
    local_294 = param_1;
  }
  local_2d8 = (code *)(param_2 >> 7 & 0xffffff01);
  local_2ac = param_2 >> 5 & 0xffffff01;
  cVar4 = FUN_007706e0(0x1c3,0);
  if ((cVar4 == '\0') || ((*(int *)(local_36c + 0x58) != 0 && (*(int *)(local_36c + 0x58) != 5)))) {
    local_2a1 = 0;
    bVar5 = ~(byte)(param_2 >> 1) & 1;
LAB_007b23cf:
    local_2a8 = CONCAT31(local_2a8._1_3_,bVar5);
  }
  else {
    local_2dd = 1;
    local_2a1 = 1;
    local_2b8 = (int *)(CONCAT31((uint3)(param_2 >> 9),~(byte)(param_2 >> 1)) & 0xffffff01);
    local_2a8 = CONCAT31(local_2a8._1_3_,(char)local_2b8);
    if ((param_2 & 4) != 0) {
      local_2a1 = 1;
      local_2a8 = CONCAT31(local_2a8._1_3_,(char)local_2b8);
      if ((char)local_2ac == '\0') {
        FUN_007b2230(param_1,0x20);
        local_2a1 = local_2dd;
        bVar5 = (byte)local_2b8;
        goto LAB_007b23cf;
      }
    }
  }
  local_2de = ~(byte)param_2 & 1;
  piVar11 = (int *)FUN_00753a60(param_1);
  local_298 = piVar11;
  uVar9 = FUN_006eef60();
  if ((((((uVar9 & 1) == 0) && (local_29c == (int *)0x0)) || (local_29c == (int *)0x2)) &&
      ((param_2 & 0x100) == 0)) &&
     (((5 < *DAT_00c71678 - 1U || (cVar4 = FUN_004217a0(0x30), cVar4 == '\0')) &&
      (*DAT_00c71678 != 0xd)))) {
    local_2dd = '\x01';
  }
  else {
    local_2dd = '\0';
  }
  piVar40 = DAT_00c71678;
  puVar10 = (undefined1 *)(local_294 + -1);
  switch(puVar10) {
  case (undefined1 *)0x0:
    if ((char)local_2ac != '\0') {
      ExceptionList = local_10;
      return puVar10;
    }
    DAT_00c71678[0x60c6] = -1;
    FUN_006fd7c0(piVar40[0x60b4],0xffffffff,3,in_ECX,0);
    goto LAB_007b8998;
  case (undefined1 *)0x1:
    if ((char)local_2ac != '\0') {
      ExceptionList = local_10;
      return puVar10;
    }
    piVar11 = (int *)FUN_00417170(&DAT_00c34ba0);
    if ((*piVar11 != 0 || piVar11[1] != 0) || (piVar11[2] != 0 || piVar11[3] != 0)) {
      FUN_00929a20(0x185);
    }
    local_3d8 = FUN_0072fd10(0xc0);
    local_3d4 = 0;
    local_3d0 = *(undefined4 *)(local_3d8 + 0x78);
    local_3cc = 0;
    FUN_00930220(&local_3d8,local_2a8,1);
    if (local_2a1 != 0) {
      local_3e8 = FUN_0072fd10(0x22);
      local_3e4 = 0;
      local_3e0 = *(undefined4 *)(local_3e8 + 0x78);
      local_3dc = 0;
      FUN_00930220(&local_3e8,local_2a8,1);
    }
    break;
  case (undefined1 *)0x2:
    if ((char)local_2ac != '\0') {
      ExceptionList = local_10;
      return puVar10;
    }
    local_2d8 = (code *)DAT_00c71678[0x60c0];
    local_2d0 = in_ECX;
    local_2c8 = in_ECX;
    if ((*(int *)(local_2d8 + 0x1264) != 0) && (*(int *)(local_2d8 + 0x1bb0) != 6)) {
      local_2b0 = (int *)((uint)local_2b0 & 0xffffff00);
      local_2b8 = (int *)0x1;
      local_29c = (int *)0x0;
      if (1 < *(uint *)(local_2d8 + 0x1264)) {
        do {
          piVar11 = *(int **)(*(int *)(local_2d8 + 0x125c) + (int)local_2b8 * 4);
          cVar4 = (**(code **)(*in_ECX + 0x50))(piVar11);
          if ((cVar4 != '\0') &&
             (((cVar4 = FUN_006ac560(0), cVar4 != '\0' ||
               ((((1 < DAT_00c71678[0x9985] && (piVar11[10] == 1)) ||
                 ((piVar11[10] - 10U < 0x3de && (piVar11[10] != 0x21)))) &&
                ((char)local_2b0 == '\0')))) &&
              ((*(char *)((int)piVar11 + 0x173) == '\0' &&
               ((float)local_29c <= (float)piVar11[0xe0])))))) {
            local_2d0 = local_2c8;
            local_2c8 = piVar11;
            local_29c = (int *)piVar11[0xe0];
            cVar4 = FUN_006ac560(0);
            local_2b0 = (int *)((uint)local_2b0 & 0xff);
            if (cVar4 != '\0') {
              local_2b0 = (int *)0x1;
            }
          }
          local_2b8 = (int *)((int)local_2b8 + 1);
        } while (local_2b8 < *(int **)(local_2d8 + 0x1264));
      }
    }
    piVar11 = local_2c8;
    if ((local_2d0 == (int *)0x0) || (local_2d0 == in_ECX)) {
      local_2d0 = local_2c8;
    }
    if (local_2c8 != (int *)0x0) {
      uVar16 = FUN_006eef60();
      local_2a0 = piVar11[0xcf];
      local_29c = (int *)piVar11[0xd0];
      uVar23 = 0;
      pTVar46 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
      pTVar45 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar15 = 0;
      uVar16 = FUN_00428b20(1000,0x1d,&local_2a0,&DAT_00c7b640,0,0,uVar16);
      piVar11 = (int *)__RTDynamicCast(uVar16,uVar15,pTVar45,pTVar46,uVar23);
      FUN_006a9320(local_2c8);
      (**(code **)(*piVar11 + 0xc))();
    }
    piVar11 = local_2d0;
    if ((local_2a1 != 0) && (local_2d0 != (int *)0x0)) {
      iVar14 = FUN_0060af00(0,0);
      iVar18 = piVar11[0xd0];
      *(int *)(iVar14 + 0x33c) = piVar11[0xcf];
      *(int *)(iVar14 + 0x340) = iVar18;
      FUN_006a9320(piVar11);
    }
    break;
  case (undefined1 *)0x3:
    if ((char)local_2ac != '\0') {
      ExceptionList = local_10;
      return puVar10;
    }
    cVar4 = FUN_009305f0(0x7a);
    if (cVar4 == '\0') {
      FUN_009ad210(3,3,0);
    }
    local_3f8 = FUN_0072fd10(0x7a);
    local_3f4 = 0;
    local_3f0 = *(undefined4 *)(local_3f8 + 0x78);
    local_3ec = 0;
    FUN_00930220(&local_3f8,local_2a8,1);
    if (local_2a1 != 0) {
      local_408 = FUN_0072fd10(0x7a);
      local_404 = 0;
      local_400 = *(undefined4 *)(local_408 + 0x78);
      local_3fc = 0;
      FUN_00930220(&local_408,local_2a8,1);
    }
    break;
  case (undefined1 *)0x4:
    if ((char)local_2ac != '\0') {
      ExceptionList = local_10;
      return puVar10;
    }
    iVar18 = FUN_007484c0(5,0,piVar11,0);
    if (-1 < iVar18) {
      DAT_00c71678[0x60c6] = -1;
      FUN_006fd7c0(iVar18,0xffffffff,3,in_ECX,0xffffffff);
      local_2de = 0;
    }
    if (local_2a1 != 0) {
      FUN_00424530();
      iVar18 = FUN_00740da0(iVar18,0xffffffff);
      if (*(int *)(iVar18 + 0x40) == 0) {
        FUN_00758d00(2,0);
      }
    }
    break;
  case (undefined1 *)0x5:
    if ((char)local_2ac != '\0') {
      ExceptionList = local_10;
      return puVar10;
    }
    local_29c = (int *)(local_2a1 + 2);
    do {
      uVar16 = FUN_007e90f0();
      FUN_00407480();
      uVar15 = FUN_00813520(local_3a0,in_ECX + 0xcf,0x42200000,0,0,0);
      FUN_00428b20(5,10,uVar15,&DAT_00c7b640,in_ECX,3,uVar16);
      local_29c = (int *)((int)local_29c + -1);
    } while (local_29c != (int *)0x0);
    local_29c = (int *)0x0;
    break;
  case (undefined1 *)0x6:
    if ((char)local_2ac != '\0') {
      ExceptionList = local_10;
      return puVar10;
    }
    local_29c = (int *)(local_2a1 + 2);
    do {
      uVar16 = FUN_007e90f0();
      FUN_00407480();
      uVar15 = FUN_00813520(local_3b8,in_ECX + 0xcf,0x42200000,0,0,0);
      FUN_00428b20(5,10,uVar15,&DAT_00c7b640,in_ECX,1,uVar16);
      local_29c = (int *)((int)local_29c + -1);
    } while (local_29c != (int *)0x0);
    local_29c = (int *)0x0;
    break;
  case (undefined1 *)0x7:
    if ((char)local_2ac != '\0') {
      ExceptionList = local_10;
      return puVar10;
    }
    FUN_0042ca00();
    uVar16 = FUN_0072fd10(0x4d);
    FUN_00435f80(uVar16);
    if (local_2a1 != 0) {
      local_448 = local_448 * 2;
    }
    FUN_00930220(local_450,local_2a8,1);
    break;
  case (undefined1 *)0x8:
    if ((char)local_2ac != '\0') {
      ExceptionList = local_10;
      return puVar10;
    }
    local_29c = (int *)(local_2a1 + 1);
    do {
      cVar4 = FUN_00771550(0x16,0);
      if (cVar4 == '\0') {
LAB_007b2f5b:
        uVar16 = FUN_007e90f0();
        FUN_00407480();
        uVar15 = FUN_00813520(local_3b8,in_ECX + 0xcf,0x42200000,0,0,0);
        FUN_00428b20(5,10,uVar15,&DAT_00c7b640,in_ECX,0,uVar16);
      }
      else {
        FUN_005cbd00(0x16);
        iVar18 = FUN_007e9020(5);
        if (iVar18 == 0) goto LAB_007b2f5b;
      }
      uVar16 = FUN_007e90f0();
      FUN_00407480();
      uVar15 = FUN_00813520(local_3a0,in_ECX + 0xcf,0x42200000,0,0,0);
      FUN_00428b20(5,0x28,uVar15,&DAT_00c7b640,in_ECX,0,uVar16);
      uVar16 = FUN_007e90f0();
      FUN_00407480();
      uVar15 = FUN_00813520(local_358,in_ECX + 0xcf,0x42200000,0,0,0);
      FUN_00428b20(5,0x1e,uVar15,&DAT_00c7b640,in_ECX,0,uVar16);
      uVar16 = FUN_007e90f0();
      FUN_00407480();
      uVar15 = FUN_00813520(local_344,in_ECX + 0xcf,0x42200000,0,0,0);
      FUN_00428b20(5,0x14,uVar15,&DAT_00c7b640,in_ECX,0,uVar16);
      local_29c = (int *)((int)local_29c + -1);
    } while (local_29c != (int *)0x0);
    local_29c = (int *)0x0;
    break;
  case (undefined1 *)0x9:
    if ((char)local_2ac != '\0') {
      ExceptionList = local_10;
      return puVar10;
    }
    FUN_00424530();
    iVar18 = FUN_007484c0(2,0,piVar11,0);
    if (-1 < iVar18) {
      FUN_00424530();
      FUN_00428ae0(0xffffffff);
      FUN_006fd7c0(iVar18,0xffffffff,3,in_ECX,0xffffffff);
      if (local_2a1 != 0) {
        FUN_00420ae0();
        FUN_00753c40(2);
      }
      goto LAB_007b8998;
    }
    break;
  case (undefined1 *)0xa:
    FUN_006b6470(0x109,2,0,0x3f800000);
    local_2b0 = (int *)0x1;
    iVar18 = FUN_0067f030();
    if (iVar18 == 0) {
      FUN_00421800();
      cVar4 = FUN_00929aa0(0x25f);
      if (cVar4 == '\0') {
LAB_007b319e:
        local_2b0 = (int *)0x3;
      }
      else {
        local_2b0 = (int *)0x10;
      }
    }
    else if (iVar18 < 0x1a) goto LAB_007b319e;
    uVar16 = FUN_007e90f0();
    FUN_00407480();
    uVar15 = FUN_00813520(local_344,in_ECX + 0xcf,0x42200000,0,0,0);
    piVar11 = local_2b0;
    goto LAB_007b31f0;
  case (undefined1 *)0xb:
    FUN_009302e0(0xc,local_2a8,1);
    iVar18 = FUN_007cae60(0);
    iVar14 = FUN_007cb060();
    if (iVar14 < iVar18) {
      in_ECX[0x628] = in_ECX[0x628] + 1;
      FUN_007588a0(2,0);
    }
    FUN_00758a70(2,0,0);
    break;
  case (undefined1 *)0xc:
    FUN_0042ca00();
    uVar15 = 1;
    uVar9 = local_2a8;
    uVar16 = FUN_0072fd10(0x14);
    goto LAB_007b327d;
  case (undefined1 *)0xd:
    FUN_00456860();
    FUN_009ad210(0xc,0,0);
    FUN_009568e0(0x21,2,0,0x3f800000);
    FUN_005b39d0(&local_2a2,0x23,1,0xffffffff,0);
    FUN_00421800();
    FUN_00929b40(7,1);
    break;
  case (undefined1 *)0xe:
    FUN_006b6470(0x109,2,0,0x3f800000);
    uVar16 = FUN_007e90f0();
    FUN_00407480();
    uVar15 = FUN_00813520(local_344,in_ECX + 0xcf,0x42200000,0,0,0);
    piVar11 = (int *)0x2;
    goto LAB_007b31f0;
  case (undefined1 *)0xf:
    FUN_009568e0(0x22,2,0,0x3f800000);
    FUN_00456860();
    FUN_009ad210(0x22,3,0);
    FUN_0042ca00();
    uVar15 = 1;
    uVar9 = local_2a8;
    uVar16 = FUN_0072fd10(0x22);
    goto LAB_007b327d;
  case (undefined1 *)0x10:
    FUN_0042ca00();
    uVar15 = 1;
    uVar9 = local_2a8;
    uVar16 = FUN_0072fd10(0x41);
LAB_007b327d:
    uVar16 = FUN_00435f80(uVar16);
    FUN_00930220(uVar16,uVar9,uVar15);
    break;
  case (undefined1 *)0x11:
    FUN_00424530();
    local_2b0 = (int *)FUN_007484c0(0x18,0,piVar11,0);
    if ((int)local_2b0 < 0) {
LAB_007b3428:
      FUN_00424530();
      local_2b0 = (int *)FUN_007484c0(4,0,piVar11,0);
      if ((int)local_2b0 < 0) break;
    }
    else {
      FUN_00424530();
      iVar18 = FUN_00740da0(local_2b0,0xffffffff);
      if (*(int *)(*(int *)(iVar18 + 0x10) + 8) != 0x18) goto LAB_007b3428;
    }
    FUN_00424530();
    FUN_00428ae0(0xffffffff);
    FUN_006fd7c0(local_2b0,0xffffffff,3,in_ECX,0xffffffff);
    if (local_2a1 != 0) {
      FUN_00420ae0();
      FUN_00753c40(1);
    }
    goto LAB_007b8998;
  case (undefined1 *)0x12:
    FUN_00424530();
    uVar15 = 0;
    uVar16 = 7;
    goto LAB_007b34ad;
  case (undefined1 *)0x13:
    if (local_2a1 == 0) {
      fVar43 = 1.0;
    }
    else {
      fVar43 = 2.0;
    }
    local_2c4 = CONCAT44(fVar43 * 100.0,(uint)local_2c4);
    FUN_00407480();
    local_2d8 = (code *)FUN_00428a50();
    piVar11 = (int *)0x0;
    local_2b8 = (int *)0x0;
    iVar18 = FUN_004176f0();
    if (iVar18 != 0) {
      do {
        puVar17 = (undefined4 *)FUN_00417620(piVar11);
        local_29c = (int *)*puVar17;
        cVar4 = FUN_006ac560(0);
        if (cVar4 != '\0') {
          pcVar39 = *(code **)(*local_29c + 0x20);
          FUN_00431310(in_ECX);
          (*pcVar39)(local_2c4._4_4_,0,0,local_254,0x1e);
          piVar11 = local_2b8;
        }
        piVar11 = (int *)((int)piVar11 + 1);
        local_2b8 = piVar11;
        piVar40 = (int *)FUN_004176f0();
      } while (piVar11 < piVar40);
    }
    uVar9 = 0;
    FUN_00417860();
    iVar18 = FUN_00417840();
    if (iVar18 != 0) {
      do {
        FUN_00417860();
        iVar18 = FUN_009b92c0(uVar9);
        if (*(char *)(iVar18 + 0x173) == '\0') {
          FUN_007791f0();
        }
        uVar9 = uVar9 + 1;
        FUN_00417860();
        uVar41 = FUN_00417840();
      } while (uVar9 < uVar41);
    }
    FUN_00424530();
    FUN_007489c0();
    FUN_00407480();
    FUN_005784d0();
    FUN_00424530();
    FUN_00748bc0(1);
    FUN_00456860();
    FUN_009ad210(5,0,0);
    break;
  case (undefined1 *)0x14:
    iVar18 = FUN_007e9020(3);
    if (iVar18 == 0) {
      local_2d0 = (int *)&DAT_00000005;
    }
    else {
      iVar18 = FUN_007e9020(0x32);
      if (iVar18 == 0) {
        local_2d0 = (int *)&DAT_0000000d;
      }
      else {
        iVar18 = FUN_007e9020(0x32);
        if (iVar18 == 0) {
          FUN_00421800();
          cVar4 = FUN_00929aa0(0x266);
          if (cVar4 != '\0') {
            local_2d0 = (int *)0x12;
            goto LAB_007b36ff;
          }
        }
        iVar18 = FUN_007e9020(0x32);
        if (iVar18 == 0) {
          local_2d0 = (int *)&DAT_00000007;
        }
        else {
          iVar18 = FUN_007e9020(0x32);
          local_2d0 = (int *)&DAT_00000004;
          if (iVar18 == 0) {
            local_2d0 = (int *)&DAT_00000009;
          }
        }
      }
    }
LAB_007b36ff:
    uVar16 = FUN_007e90f0();
    FUN_00407480();
    uVar15 = FUN_00813520(local_344,in_ECX + 0xcf,0x42200000,0,0,0);
    piVar11 = local_2d0;
    goto LAB_007b31f0;
  case (undefined1 *)0x15:
    FUN_00424530();
    FUN_007489c0();
    break;
  case (undefined1 *)0x16:
    if ((char)local_2ac != '\0') {
      ExceptionList = local_10;
      return puVar10;
    }
    iVar18 = in_ECX[0x4d9];
    if (iVar18 == 0) {
      iVar18 = 2;
    }
    FUN_00759500(iVar18 + (uint)local_2a1 * 2);
    break;
  case (undefined1 *)0x17:
    if ((char)local_2ac != '\0') {
      ExceptionList = local_10;
      return puVar10;
    }
    iVar18 = in_ECX[0x4da];
    if (iVar18 == 0) {
      iVar18 = 2;
    }
    FUN_00759400(iVar18 + (uint)local_2a1 * 2);
    break;
  case (undefined1 *)0x18:
    if ((char)local_2ac != '\0') {
      ExceptionList = local_10;
      return puVar10;
    }
    iVar18 = in_ECX[0x4d7];
    if (iVar18 == 0) {
      iVar18 = 2;
    }
    FUN_007595b0(iVar18 + (uint)local_2a1 * 2);
    break;
  case (undefined1 *)0x19:
    if ((char)local_2ac != '\0') {
      ExceptionList = local_10;
      return puVar10;
    }
    if (in_ECX[0x4f0] == 0x24) {
      iVar18 = in_ECX[0x76b];
      if (iVar18 == 0) {
        iVar18 = 2;
      }
      FUN_007d2d40(iVar18 + (uint)local_2a1 * 2);
    }
    else {
      iVar18 = in_ECX[0x4d1];
      iVar14 = iVar18;
      if (iVar18 == 0) {
        iVar14 = 2;
      }
      local_29c = (int *)((uint)local_2a1 * 2);
      puVar10 = (undefined1 *)((int)local_29c + iVar14);
      if (1 < DAT_00c71678[0x9985]) {
        iVar14 = iVar18;
        if (iVar18 == 0) {
          iVar14 = 0x10;
        }
        uVar9 = iVar14 + (uint)local_2a1 * 0x10;
        puVar10 = (undefined1 *)(uVar9 >> 3);
        in_ECX[0x4d1] = (uVar9 & 7) + iVar18;
      }
      FUN_00758a70(puVar10,0,0);
    }
    break;
  case (undefined1 *)0x1a:
  case (undefined1 *)0x1b:
  case (undefined1 *)0x1c:
  case (undefined1 *)0x1d:
    if ((char)local_2ac != '\0') {
      ExceptionList = local_10;
      return puVar10;
    }
    piVar11 = (int *)DAT_00c71678[0x60c0];
    local_29c = piVar11;
    FUN_00424510();
    local_8 = 0;
    if (piVar11[0x499] != 0) {
      uVar9 = 0;
      do {
        pcVar39 = *(code **)(piVar11[0x497] + uVar9 * 4);
        if (pcVar39[0x173] == (code)0x0) {
          iVar18 = *(int *)(pcVar39 + 0x28);
          if (iVar18 == 5) {
            cVar4 = FUN_006ee200();
            if (((cVar4 != '\0') && (*(int *)(pcVar39 + 0x534) == 0)) &&
               (*(int *)(pcVar39 + 0x2c) != 100)) {
              ppcVar12 = &local_2d8;
              local_2d8 = pcVar39;
LAB_007b2675:
              emplace_back<>(ppcVar12);
            }
          }
          else if ((((((DAT_00c71678[0x9985] < 2) || (iVar18 != 1)) && (iVar18 - 10U < 0x3de)) &&
                    ((iVar18 != 1 && (cVar4 = FUN_006b5b90(0), cVar4 != '\0')))) &&
                   (pcVar39[0x173] == (code)0x0)) && (cVar4 = FUN_006d4db0(), cVar4 != '\0')) {
            local_2c4 = CONCAT44(pcVar39,(uint)local_2c4);
            ppcVar12 = (code **)((int)&local_2c4 + 4);
            goto LAB_007b2675;
          }
        }
        uVar9 = uVar9 + 1;
        piVar11 = local_29c;
        in_ECX = local_2d0;
      } while (uVar9 < (uint)local_29c[0x499]);
    }
    local_2b8 = (int *)0x0;
    local_2ec = *(int **)(&DAT_00b6bbd8 + local_294 * 4);
    if (local_338 - local_33c >> 2 != 0) {
      do {
        piVar11 = local_2b8;
        iVar18 = *(int *)(local_33c + (int)local_2b8 * 4);
        if (((1 < DAT_00c71678[0x9985]) && (*(int *)(iVar18 + 0x28) == 1)) ||
           (*(int *)(iVar18 + 0x28) - 10U < 0x3de)) {
          uVar16 = FUN_006eef60();
          iVar18 = *(int *)(local_33c + (int)piVar11 * 4);
          local_2cc = *(undefined4 *)(iVar18 + 0x33c);
          local_2c8 = *(int **)(iVar18 + 0x340);
          FUN_00428b20(1000,0xf,&local_2cc,&DAT_00c7b640,0,0,uVar16);
        }
        piVar40 = *(int **)(local_33c + (int)piVar11 * 4);
        local_29c = (int *)0x0;
        if (piVar40[10] == 5) {
          local_29c = (int *)piVar40[0x14a];
        }
        (**(code **)(*piVar40 + 0x28))();
        iVar18 = *(int *)(local_33c + (int)piVar11 * 4);
        local_2b4 = *(undefined4 *)(iVar18 + 0x33c);
        local_2b0 = *(int **)(iVar18 + 0x340);
        local_2d4 = *(undefined4 *)(iVar18 + 0x33c);
        local_2d0 = *(int **)(iVar18 + 0x340);
        uVar16 = FUN_00812c90(&local_2d4);
        iVar18 = FUN_007f0800(uVar16);
        if (iVar18 != 0) {
          puVar17 = (undefined4 *)FUN_00813520(local_358,&local_2b4,0,0,0,0);
          local_2b4 = *puVar17;
          local_2b0 = (int *)puVar17[1];
        }
        piVar11 = local_2b8;
        local_20c = *(undefined4 *)(*(int *)(local_33c + (int)local_2b8 * 4) + 0x3ec);
        local_208 = 0x500000001;
        local_200 = 0x10;
        local_8._0_1_ = 1;
        uVar16 = FUN_007e90f0();
        iVar18 = FUN_00428b20(5,local_2ec,&local_2b4,&DAT_00c7b640,in_ECX,0,uVar16);
        local_8 = (uint)local_8._1_3_ << 8;
        local_2b8 = (int *)((int)piVar11 + 1);
        *(int **)(iVar18 + 0x528) = local_29c;
      } while (local_2b8 < (int *)(local_338 - local_33c >> 2));
    }
    local_8 = 0xffffffff;
    FID_conflict__Tidy();
    break;
  case (undefined1 *)0x1e:
    DAT_00c71678[0x60c6] = -1;
    uVar16 = FUN_007484c0(0xe,0,piVar11,0);
    FUN_006fd7c0(uVar16,0xffffffff,3,in_ECX,0);
    goto LAB_007b8998;
  case (undefined1 *)0x1f:
    FUN_005b23f0(0);
    break;
  case (undefined1 *)0x20:
    FUN_00407480();
    FUN_00428a60();
    FUN_0041af60(local_3b0,5,0xffffffff,0xffffffff,0,0);
    local_8 = 3;
    piVar11 = (int *)0x0;
    local_2b8 = (int *)0x0;
    iVar18 = FUN_004176f0();
    if (iVar18 != 0) {
      do {
        FUN_00417620(piVar11);
        cVar4 = FUN_006ee3f0();
        if (cVar4 != '\0') {
          puVar17 = (undefined4 *)FUN_00417620(piVar11);
          local_29c = (int *)*puVar17;
          local_2d8 = (code *)FUN_00505b70();
          uVar16 = FUN_00417280();
          FUN_00407480();
          uVar15 = FUN_00417290(local_330);
          uVar15 = FUN_00813520(local_31c,uVar15,0x42200000,0,0,0);
          uVar23 = FUN_00417270();
          in_ECX = local_2d0;
          FUN_00428b20(5,uVar23,uVar15,&DAT_00c7b640,local_2d0,uVar16,local_2d8);
          piVar11 = local_2b8;
        }
        piVar11 = (int *)((int)piVar11 + 1);
        local_2b8 = piVar11;
        piVar40 = (int *)FUN_004176f0();
      } while (piVar11 < piVar40);
    }
    FUN_00456860();
    FUN_009ad210(0x15,4,0);
    local_8 = 0xffffffff;
    FUN_004175b0();
    break;
  case (undefined1 *)0x21:
    FUN_005b39d0((int)&local_2f8 + 2,0x54,1,0xffffffff,0);
    FUN_00456860();
    FUN_009ad210(0x16,4,0);
    break;
  case (undefined1 *)0x22:
    FUN_00424530();
    FUN_00748bc0(0xffffffff);
    FUN_00758d00(2,0);
    FUN_00456860();
    FUN_009ad210(0x17,4,0);
    FUN_00417850();
    cVar4 = FUN_00429550();
    if (cVar4 != '\0') {
      FUN_0042ca00();
      uVar16 = FUN_0072fd10(0x278);
      FUN_00435f80(uVar16);
      local_478 = 600;
      FUN_00930220(local_480,1,1);
    }
    break;
  case (undefined1 *)0x23:
    FUN_00424530();
    FUN_007489c0();
    FUN_00424530();
    FUN_007488d0();
    FUN_00456860();
    FUN_009ad210(0x18,4,0);
    break;
  case (undefined1 *)0x24:
    FUN_005b39d0((int)&local_2f8 + 2,0x69,1,0xffffffff,0);
    FUN_00456860();
    FUN_009ad210(0x19,4,0);
    break;
  case (undefined1 *)0x25:
    iVar18 = 3;
    do {
      uVar16 = FUN_006eef60();
      FUN_00428b20(3,0xe7,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0x19,uVar16);
      FUN_005b18f0(1);
      iVar18 = iVar18 + -1;
    } while (iVar18 != 0);
    FUN_00456860();
    FUN_009ad210(0x1a,4,0);
    break;
  case (undefined1 *)0x26:
    FUN_0042ca00();
    uVar16 = FUN_0072fd10(0x3a);
    FUN_00435f80(uVar16);
    local_468 = 600;
    FUN_00930220(local_470,local_2a8,1);
    FUN_00456860();
    FUN_009ad210(0x1b,4,0);
    break;
  case (undefined1 *)0x27:
    iVar18 = FUN_007e9020(4);
    if ((iVar18 == 0) && ((char)local_2d8 == '\0')) {
      uVar16 = FUN_007e90f0();
      FUN_00407480();
      uVar15 = FUN_00813520(local_330,in_ECX + 0xcf,0x42200000,0,0,0);
      FUN_00428b20(5,300,uVar15,&DAT_00c7b640,in_ECX,0x28,uVar16);
    }
    iVar18 = FUN_007e9020(9);
    local_2b0 = *(int **)(&DAT_00b6bc20 + iVar18 * 4);
    FUN_00417850();
    cVar4 = FUN_00429550();
    if (cVar4 != '\0') {
      FUN_00417850();
      piVar11 = (int *)FUN_004176f0();
      cVar4 = (**(code **)(*piVar11 + 0x24))(local_2b0);
      while (cVar4 != '\0') {
        iVar18 = FUN_007e9020(9);
        piVar11 = *(int **)(&DAT_00b6bc20 + iVar18 * 4);
        local_2b0 = piVar11;
        FUN_00417850();
        piVar40 = (int *)FUN_004176f0();
        cVar4 = (**(code **)(*piVar40 + 0x24))(piVar11);
        in_ECX = local_2d0;
      }
    }
    FUN_007b2230(local_2b0,0);
    break;
  case (undefined1 *)0x28:
    if (((in_ECX[0x5f1] != 0) && (cVar4 = FUN_005b14e0(), cVar4 != '\0')) &&
       (cVar4 = FUN_005b1500(0x8000,0), cVar4 == '\0')) {
      local_1ec = in_ECX + 0x548;
      in_ECX[0x5f1] = 0;
      local_1e8 = in_ECX + 0x549;
      in_ECX[0x5f2] = 0;
      local_1e4 = in_ECX + 0x54a;
      local_1e0 = in_ECX + 0x54b;
      local_1dc = in_ECX + 0x54c;
      local_1d8 = in_ECX + 0x54d;
      uVar16 = FUN_005cbd00(0x29);
      FUN_005cbfe0(uVar16);
      *local_1ec = *local_1ec + 1;
      *local_1e8 = *local_1e8 + 1;
      uVar16 = FUN_006eef60();
      in_ECX = local_2d0;
      uVar15 = FUN_00a0fe90();
      uVar15 = FUN_00a10420(local_31c,uVar15);
      FUN_00428b20(1000,0xf,uVar15,&DAT_00c7b640,0,0,uVar16);
    }
    FUN_00407480();
    local_2b0 = (int *)FUN_00428a50();
    local_2a1 = 0;
    FUN_00424510();
    local_8 = 4;
    piVar11 = (int *)0x0;
    local_2c8 = (int *)0x0;
    iVar18 = FUN_004176f0();
    if (iVar18 != 0) {
      do {
        FUN_00417620(piVar11);
        local_298 = (int *)FUN_00435e30();
        if (((local_298 != (int *)0x0) && (cVar4 = FUN_005b1930(), cVar4 == '\0')) &&
           ((cVar4 = FUN_00417470(), cVar4 == '\0' && (cVar4 = FUN_006ee200(), cVar4 != '\0')))) {
          iVar18 = FUN_00417270();
          if (((iVar18 == 100) && (iVar18 = FUN_00417280(), iVar18 != 0)) &&
             (iVar18 = FUN_005b1940(), iVar18 < 1)) {
            local_1ec = in_ECX + 0x548;
            local_2a1 = 1;
            local_1e8 = in_ECX + 0x549;
            local_1e4 = in_ECX + 0x54a;
            local_1e0 = in_ECX + 0x54b;
            local_1dc = in_ECX + 0x54c;
            local_1d8 = in_ECX + 0x54d;
            uVar16 = FUN_005cbd00(0x29);
            FUN_005cbfe0(uVar16);
            *local_1ec = *local_1ec + 1;
            *local_1e8 = *local_1e8 + 1;
            uVar16 = FUN_006eef60();
            FUN_00417290(local_330);
            uVar15 = FUN_00a0fe90();
            uVar15 = FUN_00a10420(local_360,uVar15);
            FUN_00428b20(1000,0xf,uVar15,&DAT_00c7b640,0,0,uVar16);
            FUN_0060d1f0(4);
            FUN_006ee750();
            iVar18 = FUN_005b1960();
            if (iVar18 != -1) {
              FUN_00417860();
              uVar9 = FUN_009bfa00();
              if (iVar18 + 1U < uVar9) {
                FUN_0042c850(&local_298);
              }
            }
          }
          else {
            iVar18 = FUN_00417270();
            if ((iVar18 != 100) && (cVar4 = FUN_006ee200(), cVar4 != '\0')) {
              (**(code **)(*local_298 + 0x28))();
              uVar15 = 0;
              uVar16 = FUN_00417290(local_368);
              FUN_007599d0(1,uVar16,uVar15);
            }
          }
        }
        piVar38 = (int *)((int)local_2c8 + 1);
        local_2c8 = piVar38;
        piVar40 = (int *)FUN_004176f0();
        piVar11 = local_2c8;
        in_ECX = local_2d0;
      } while (piVar38 < piVar40);
    }
    piVar11 = (int *)0x0;
    local_2b8 = (int *)0x0;
    iVar18 = FUN_00417840();
    if (iVar18 != 0) {
      local_29c = local_2d0 + 0xf7;
      do {
        puVar17 = (undefined4 *)FUN_0042c810(piVar11);
        piVar11 = (int *)*puVar17;
        iVar18 = FUN_005b1960();
        FUN_00417290(local_2dc);
        (**(code **)(*piVar11 + 0x28))();
        FUN_0042a330();
        uVar16 = FUN_007e90f0();
        uVar16 = FUN_00733610(2,uVar16,0,0,0);
        uVar15 = FUN_007e90f0();
        piVar11 = (int *)FUN_00428b20(5,100,local_2dc,&DAT_00c7b640,0,uVar16,uVar15);
        FUN_006e2ff0(iVar18 + 1);
        (**(code **)(*piVar11 + 0xc))();
        piVar11 = (int *)((int)local_2b8 + 1);
        local_2b8 = piVar11;
        piVar40 = (int *)FUN_00417840();
      } while (piVar11 < piVar40);
    }
    FUN_007dc610();
    in_ECX = local_2d0;
    local_2d0[0x55d] = local_2d0[0x55d] | 0x41f;
    FUN_00763570();
    FUN_005b39d0((int)&local_2f8 + 2,0x23,1,0xffffffff,0);
    if (local_2a1 != 0) {
      FUN_00407480();
      iVar18 = FUN_0043eec0();
      if (iVar18 != 0xb) {
        FUN_00407480();
        iVar18 = FUN_0043eec0();
        if (iVar18 != 0x11) goto LAB_007b4865;
      }
      FUN_005b1860();
      FUN_00833420();
    }
LAB_007b4865:
    local_8 = 0xffffffff;
    FID_conflict__Tidy();
    break;
  case (undefined1 *)0x29:
    local_2d8 = (code *)(in_ECX + 0x598);
    FUN_00a10030(local_2f0);
    cVar4 = FUN_00a10600(&DAT_00c7b640);
    if (cVar4 != '\0') {
      FUN_007dd3b0(in_ECX + 0x591);
    }
    cVar4 = FUN_00a10600(&DAT_00c7b640);
    if (cVar4 != '\0') {
      uVar16 = FUN_00a0fe90();
      FUN_007dd3b0(uVar16);
    }
    uVar16 = FUN_006eef60();
    local_29c = (int *)0x41200000;
    FUN_00a104e0(local_398,&local_29c);
    local_2b8 = (int *)0x3f000000;
    FUN_00a104e0(local_368,&local_2b8);
    local_2c4 = CONCAT44(0x40000000,(uint)local_2c4);
    uVar15 = FUN_00a104e0(local_360,(int)&local_2c4 + 4);
    uVar15 = FUN_00a10420(local_31c,uVar15);
    in_ECX = local_2d0;
    FUN_00428b20(2,9,local_2d0 + 0xcf,uVar15,local_2d0,0,uVar16);
    goto LAB_007b8998;
  case (undefined1 *)0x2a:
    FUN_00407480();
    FUN_00428a60();
    FUN_0041af60(local_418,5,0xffffffff,0xffffffff,0,0);
    local_8 = 2;
    uVar9 = 0;
    iVar18 = FUN_004176f0();
    if (iVar18 != 0) {
      do {
        puVar17 = (undefined4 *)FUN_00417620(uVar9);
        local_29c = (int *)__RTDynamicCast(*puVar17,0,
                                           &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                           &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor
                                           ,0);
        if ((local_29c != (int *)0x0) && (iVar18 = FUN_00431740(), iVar18 != 0)) {
          FUN_006e2570(0);
        }
        uVar9 = uVar9 + 1;
        uVar41 = FUN_004176f0();
      } while (uVar9 < uVar41);
    }
    local_8 = 0xffffffff;
    FUN_004175b0();
    break;
  case (undefined1 *)0x2b:
    fVar42 = (float10)FUN_007e9080();
    local_29c = (int *)(float)fVar42;
    if (0.05 <= (float)local_29c) {
      FUN_00753d00();
    }
    else {
      FUN_0065d070();
    }
    break;
  case (undefined1 *)0x2c:
    FUN_006b6470(0x25,2,0,0x3f800000);
    FUN_00407480();
    FUN_007537d0();
    break;
  case (undefined1 *)0x2d:
    pcVar39 = *(code **)(*in_ECX + 0x24);
    uVar16 = FUN_00435c70();
    (*pcVar39)(uVar16);
    in_ECX[0x5aa] = 0;
    in_ECX[0x5ab] = 0;
    in_ECX[0x59f] = 0;
    in_ECX[0x5a0] = 0;
    local_29c = (int *)0x0;
    do {
      uVar16 = FUN_007e90f0();
      FUN_00407480();
      uVar15 = FUN_00813520(local_344,in_ECX + 0xcf,0x42200000,0,0,0);
      iVar18 = FUN_007e9020(0xc);
      in_ECX = local_2d0;
      FUN_00428b20(5,*(undefined4 *)(&DAT_00b6bbf0 + iVar18 * 4),uVar15,&DAT_00c7b640,local_2d0,0,
                   uVar16);
      piVar11 = local_29c;
      FUN_005b19f0(local_29c);
      local_29c = (int *)((int)piVar11 + 1);
    } while ((int)local_29c < 10);
    goto LAB_007b8998;
  case (undefined1 *)0x2e:
    FUN_005b39d0(&local_2a2,0xaf,1,0xffffffff,0);
    break;
  case (undefined1 *)0x2f:
    iVar18 = in_ECX[0x560];
    if (iVar18 != 0) {
      if (iVar18 != 0x11e) {
        if (((iVar18 == 0x1a6) && (iVar18 = FUN_00706780(), iVar18 != 0)) &&
           ((-1 < in_ECX[0x588] && (iVar18 = FUN_00706780(), iVar18 != 0)))) {
          local_29c = (int *)(in_ECX[0x588] * 0x5dc + 0x19d80 + iVar18);
          local_2b0 = (int *)0x0;
          piVar11 = local_29c + 0x41;
LAB_007b3be0:
          cVar4 = FUN_00753630();
          if ((cVar4 == '\0') || (*piVar11 != 0x30)) goto LAB_007b3bf0;
          if (local_2b0 < (int *)0x3) {
            piVar11 = local_29c + (int)local_2b0 * 2 + 0x43;
            piVar40 = local_29c + (int)local_2b0 * 2 + 0x41;
            for (uVar9 = (3 - (int)local_2b0) * 2 & 0x3ffffffe; in_ECX = local_2d0, uVar9 != 0;
                uVar9 = uVar9 - 1) {
              *piVar40 = *piVar11;
              piVar11 = piVar11 + 1;
              piVar40 = piVar40 + 1;
            }
          }
          FUN_00753620();
        }
LAB_007b3c4c:
        FUN_005b39d0((int)&local_2f8 + 2,in_ECX[0x560],4,0,0);
        FUN_005ca470(in_ECX[0x560],0);
        goto LAB_007b8998;
      }
      FUN_00424530();
      cVar4 = FUN_0074b710();
      if (cVar4 == '\0') {
        uVar16 = FUN_006eef60();
        FUN_00407480();
        uVar15 = FUN_00813520(local_31c,in_ECX + 0xcf,0,0,0,0);
        FUN_00428b20(0x11,2,uVar15,&DAT_00c7b640,in_ECX,0,uVar16);
      }
      else {
        FUN_00424530();
        FUN_00428ae0(0xffffffff);
        FUN_006fd7c0(0xfffffffe,0xffffffff,3,in_ECX,0xffffffff);
      }
      FUN_0078f840(in_ECX[0x560],0,0,1);
    }
    break;
  case (undefined1 *)0x30:
    FUN_005b39d0(&local_2a2,0x69,1,0xffffffff,0);
    FUN_005b39d0((int)&local_2f8 + 2,0xa6,1,0xffffffff,0);
    break;
  case (undefined1 *)0x31:
    FUN_00407480();
    local_29c = (int *)FUN_00428a50();
    piVar11 = (int *)0x0;
    local_2c4 = 0;
    local_2b0 = (int *)0x0;
    iVar18 = FUN_004176f0();
    if (iVar18 != 0) {
      do {
        FUN_00417620(piVar11);
        cVar4 = FUN_006ac560(0);
        if (cVar4 != '\0') {
          if ((uint)local_2c4 == 0) {
            puVar17 = (undefined4 *)FUN_00417620(piVar11);
            local_2c4 = CONCAT44(local_2c4._4_4_,*puVar17);
          }
          else {
            if (local_2c4._4_4_ != (int *)0x0) {
              local_2d8 = (code *)FUN_00417290(local_31c);
              local_2b8 = (int *)FUN_00417290(local_360);
              FUN_00417620(piVar11);
              FUN_00417290(local_368);
              uVar16 = FUN_00417290(local_398);
              fVar42 = (float10)FUN_00a0ff90(local_2b8);
              local_2d8 = (code *)(float)fVar42;
              fVar42 = (float10)FUN_00a0ff90(uVar16);
              local_2b8 = (int *)(float)fVar42;
              piVar11 = local_2b0;
              if ((float)local_2b8 <= (float)local_2d8) goto LAB_007b3d9f;
            }
            puVar17 = (undefined4 *)FUN_00417620(piVar11);
            local_2c4 = CONCAT44(*puVar17,(uint)local_2c4);
          }
        }
LAB_007b3d9f:
        piVar11 = (int *)((int)piVar11 + 1);
        local_2b0 = piVar11;
        piVar40 = (int *)FUN_004176f0();
      } while (piVar11 < piVar40);
    }
    local_29c = (int *)0x0;
    do {
      local_2b8 = *(int **)((int)&local_2c4 + (int)local_29c * 4);
      if (local_2b8 != (int *)0x0) {
        uVar16 = FUN_006eef60();
        FUN_00417290(local_31c);
        uVar15 = FUN_00a0fe90();
        uVar15 = FUN_00a10420(local_368,uVar15);
        uVar47 = 0;
        pTVar46 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
        pTVar45 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar23 = 0;
        uVar16 = FUN_00428b20(1000,0x5b,uVar15,&DAT_00c7b640,0,0,uVar16);
        piVar40 = (int *)__RTDynamicCast(uVar16,uVar23,pTVar45,pTVar46,uVar47);
        piVar11 = local_2b8;
        FUN_006a9320(local_2b8);
        FUN_00435e90(0x96);
        (**(code **)(*piVar40 + 0xc))();
        __RTDynamicCast(piVar11,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                        &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
        uVar16 = FUN_00417290(local_330);
        FUN_006b5e20(0x96,uVar16);
      }
      local_29c = (int *)((int)local_29c + 1);
      in_ECX = local_2d0;
    } while ((int)local_29c < 2);
    break;
  case (undefined1 *)0x32:
    cVar4 = FUN_00930680(0x2e);
    uVar9 = local_2a8;
    if (cVar4 == '\0') {
      FUN_00930390(0x2e,local_2a8,1);
      FUN_009302e0(0x139,uVar9,1);
    }
    break;
  case (undefined1 *)0x33:
    FUN_00703670(0x1e);
    FUN_0042ca00();
    uVar16 = FUN_0072fda0(0x29);
    cVar4 = FUN_009305c0(uVar16);
    if (cVar4 == '\0') {
      FUN_0042ca00();
      uVar16 = FUN_0072fda0(0x29);
      FUN_00435f80(uVar16);
      FUN_00930220(local_390,local_2a8,1);
      FUN_009302e0(0x12e,0,1);
    }
    break;
  case (undefined1 *)0x34:
    FUN_00407480();
    FUN_00813520(local_380,in_ECX + 0xcf,0,0,0,0);
    local_29c = in_ECX + 0x5e5;
    local_2b0 = (int *)0x0;
    do {
      uVar16 = FUN_007e90f0();
      FUN_0042a330();
      FUN_005cbd00(0x35);
      uVar15 = FUN_007e90f0();
      uVar15 = FUN_00734870(uVar15,1,0,0);
      FUN_00a10350(local_374,(float)(int)local_2b0 * -90.0);
      local_2d8 = (code *)0x40000000;
      uVar23 = FUN_00a104e0(local_300,&local_2d8);
      in_ECX = local_2d0;
      FUN_00428b20(5,300,local_380,uVar23,local_2d0,uVar15,uVar16);
      local_2b0 = (int *)((int)local_2b0 + 1);
    } while ((int)local_2b0 < 3);
    break;
  case (undefined1 *)0x35:
    FUN_0042ca00();
    uVar16 = FUN_0072fda0(0x2a);
    FUN_00435f80(uVar16);
    FUN_00930220(local_390,1,1);
    FUN_00407480();
    FUN_004360d0();
    FUN_009302e0(0xe8,1,1);
    break;
  case (undefined1 *)0x36:
    local_2b0 = (int *)FUN_007e9020(8);
    FUN_00417850();
    cVar4 = FUN_00429550();
    piVar40 = local_2b0;
    while ((cVar4 != '\0' &&
           ((piVar40 == (int *)0x0 || (in_ECX = local_2d0, piVar40 == (int *)&DAT_00000006))))) {
      piVar40 = (int *)FUN_007e9020(8);
      local_2b0 = piVar40;
      FUN_00417850();
      cVar4 = FUN_00429550();
      in_ECX = local_2d0;
    }
    switch(local_2b0) {
    case (int *)0x0:
      local_2d8 = (code *)FUN_00424530();
      uVar9 = FUN_004360e0();
      if ((-1 < (int)uVar9) && (uVar9 < 0xa9)) {
        piVar11 = (int *)((int)uVar9 / 0xd);
        local_2b8 = (int *)((int)uVar9 % 0xd);
        local_298 = (int *)((int)local_2b8 + -3);
        local_2c4 = CONCAT44((undefined1 *)((int)local_2b8 + 3),(uint)local_2c4);
        local_2b0 = piVar11;
        if ((int)local_298 <= (int)local_2b8 + 3) {
          local_2c8 = (int *)0xfffffffd;
          do {
            piVar40 = local_2c8;
            if (((undefined1 *)((int)local_2b8 + (int)local_2c8) < (undefined1 *)0xd) &&
               ((int)piVar11 + -3 <= (int)((int)piVar11 + 3))) {
              uVar9 = 0xfffffffd;
              local_29c = (int *)0x7;
              puVar10 = (undefined1 *)((int)((int)piVar11 + -3) * 0xd + (int)local_298);
              do {
                if ((((undefined1 *)(uVar9 + (int)piVar11) < (undefined1 *)0xd) &&
                    (uVar28 = (int)piVar40 >> 0x1f, uVar41 = (uint)piVar40 ^ uVar28,
                    piVar11 = local_2b0, piVar40 = local_2c8,
                    (int)((uVar41 - uVar28) + ((uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f)))
                    < 4)) && (iVar18 = FUN_00740da0(puVar10,0xffffffff), piVar11 = local_2b0,
                             piVar40 = local_2c8, *(int *)(iVar18 + 0x10) != 0)) {
                  *(uint *)(iVar18 + 0x3c) = *(uint *)(iVar18 + 0x3c) | 5;
                }
                uVar9 = uVar9 + 1;
                puVar10 = puVar10 + 0xd;
                local_29c = (int *)((int)local_29c + -1);
              } while (local_29c != (int *)0x0);
              local_29c = (int *)0x0;
            }
            local_298 = (int *)((int)local_298 + 1);
            local_2c8 = (int *)((int)piVar40 + 1);
            in_ECX = local_2d0;
          } while ((int)local_298 <= (int)local_2c4._4_4_);
        }
      }
      FUN_00738380();
      FUN_0098db50();
      break;
    case (int *)0x1:
      FUN_0042a330();
      FUN_00736f90();
      FUN_00407480();
      FUN_00428a60();
      FUN_0041af60(local_428,5,100,0xffffffff,0,0);
      local_8 = 5;
      uVar15 = 0xb;
      local_298 = (int *)0x0;
      uVar16 = FUN_0040c3a0(0xb);
      FUN_007e8f90(uVar16,uVar15);
      local_8 = CONCAT31(local_8._1_3_,6);
      iVar18 = FUN_007e9020(2);
      local_29c = (int *)((-(uint)(iVar18 != 0) & 0xffffffdc) + 0x24);
      iVar18 = FUN_004176f0();
      if (iVar18 != 0) {
        uVar9 = 0;
        do {
          puVar17 = (undefined4 *)FUN_00417620(uVar9);
          uVar16 = *puVar17;
          cVar4 = FUN_00417470();
          if ((cVar4 == '\0') && (iVar18 = FUN_00417280(), iVar18 != 0)) {
            piVar11 = (int *)__RTDynamicCast(uVar16,0,&IsaacRepentancePlus::Entity::
                                                       RTTI_Type_Descriptor,
                                             &IsaacRepentancePlus::Entity_Pickup::
                                              RTTI_Type_Descriptor,0);
            cVar4 = FUN_006ee200();
            if (((cVar4 != '\0') &&
                ((iVar18 = FUN_005b1980(), iVar18 == 0 || (iVar18 = FUN_005b1940(), iVar18 < 0))))
               && ((iVar18 = FUN_007e90f0(), local_298 == (int *)0x0 || (iVar18 != 0)))) {
              local_298 = piVar11;
            }
          }
          piVar11 = local_298;
          uVar9 = uVar9 + 1;
          uVar41 = FUN_004176f0();
          in_ECX = local_2d0;
        } while (uVar9 < uVar41);
        if (piVar11 != (int *)0x0) {
          uVar16 = FUN_00417270();
          uVar15 = FUN_00417260();
          FUN_006e30a0(uVar15,uVar16,local_29c,1,0,0);
          FUN_005b1950(0);
        }
      }
      guard_check_icall();
      local_8 = 0xffffffff;
      FUN_004175b0();
      break;
    case (int *)0x2:
      uVar16 = FUN_006eef60();
      FUN_00428b20(3,0xe7,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0x19,uVar16);
      FUN_005b18f0(1);
      break;
    case (int *)0x3:
      FUN_0042ca00();
      uVar16 = FUN_0072fd10(0x3a);
      FUN_00435f80(uVar16);
      local_224 = 0x5a;
      FUN_00930220(local_22c,local_2a8,1);
      break;
    case (int *)0x4:
      FUN_005b23f0(piVar11);
      break;
    case (int *)0x5:
      FUN_005b39d0((int)&local_30c + 2,0x1dc,1,0xffffffff,0);
      break;
    case (int *)0x6:
      FUN_005b39d0((int)&local_310 + 2,0x54,1,0xffffffff,0);
      break;
    case (int *)0x7:
      FUN_00758d00(1,0);
    }
    break;
  case (undefined1 *)0x37:
    iVar18 = 0;
    uVar9 = 0;
    local_2b8 = (int *)in_ECX[0x766];
    piVar11 = (int *)0x0;
    local_310 = 0;
    local_2f4 = (int *)0x0;
    local_2b0 = (int *)0x0;
    local_2f8 = 0;
    local_2c8 = (int *)0x0;
    local_30c = 0;
    local_2a8 = 0;
    local_29c = (int *)0x0;
    do {
      iVar14 = (&local_2bc)[(int)local_29c];
      if (iVar14 != 0) {
        local_2f8 = local_2f8 + *(int *)(iVar14 + 0x1348);
        local_2c8 = (int *)((int)local_2c8 + *(int *)(iVar14 + 0x194c));
        local_2ec = *(int **)(iVar14 + 0x1da4);
        local_2ac = *(int *)(iVar14 + 0x1344);
        *(undefined4 *)(iVar14 + 0x1348) = 0;
        *(undefined4 *)(iVar14 + 0x194c) = 0;
        local_2e8 = (int *)FUN_00759260();
        local_2e4 = *(int **)(iVar14 + 0x134c);
        local_2c4 = CONCAT44(*(int *)(iVar14 + 0x1d88),(uint)local_2c4);
        if ((*(int *)(iVar14 + 0x1344) < 1) || (*(int *)(iVar14 + 0x1340) < 1)) {
          if (*(int *)(iVar14 + 0x1d88) < 1) {
            if (0 < (int)local_2e4) {
              FUN_00758d00(1 - (int)local_2e4,0);
            }
          }
          else {
            FUN_00758a70(-*(int *)(iVar14 + 0x1344),0,0);
            FUN_00758d00(-*(int *)(iVar14 + 0x134c),0);
            *(undefined4 *)(iVar14 + 0x1d88) = 1;
            FUN_007cabc0();
          }
        }
        else {
          iVar36 = FUN_007cafe0();
          iVar18 = *(int *)(iVar14 + 0x1344);
          if (iVar36 == 3) {
            if (2 < iVar18) {
              iVar36 = 2;
LAB_007b4f9f:
              FUN_00758a70(iVar36 - iVar18,0,0);
            }
          }
          else if (1 < iVar18) {
            iVar36 = 1;
            goto LAB_007b4f9f;
          }
          FUN_00758d00(-*(int *)(iVar14 + 0x134c),0);
          *(undefined4 *)(iVar14 + 0x1d88) = 0;
          FUN_007cabc0();
        }
        local_2ec = (int *)((int)local_2ec - *(int *)(iVar14 + 0x1da4));
        local_2ac = (local_2ac + (int)local_2ec * -2) - *(int *)(iVar14 + 0x1344);
        iVar18 = FUN_00759260();
        local_2e8 = (int *)((int)local_2e8 - iVar18);
        local_2e4 = (int *)(((int)local_2e4 + (int)local_2e8 * -2) - *(int *)(iVar14 + 0x134c));
        if ((0 < (int)local_2ac) && (iVar18 = FUN_007cafe0(), iVar18 == 3)) {
          iVar18 = local_2ac + 1;
          local_2ac = 0;
          local_2a8 = local_2a8 + iVar18 / 2;
        }
        piVar11 = local_2e4;
        if ((int)local_2e4 < 0) {
          iVar18 = (1 - (int)local_2e4) / 2;
          local_2e8 = (int *)((int)local_2e8 - iVar18);
          piVar11 = (int *)((int)local_2e4 + iVar18 * 2);
        }
        iVar18 = (int)local_2c4._4_4_ - *(int *)(iVar14 + 0x1d88);
        uVar9 = uVar9 + local_2ac;
        local_2c4 = CONCAT44(iVar18,(uint)local_2c4);
        local_310 = local_310 + (int)local_2ec;
        local_2b0 = (int *)((int)local_2b0 + (int)local_2e8);
        piVar11 = (int *)((int)local_2f4 + (int)piVar11);
        local_30c = local_30c + iVar18;
        iVar18 = local_2a8;
        local_2f4 = piVar11;
      }
      in_ECX = local_2d0;
      local_29c = (int *)((int)local_29c + 1);
    } while (local_29c < (int *)0x2);
    if (0 < local_2d0[0x76a]) {
      local_2f4 = (int *)((int)piVar11 + local_2d0[0x76a]);
      local_2d0[0x76a] = 0;
    }
    uVar41 = uVar9;
    if (0 < local_2d0[0x76b]) {
      uVar41 = uVar9 + local_2d0[0x76b];
      local_2d0[0x76b] = 0;
    }
    local_2a8 = iVar18 + local_2d0[0x4da];
    local_2b8 = (int *)local_2d0[0x775];
    local_2d8 = (code *)(uint)(*(char *)((int)local_2d0 + 0x1361) != '\0');
    local_2e4 = (int *)(local_2d0[0x4d9] - (int)local_2b8);
    local_2e8 = (int *)local_2d0[0x4d7];
    local_2d0[0x4da] = 0;
    local_29c = (int *)(uint)((char)local_2d0[0x4d8] != '\0');
    local_2d0[0x4d9] = 0;
    local_2d0[0x775] = 0;
    *(undefined1 *)((int)local_2d0 + 0x1361) = 0;
    local_2d0[0x4d7] = 0;
    *(undefined1 *)(local_2d0 + 0x4d8) = 0;
    local_2ac = uVar9;
    FUN_005b19d0();
    uVar15 = 0x2c;
    uVar16 = FUN_007e90f0(0x2c);
    FUN_007e8f90(uVar16,uVar15);
    local_8 = 7;
    local_2ec = in_ECX + 0xcf;
    while (0 < (int)uVar41) {
      iVar18 = FUN_007dd380();
      if ((int)uVar41 < iVar18) {
        iVar18 = FUN_007dd380();
        if ((int)uVar41 < iVar18) {
          local_2c4 = CONCAT44(2,(uint)local_2c4);
        }
        else {
          local_2c4 = CONCAT44(1,(uint)local_2c4);
        }
      }
      else {
        local_2c4 = CONCAT44(5,(uint)local_2c4);
      }
      iVar18 = FUN_007dd380();
      local_2ac = uVar41 - iVar18;
      uVar16 = FUN_007e90f0();
      FUN_00407480();
      uVar15 = FUN_00813520(local_300,in_ECX + 0xcf,0x42200000,0,0,0);
      FUN_00428b20(5,10,uVar15,&DAT_00c7b640,in_ECX,local_2c4._4_4_,uVar16);
      uVar41 = local_2ac;
    }
    local_2c4._4_4_ = in_ECX + 0xcf;
    iVar18 = local_310;
    piVar11 = local_2f4;
    if (0 < local_310) {
      do {
        uVar16 = FUN_007e90f0();
        FUN_00407480();
        uVar15 = FUN_00813520(local_300,local_2c4._4_4_,0x42200000,0,0,0);
        FUN_00428b20(5,10,uVar15,&DAT_00c7b640,in_ECX,0xc,uVar16);
        local_310 = local_310 + -1;
        iVar18 = 0;
        piVar11 = local_2f4;
      } while (local_310 != 0);
    }
    while (local_310 = iVar18, local_2f4 = piVar11, 0 < (int)piVar11) {
      iVar18 = FUN_007dd380();
      if ((int)piVar11 < iVar18) {
        local_2c4._4_4_ = (int *)&DAT_00000008;
      }
      else {
        local_2c4._4_4_ = (int *)0x3;
      }
      iVar18 = FUN_007dd380();
      local_2f4 = (int *)((int)piVar11 - iVar18);
      uVar16 = FUN_007e90f0();
      FUN_00407480();
      uVar15 = FUN_00813520(local_300,in_ECX + 0xcf,0x42200000,0,0,0);
      FUN_00428b20(5,10,uVar15,&DAT_00c7b640,in_ECX,local_2c4._4_4_,uVar16);
      iVar18 = local_310;
      piVar11 = local_2f4;
    }
    local_2c4 = (ulonglong)(uint)local_2c4;
    iVar18 = FUN_007dd380();
    if (0 < iVar18) {
      do {
        uVar16 = FUN_007e90f0();
        FUN_00407480();
        uVar15 = FUN_00813520(local_300,in_ECX + 0xcf,0x42200000,0,0,0);
        FUN_00428b20(5,10,uVar15,&DAT_00c7b640,in_ECX,6,uVar16);
        iVar14 = (int)local_2c4._4_4_ + 1;
        local_2c4 = CONCAT44(iVar14,(uint)local_2c4);
        iVar18 = FUN_007dd380();
      } while (iVar14 < iVar18);
    }
    if (0 < local_30c) {
      do {
        uVar16 = FUN_007e90f0();
        FUN_00407480();
        uVar15 = FUN_00813520(local_300,in_ECX + 0xcf,0x42200000,0,0,0);
        FUN_00428b20(5,10,uVar15,&DAT_00c7b640,in_ECX,0xb,uVar16);
        local_30c = local_30c + -1;
      } while (local_30c != 0);
    }
    if (0 < local_2f8) {
      do {
        uVar16 = FUN_007e90f0();
        FUN_00407480();
        uVar15 = FUN_00813520(local_374,in_ECX + 0xcf,0x42200000,0,0,0);
        FUN_00428b20(5,10,uVar15,&DAT_00c7b640,in_ECX,4,uVar16);
        local_2f8 = local_2f8 + -1;
      } while (local_2f8 != 0);
    }
    local_298 = in_ECX + 0xcf;
    piVar11 = local_298;
    piVar40 = local_298;
    if (0 < (int)local_2c8) {
      do {
        uVar16 = FUN_007e90f0();
        FUN_00407480();
        uVar15 = FUN_00813520(local_330,in_ECX + 0xcf,0x42200000,0,0,0);
        FUN_00428b20(5,10,uVar15,&DAT_00c7b640,in_ECX,7,uVar16);
        local_2c8 = (int *)((int)local_2c8 + -1);
      } while (local_2c8 != (int *)0x0);
      local_2ec = in_ECX + 0xcf;
      local_2c8 = (int *)0x0;
      piVar11 = local_298;
      piVar40 = local_298;
    }
    while (local_2b0 = piVar40, piVar38 = local_2b0, piVar40 = local_2b0, 0 < (int)local_2a8) {
      if (local_2a8 < 100) {
        if (0x18 < local_2a8) {
          uVar16 = 0x4a;
          iVar18 = -0x19;
          goto LAB_007b5662;
        }
        local_2c4 = CONCAT44(0x14,(uint)local_2c4);
        if (local_2a8 < 10) {
          if (local_2a8 < 5) {
            if (local_2a8 < 2) {
              uVar16 = 1;
              local_2a8 = local_2a8 - 1;
            }
            else {
              uVar16 = 4;
              local_2a8 = local_2a8 - 2;
            }
          }
          else {
            uVar16 = 2;
            local_2a8 = local_2a8 - 5;
          }
        }
        else {
          uVar16 = 3;
          local_2a8 = local_2a8 - 10;
        }
        local_298 = (int *)FUN_007e90f0();
        FUN_00407480();
        uVar15 = 0x42200000;
      }
      else {
        uVar16 = 0x12;
        iVar18 = -100;
LAB_007b5662:
        local_2a8 = local_2a8 + iVar18;
        local_2c4 = CONCAT44(100,(uint)local_2c4);
        local_298 = (int *)FUN_007e90f0();
        FUN_00407480();
        uVar15 = 0x41200000;
      }
      uVar15 = FUN_00813520(local_31c,local_2ec,uVar15,0,0,0);
      iVar18 = (int)local_2c4._4_4_;
      uVar16 = FUN_00428b20(5,local_2c4._4_4_,uVar15,&DAT_00c7b640,in_ECX,uVar16,local_298);
      local_2c4 = CONCAT44(uVar16,(uint)local_2c4);
      piVar11 = local_2ec;
      piVar40 = local_2b0;
      if (iVar18 == 100) {
        uVar16 = FUN_006eef60();
        uVar15 = FUN_00417290(local_360);
        FUN_00428b20(1000,0xf,uVar15,&DAT_00c7b640,0,0,uVar16);
        piVar11 = local_2ec;
        piVar40 = local_2b0;
      }
    }
    while (local_298 = piVar11, local_2c8 = piVar38, 0 < (int)local_2e4) {
      if (local_2e4 < (int *)0x63) {
        if (&DAT_00000009 < local_2e4) {
          uVar16 = 0x13;
          iVar18 = -10;
          goto LAB_007b57d2;
        }
        local_2c4 = CONCAT44(0x28,(uint)local_2c4);
        if (local_2e4 < (int *)0x2) {
          uVar16 = 1;
          iVar18 = -1;
        }
        else {
          uVar16 = 2;
          iVar18 = -2;
        }
        local_2e4 = (int *)((int)local_2e4 + iVar18);
        local_2b0 = (int *)FUN_007e90f0();
        FUN_00407480();
        uVar15 = 0x42200000;
      }
      else {
        uVar16 = 0xbe;
        iVar18 = -99;
LAB_007b57d2:
        local_2e4 = (int *)((int)local_2e4 + iVar18);
        local_2c4 = CONCAT44(100,(uint)local_2c4);
        local_2b0 = (int *)FUN_007e90f0();
        FUN_00407480();
        uVar15 = 0x41200000;
      }
      uVar15 = FUN_00813520(local_368,local_298,uVar15,0,0,0);
      iVar18 = (int)local_2c4._4_4_;
      uVar16 = FUN_00428b20(5,local_2c4._4_4_,uVar15,&DAT_00c7b640,in_ECX,uVar16,local_2b0);
      local_2c4 = CONCAT44(uVar16,(uint)local_2c4);
      piVar38 = local_2c8;
      piVar40 = local_298;
      piVar11 = local_298;
      if (iVar18 == 100) {
        uVar16 = FUN_006eef60();
        uVar15 = FUN_00417290(local_398);
        FUN_00428b20(1000,0xf,uVar15,&DAT_00c7b640,0,0,uVar16);
        piVar38 = local_2c8;
        piVar40 = local_298;
        piVar11 = local_298;
      }
    }
    for (; local_2b0 = piVar40, local_2d8 != (code *)0x0; local_2d8 = local_2d8 + -1) {
      uVar16 = FUN_007e90f0();
      FUN_00407480();
      uVar15 = FUN_00813520(local_344,local_2b0,0x42200000,0,0,0);
      FUN_00428b20(5,0x28,uVar15,&DAT_00c7b640,in_ECX,4,uVar16);
      piVar40 = local_2b0;
    }
    local_2d8 = (code *)0x0;
    piVar11 = local_2e8;
    piVar40 = local_2b8;
    if (0 < (int)local_2b8) {
      do {
        uVar16 = FUN_007e90f0();
        FUN_00407480();
        uVar15 = FUN_00813520(local_3b8,local_2c8,0x42200000,0,0,0);
        FUN_00428b20(5,0x28,uVar15,&DAT_00c7b640,in_ECX,7,uVar16);
        local_2b8 = (int *)((int)local_2b8 + -1);
        piVar11 = local_2e8;
        piVar40 = (int *)0x0;
      } while (local_2b8 != (int *)0x0);
    }
    while (local_2b8 = piVar40, 0 < (int)piVar11) {
      if (piVar11 < (int *)0x63) {
        local_2c4 = CONCAT44(0x1e,(uint)local_2c4);
        if (piVar11 < (int *)0x2) {
          local_2d8 = (code *)0x1;
          iVar18 = -1;
        }
        else {
          local_2d8 = (code *)0x3;
          iVar18 = -2;
        }
        piVar11 = (int *)((int)piVar11 + iVar18);
        local_2e8 = piVar11;
        local_2b8 = (int *)FUN_007e90f0();
        FUN_00407480();
        piVar40 = (int *)0x42200000;
      }
      else {
        local_2b8 = (int *)FUN_007e90f0();
        piVar11 = (int *)((int)piVar11 - 99);
        local_2ec = (int *)0x41200000;
        local_2c4 = CONCAT44(100,(uint)local_2c4);
        local_2d8 = (code *)&DAT_00000011;
        local_2e8 = piVar11;
        FUN_00407480();
        piVar40 = local_2ec;
      }
      uVar16 = FUN_00813520(local_3a0,local_2c8,piVar40,0,0,0);
      local_2b8 = (int *)FUN_00428b20(5,local_2c4._4_4_,uVar16,&DAT_00c7b640,in_ECX,local_2d8,
                                      local_2b8);
      piVar40 = local_2b8;
      if (local_2c4._4_4_ == (int *)0x64) {
        uVar16 = FUN_006eef60();
        uVar15 = FUN_00417290(local_358);
        FUN_00428b20(1000,0xf,uVar15,&DAT_00c7b640,0,0,uVar16);
        piVar11 = local_2e8;
        piVar40 = local_2b8;
      }
    }
    for (; local_29c != (int *)0x0; local_29c = (int *)((int)local_29c - 1)) {
      uVar16 = FUN_007e90f0();
      FUN_00407480();
      uVar15 = FUN_00813520(&local_2bc,local_2c8,0x42200000,0,0,0);
      FUN_00428b20(5,0x1e,uVar15,&DAT_00c7b640,in_ECX,2,uVar16);
    }
    iVar18 = 2;
    local_29c = (int *)0x0;
    do {
      FUN_00407480();
      FUN_00813520(local_380,local_2c8,0,0,0,0);
      FUN_00771800(local_380,0);
      iVar18 = iVar18 + -1;
    } while (iVar18 != 0);
    iVar18 = FUN_007ad440();
    uVar9 = 0;
    if (iVar18 != 0) {
      do {
        FUN_00407480();
        uVar16 = FUN_00813520(local_300,local_2c8,0,0,0,0);
        FUN_007a48f0(uVar9,uVar16);
        uVar9 = uVar9 + 1;
        uVar41 = FUN_007ad440();
      } while (uVar9 < uVar41);
    }
    if (local_2a1 != 0) {
      FUN_00424530();
      piVar11 = (int *)FUN_0042c7f0();
      FUN_00424510();
      local_8._0_1_ = 8;
      if (0 < (int)piVar11) {
joined_r0x007b5c54:
        piVar11 = (int *)((int)piVar11 + -1);
        local_29c = piVar11;
        if (-1 < (int)piVar11) {
          FUN_00424530();
          iVar18 = FUN_005cbe00(piVar11);
          if (*(char *)(iVar18 + 4) == '\0') {
            FUN_00424530();
            iVar18 = FUN_005cbe00(piVar11);
            local_2b0 = *(int **)(iVar18 + 8);
            cVar4 = FUN_007ce2a0(local_2b0,0);
            if (cVar4 != '\0') {
              FUN_0042ca00();
              piVar40 = (int *)FUN_0072fd10(local_2b0);
              if (*piVar40 != 3) {
                local_2b8 = in_ECX + 0x5b2;
                iVar18 = 0;
                piVar40 = (int *)FUN_0042c810(local_2b0);
                piVar11 = local_29c;
                if (0 < *piVar40) {
                  do {
                    uVar9 = FUN_00417840();
                    in_ECX = local_2d0;
                    piVar11 = local_29c;
                    if (2 < uVar9) break;
                    FUN_0042c850(&local_2b0);
                    iVar18 = iVar18 + 1;
                    piVar40 = (int *)FUN_0042c810(local_2b0);
                    in_ECX = local_2d0;
                    piVar11 = local_29c;
                  } while (iVar18 < *piVar40);
                }
              }
            }
          }
          goto joined_r0x007b5c54;
        }
        uVar9 = 0;
        iVar18 = FUN_00417840();
        if (iVar18 != 0) {
          do {
            puVar17 = (undefined4 *)FUN_0042c810(uVar9);
            FUN_00790530(*puVar17,0,1);
            uVar9 = uVar9 + 1;
            uVar41 = FUN_00417840();
          } while (uVar9 < uVar41);
        }
      }
      local_8 = CONCAT31(local_8._1_3_,7);
      FID_conflict__Tidy();
    }
    FUN_005b19d0();
    FUN_007597e0(0xffffffff);
    FUN_004178e0();
    FUN_009a6110(1);
    local_8 = 0xffffffff;
    guard_check_icall();
    break;
  case (undefined1 *)0x38:
    FUN_00930550(0x3c,1);
    FUN_00930390(0x3c,local_2a8,1);
    break;
  case (undefined1 *)0x39:
    FUN_00930550(0x3d,1);
    FUN_00930390(0x3d,local_2a8,1);
    break;
  case (undefined1 *)0x3a:
    cVar4 = FUN_00930680(0x3e);
    if (cVar4 == '\0') {
      FUN_00456860();
      FUN_009ad210(0x2a,3,0);
    }
    iVar18 = in_ECX[0x7b3];
    in_ECX[0x7b3] = 0;
    FUN_00930550(0x3e,1);
    FUN_00930390(0x3e,local_2a8,1);
    in_ECX[0x7b3] = iVar18;
    local_29c = (int *)(((uint)local_2a1 - iVar18) + 2);
    if (0 < (int)local_29c) {
      do {
        iVar18 = FUN_007cae60(0);
        iVar14 = FUN_007cb060();
        if (iVar14 < iVar18) {
          in_ECX[0x7b3] = in_ECX[0x7b3] + 1;
          FUN_007588a0(2,0);
        }
        FUN_00758a70(2,0,0);
        local_29c = (int *)((int)local_29c + -1);
      } while (local_29c != (int *)0x0);
      local_29c = (int *)0x0;
    }
    break;
  case (undefined1 *)0x3b:
    FUN_00424530();
    FUN_005cbd00(0x3c);
    uVar16 = FUN_007e90f0();
    FUN_0074d780(uVar16);
    FUN_00424530();
    iVar18 = FUN_00740da0(0xffffffef,0xffffffff);
    if (*(int *)(iVar18 + 0x10) == 0) {
      FUN_005cbd00(0x3c);
      uVar16 = FUN_007e90f0();
      FUN_006fe3d0(0,uVar16,in_ECX);
    }
    else {
      FUN_00424530();
      FUN_00428ae0(0xffffffff);
      FUN_006fd7c0(0xffffffef,0xffffffff,3,in_ECX,0);
    }
    goto LAB_007b8998;
  case (undefined1 *)0x3c:
    if ((char)local_2ac != '\0') {
      ExceptionList = local_10;
      return puVar10;
    }
    local_29c = (int *)(local_2a1 + 2);
    do {
      uVar16 = FUN_007e90f0();
      FUN_00407480();
      uVar15 = FUN_00813520(local_308,in_ECX + 0xcf,0x42200000,0,0,0);
      FUN_00428b20(5,10,uVar15,&DAT_00c7b640,in_ECX,0xb,uVar16);
      local_29c = (int *)((int)local_29c + -1);
    } while (local_29c != (int *)0x0);
    local_29c = (int *)0x0;
    break;
  case (undefined1 *)0x3d:
    if ((char)local_2ac != '\0') {
      ExceptionList = local_10;
      return puVar10;
    }
    local_29c = (int *)(local_2a1 + 1);
    local_2d8 = (code *)(in_ECX + 0xcf);
    do {
      piVar11 = (int *)FUN_007e90f0();
      local_2b8 = piVar11;
      FUN_00407480();
      uVar16 = FUN_007ec080(piVar11,0);
      FUN_00417850();
      cVar4 = FUN_00429550();
      piVar11 = local_2b8;
      while (cVar4 != '\0') {
        FUN_00417850();
        piVar40 = (int *)FUN_004176f0();
        cVar4 = (**(code **)(*piVar40 + 0x30))(uVar16);
        if (cVar4 == '\0') break;
        FUN_00407480();
        uVar16 = FUN_007ec080(piVar11,0);
        FUN_00417850();
        cVar4 = FUN_00429550();
      }
      FUN_00407480();
      FUN_00813520(&local_2cc,local_2d8,0x42200000,0,0,0);
      uVar15 = FUN_007e90f0();
      FUN_00428b20(5,100,&local_2cc,&DAT_00c7b640,0,uVar16,uVar15);
      uVar16 = FUN_006eef60();
      piVar11 = (int *)FUN_00428b20(1000,0xf,&local_2cc,&DAT_00c7b640,0,0,uVar16);
      pcVar39 = *(code **)(*piVar11 + 0x3c);
      uVar16 = FUN_00435b50(0x3f800000,0x40000000,0x3ecccccd,0x3ecccccd,0x3f800000,0,0,0);
      (*pcVar39)(uVar16,0xffffffff,0xff,0,1);
      FUN_009568e0(0x13c,2,0,0x3f800000);
      in_ECX = local_2d0;
      if (local_2d0[0x4d0] < 1) {
        if (local_2d0[0x762] < 1) {
          FUN_00758d00(0xfffffffc,0);
        }
        else {
          FUN_007ca840(0xffffffff);
        }
      }
      else {
        FUN_007588a0(0xfffffffe,0);
      }
      if ((in_ECX[0x4f0] != 10) && (in_ECX[0x4f0] != 0x1f)) {
        FUN_007d2a40(1);
      }
      local_29c = (int *)((int)local_29c + -1);
      in_ECX[0x5aa] = 0x400;
      in_ECX[0x5ab] = 0;
    } while (local_29c != (int *)0x0);
    local_29c = (int *)0x0;
    break;
  case (undefined1 *)0x3e:
    cVar4 = FUN_00930680(0x3f);
    if (cVar4 == '\0') {
      FUN_006b6470(0x1e7,2,0,0x3f800000);
      FUN_00703670(4);
      local_2ec = in_ECX + 0xcf;
      local_2b8 = (int *)0x3;
      do {
        FUN_0067f070(local_308);
        FUN_0067efe0();
        pcVar39 = (code *)(in_XMM0_Da * 5.0);
        local_2d8 = pcVar39;
        FUN_00a104e0(&local_2cc,&local_2d8);
        uVar16 = FUN_006eef60();
        FUN_0067f070(local_300);
        FUN_0067efe0();
        local_2c4 = CONCAT44((float)pcVar39 * 20.0,(uint)local_2c4);
        uVar15 = FUN_00a104e0(local_374,(int)&local_2c4 + 4);
        piVar11 = local_2ec;
        uVar15 = FUN_00a10420(local_330,uVar15);
        uVar47 = 0;
        pTVar46 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
        pTVar45 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar23 = 0;
        uVar16 = FUN_00428b20(1000,0x3b,uVar15,&local_2cc,0,0,uVar16);
        piVar40 = (int *)__RTDynamicCast(uVar16,uVar23,pTVar45,pTVar46,uVar47);
        local_29c = (int *)0x3f800000;
        FUN_00417290(local_31c);
        FUN_00a10480(local_360,piVar11);
        uVar16 = FUN_00a0fe90();
        fVar42 = (float10)FUN_00a10180(uVar16);
        puVar10 = (undefined1 *)0x0;
        local_2b0 = (int *)(float)fVar42;
        if ((float)local_2b0 < 0.0) {
          puVar10 = &DAT_bf800000;
          local_29c = (int *)&DAT_bf800000;
        }
        FUN_0067efe0();
        fVar43 = ((float)puVar10 * 10.0 + 2.0) * (float)local_29c;
        FUN_00435eb0(fVar43);
        iVar18 = FUN_0067f010();
        FUN_00435e90(iVar18 + 0xf);
        uVar23 = 0;
        uVar15 = 0;
        uVar16 = 0;
        pcVar39 = *(code **)(*piVar40 + 0x3c);
        FUN_0067efe0(0,0,0);
        in_XMM0_Da = 1.0;
        uVar16 = FUN_00435ad0(fVar43 * 0.5 + 0.2,uVar16,uVar15,uVar23);
        (*pcVar39)(uVar16,0xffffffff,0xff,0,1);
        (**(code **)(*piVar40 + 0xc))();
        in_ECX = local_2d0;
        local_2b8 = (int *)((int)local_2b8 + -1);
      } while (local_2b8 != (int *)0x0);
      pcVar39 = *(code **)(*local_2d0 + 0x3c);
      uVar16 = FUN_00435b50(0x3f800000,0,0,0,0,0x3f4ccccd,0x3f4ccccd,0x3f4ccccd);
      (*pcVar39)(uVar16,2,0xff,1,1);
    }
    FUN_00930550(0x3f,1);
    FUN_00930390(0x3f,1,1);
    iVar18 = FUN_007e9020(10);
    if (iVar18 == 0) {
      FUN_0042ca00();
      uVar15 = 0;
      uVar16 = FUN_0072fda0(0x44);
      FUN_0075d1d0(uVar16,uVar15);
    }
    goto LAB_007b8998;
  case (undefined1 *)0x3f:
    iVar18 = FUN_007e9020((local_2a1 + 1) * 3);
    piVar11 = (int *)(iVar18 + 2);
    local_29c = piVar11;
    if (piVar11 != (int *)0x0) {
      local_2b8 = in_ECX + 0xcf;
      do {
        FUN_00407480();
        FUN_00813520(local_358,local_2b8,0x42200000,0,0,0);
        uVar16 = FUN_007e90f0();
        FUN_00428b20(5,0x3c,local_358,&DAT_00c7b640,0,0,uVar16);
        piVar11 = (int *)((int)piVar11 + -1);
        in_ECX = local_2d0;
      } while (piVar11 != (int *)0x0);
    }
    break;
  case (undefined1 *)0x40:
    local_2ac = 0;
    FUN_00407480();
    FUN_00428a60();
    FUN_0041af60(local_438,5,0xffffffff,0xffffffff,0,0);
    local_8 = 9;
    piVar11 = (int *)0x0;
    local_2b8 = (int *)0x0;
    iVar18 = FUN_004176f0();
    if (iVar18 == 0) {
LAB_007b6afb:
      uVar15 = 0x21;
      uVar16 = FUN_007e90f0(0x21);
      FUN_007e8f90(uVar16,uVar15);
      local_8 = CONCAT31(local_8._1_3_,0xb);
      uVar16 = FUN_007e90f0();
      FUN_00407480();
      FUN_00407480();
      uVar15 = FUN_00812d00(local_308);
      uVar15 = FUN_00813520(local_300,uVar15,0,0,0,0);
      FUN_00428b20(5,0x14,uVar15,&DAT_00c7b640,0,1,uVar16);
      guard_check_icall();
    }
    else {
      do {
        puVar17 = (undefined4 *)FUN_00417620(piVar11);
        local_2b0 = (int *)*puVar17;
        cVar4 = FUN_00417460();
        if ((((cVar4 == '\0') || (cVar4 = FUN_00417470(), cVar4 != '\0')) ||
            (cVar4 = FUN_005b1930(), cVar4 != '\0')) ||
           (((cVar4 = FUN_00417480(), cVar4 == '\0' || (iVar18 = FUN_005b1940(), 0 < iVar18)) ||
            (cVar4 = FUN_006ee200(), cVar4 == '\0')))) goto switchD_007b66d7_caseD_b;
        uVar9 = FUN_00417270();
        if (uVar9 < 0x47) {
          if (uVar9 == 0x46) {
LAB_007b6844:
            local_2a8 = 5;
          }
          else {
            switch(uVar9) {
            case 10:
              iVar18 = FUN_00417280();
              if ((iVar18 == 4) || (iVar18 = FUN_00417280(), iVar18 == 7)) {
LAB_007b6706:
                local_2a8 = 10;
              }
              else {
                iVar18 = FUN_00417280();
                if (((iVar18 == 6) || (iVar18 = FUN_00417280(), iVar18 == 0xb)) ||
                   (iVar18 = FUN_00417280(), iVar18 == 5)) {
                  local_2a8 = 6;
                }
                else {
                  iVar18 = FUN_00417280();
                  if (iVar18 == 3) goto LAB_007b6844;
                  iVar18 = FUN_00417280();
                  if ((iVar18 == 8) || (iVar18 = FUN_00417280(), iVar18 == 0xc)) {
                    local_2a8 = 2;
                  }
                  else {
                    iVar18 = FUN_00417280();
                    local_2a8 = (uint)(iVar18 != 2) * 2 + 1;
                  }
                }
              }
              break;
            default:
              goto switchD_007b66d7_caseD_b;
            case 0x1e:
              iVar18 = FUN_00417280();
              if (((iVar18 == 3) || (iVar18 = FUN_00417280(), iVar18 == 2)) ||
                 (iVar18 = FUN_00417280(), iVar18 == 4)) goto LAB_007b6706;
              goto LAB_007b6844;
            case 0x28:
              iVar18 = FUN_00417280();
              if ((iVar18 == 2) || (iVar18 = FUN_00417280(), iVar18 == 4)) goto LAB_007b6706;
              iVar18 = FUN_00417280();
              if (iVar18 != 7) goto LAB_007b6844;
              local_2a8 = 10;
              break;
            case 0x45:
              local_2a8 = 7;
            }
          }
LAB_007b684f:
          uVar15 = 0x10;
          uVar16 = FUN_00505b70(0x10);
          FUN_007e8f90(uVar16,uVar15);
          local_8 = CONCAT31(local_8._1_3_,10);
          if (9 < local_2a8) {
            local_29c = (int *)((local_2a8 - 5) / 5);
            local_2a8 = local_2a8 + (int)local_29c * -5;
            do {
              uVar16 = FUN_007e90f0();
              FUN_007e90f0();
              uVar15 = FUN_0067f0d0();
              fVar42 = (float10)FUN_007e9080();
              local_2d8 = (code *)(float)fVar42;
              FUN_004171d0(uVar15);
              local_2c4 = CONCAT44(0x40a00000,(uint)local_2c4);
              uVar15 = FUN_00a104e0(local_374,(int)&local_2c4 + 4);
              uVar23 = FUN_00417290(local_330);
              FUN_00428b20(5,0x14,uVar23,uVar15,0,2,uVar16);
              local_29c = (int *)((int)local_29c - 1);
            } while (local_29c != (int *)0x0);
            local_29c = (int *)0x0;
          }
          if (0 < (int)local_2a8) {
            do {
              uVar16 = FUN_007e90f0();
              FUN_007e90f0();
              uVar15 = FUN_0067f0d0();
              fVar42 = (float10)FUN_007e9080();
              local_2ec = (int *)(float)fVar42;
              FUN_004171d0(uVar15);
              local_2c8 = (int *)0x40a00000;
              uVar15 = FUN_00a104e0(local_368,&local_2c8);
              uVar23 = FUN_00417290(local_398);
              FUN_00428b20(5,0x14,uVar23,uVar15,0,1,uVar16);
              local_2a8 = local_2a8 - 1;
            } while (local_2a8 != 0);
          }
          uVar16 = FUN_006eef60();
          uVar15 = FUN_00417290(local_344);
          piVar11 = (int *)FUN_00428b20(1000,0xf,uVar15,&DAT_00c7b640,0,0,uVar16);
          pcVar39 = *(code **)(*piVar11 + 0x3c);
          uVar16 = FUN_00435b50(0x3f800000,0x40400000,0x4019999a,0x3f800000,0x3f800000,0,0,0);
          (*pcVar39)(uVar16,0xffffffff,0xff,0,1);
          piVar11 = local_2b0;
          cVar4 = FUN_00417220(5,100,0xffffffff);
          if (cVar4 == '\0') {
            (**(code **)(*piVar11 + 0x28))();
          }
          else {
            FUN_0060d1f0(4);
          }
          FUN_006ee750();
          uVar9 = local_2ac + 1;
          local_8 = CONCAT31(local_8._1_3_,9);
          local_2ac = uVar9;
          guard_check_icall();
        }
        else {
          if (300 < uVar9) {
            if (uVar9 != 0x15e) goto switchD_007b66d7_caseD_b;
            goto LAB_007b6844;
          }
          if ((uVar9 == 300) || (uVar9 == 0x5a)) goto LAB_007b6844;
          if (uVar9 == 100) {
            iVar18 = FUN_00417280();
            local_2a8 = -(uint)(iVar18 != 0) & 0xf;
            if (local_2a8 != 0) goto LAB_007b684f;
          }
switchD_007b66d7_caseD_b:
          uVar9 = local_2ac;
          local_2b8 = piVar11;
        }
        piVar11 = (int *)((int)local_2b8 + 1);
        local_2b8 = piVar11;
        piVar40 = (int *)FUN_004176f0();
      } while (piVar11 < piVar40);
      if (uVar9 == 0) goto LAB_007b6afb;
      FUN_007e90f0();
    }
    local_8 = 0xffffffff;
    FUN_004175b0();
    in_ECX = local_2d0;
    break;
  case (undefined1 *)0x41:
    FUN_00440ee0(0x3f800000,0x3c);
    FUN_00703670(0x32);
    local_29c = (int *)FUN_007e9020(6);
    local_2b8 = (int *)FUN_007e90f0();
    piVar11 = local_29c;
    if (local_29c == (int *)0x0) {
      FUN_005b39d0((int)&local_2e8 + 2,0x11c,0x11,0xffffffff,0);
    }
    else {
      if ((((local_29c == (int *)0x1) || (local_29c == (int *)&DAT_00000005)) ||
          (local_29c == (int *)0x2)) &&
         ((FUN_005b39d0((int)&local_2e4 + 2,0xa6,1,0xffffffff,0), piVar11 == (int *)0x2 ||
          (piVar11 == (int *)&DAT_00000005)))) {
        FUN_00704c50(local_2b8);
      }
      if ((piVar11 == (int *)0x3) || (piVar11 == (int *)&DAT_00000005)) {
        FUN_00704b70();
        FUN_005b39d0((int)&local_2f4 + 2,0x69,1,0xffffffff,0);
      }
      if (piVar11 == (int *)&DAT_00000004) {
        FUN_0042a340();
        FUN_00424530();
        uVar16 = FUN_004360f0();
        FUN_009eb980(uVar16);
        FUN_006fdc10(1,0,0);
      }
      else if (piVar11 == (int *)&DAT_00000005) {
        uVar9 = 0;
        iVar18 = FUN_004178d0();
        if (iVar18 != 0) {
          do {
            local_29c = (int *)FUN_00417870(uVar9);
            iVar18 = FUN_00417270();
            if (iVar18 == 0) {
              FUN_005b39d0((int)&local_310 + 2,0x11c,0x11,0xffffffff,0);
            }
            uVar9 = uVar9 + 1;
            uVar41 = FUN_004178d0();
          } while (uVar9 < uVar41);
        }
      }
    }
    break;
  case (undefined1 *)0x42:
    FUN_00407480();
    FUN_004360d0();
    FUN_00930390(0x40,1,1);
    break;
  case (undefined1 *)0x43:
    FUN_00930390(0x41,1,1);
    break;
  case (undefined1 *)0x44:
    FUN_005b39d0((int)&local_2ac + 2,0x221,3,0xffffffff,0);
    break;
  case (undefined1 *)0x45:
    if ((char)local_2ac != '\0') {
      ExceptionList = local_10;
      return puVar10;
    }
    iVar18 = 5;
    if (local_2a1 != 0) {
      iVar18 = 10;
    }
    do {
      FUN_00930390(0x45,1,1);
      iVar18 = iVar18 + -1;
      in_ECX = local_2d0;
    } while (iVar18 != 0);
    goto LAB_007b8998;
  case (undefined1 *)0x46:
    cVar4 = FUN_00930680(0x43);
    if (cVar4 == '\0') {
      FUN_006b6470(0x10a,2,0,0x3f800000);
      FUN_00456860();
      FUN_009ad210(10,3,0);
    }
    FUN_00930550(0x43,1);
    FUN_00930390(0x43,1,1);
    FUN_005b39d0((int)&local_2a8 + 2,0x21,3,0xffffffff,0);
    break;
  case (undefined1 *)0x47:
    uVar15 = 0x2d;
    uVar16 = FUN_007e90f0(0x2d);
    FUN_007e8f90(uVar16,uVar15);
    local_8 = 0xc;
    memset(local_1d4,0,0x1c0);
    local_298 = (int *)FUN_00407480();
    uVar9 = FUN_004176f0();
    local_2a8 = uVar9;
    local_2ac = FUN_0040c2e0();
    local_2c8 = (int *)(local_2ac * uVar9);
    FUN_00428a60();
    FUN_0041af60(local_3c8,1000,0xa1,0xffffffff,0,0);
    local_8 = CONCAT31(local_8._1_3_,0xd);
    if (0 < (int)local_2c8) {
      iVar18 = 0;
      do {
        uVar15 = 0;
        uVar16 = FUN_00812f00(local_308,iVar18);
        cVar4 = FUN_00813360(uVar16,uVar15);
        if (cVar4 != '\0') {
          local_29c = (int *)FUN_00436060(iVar18);
          iVar14 = FUN_007f0800(iVar18);
          if (iVar14 == 0) {
            if (local_29c != (int *)0x0) {
              FUN_004073c0();
              cVar4 = FUN_0070bf80();
              if (cVar4 != '\0') goto LAB_007b6f0b;
            }
            local_2b0 = (int *)0x0;
            iVar14 = FUN_004176f0();
            if (iVar14 != 0) {
              do {
                FUN_00417620(local_2b0);
                uVar16 = FUN_00417290(local_300);
                iVar14 = FUN_00812c90(uVar16);
                if (iVar14 == iVar18) goto LAB_007b6f0b;
                local_2b0 = (int *)((int)local_2b0 + 1);
                piVar11 = (int *)FUN_004176f0();
              } while (local_2b0 < piVar11);
            }
            local_1d4[iVar18] = '\x05';
          }
        }
LAB_007b6f0b:
        iVar18 = iVar18 + 1;
        uVar9 = local_2a8;
        in_ECX = local_2d0;
      } while (iVar18 < (int)local_2c8);
    }
    local_2f4 = (int *)(uVar9 - 1);
    local_29c = (int *)0x1;
    if (1 < (int)local_2f4) {
      iVar18 = uVar9 - 1;
      local_2c4 = CONCAT44(local_2ac - 1,(uint)local_2c4);
      do {
        if (1 < (int)(local_2ac - 1)) {
          pcVar29 = local_1d4 + (int)local_29c;
          pcVar13 = (char *)((int)local_29c + (int)(local_1d4 + uVar9 * 2));
          local_2d8 = (code *)(-1 - uVar9);
          pcVar22 = pcVar29 + uVar9;
          local_2b8 = (int *)(1 - uVar9);
          iVar18 = local_2ac - 2;
          do {
            if ((((*pcVar22 != '\0') &&
                 (uVar9 = local_2a8, *(char *)((int)local_2b8 + (int)pcVar13) != '\0')) &&
                (local_2d8[(int)pcVar13] != (code)0x0)) &&
               ((*pcVar13 != '\0' && (*pcVar29 != '\0')))) {
              *pcVar22 = '2';
            }
            pcVar13 = pcVar13 + uVar9;
            pcVar29 = pcVar29 + uVar9;
            pcVar22 = pcVar22 + uVar9;
            iVar18 = iVar18 + -1;
          } while (iVar18 != 0);
          iVar18 = uVar9 - 1;
        }
        local_29c = (int *)((int)local_29c + 1);
        in_ECX = local_2d0;
      } while ((int)local_29c < iVar18);
    }
    local_2b0 = (int *)0x0;
    do {
      FUN_00424510();
      piVar11 = local_2c8;
      iVar18 = 0;
      local_8 = CONCAT31(local_8._1_3_,0xe);
      bVar3 = false;
      if ((int)local_2c8 < 1) {
LAB_007b73c1:
        thunk_FUN_00426980();
        break;
      }
      do {
        if (local_1d4[iVar18] != '\0') {
          FUN_0049cb60(iVar18,(int)local_1d4[iVar18],0);
          bVar3 = true;
        }
        iVar18 = iVar18 + 1;
      } while (iVar18 < (int)piVar11);
      in_ECX = local_2d0;
      if (!bVar3) goto LAB_007b73c1;
      iVar18 = FUN_0049cbf0(local_21c,uStack_218,uStack_214,uStack_210);
      FUN_00812f00(local_308,iVar18);
      fVar42 = (float10)FUN_007e9080();
      local_29c = (int *)(float)(fVar42 * (float10)36.0 - (float10)18.0);
      fVar42 = (float10)FUN_007e9080();
      local_2b8 = (int *)(float)(fVar42 * (float10)36.0 - (float10)18.0);
      uVar16 = FUN_00a0fe90();
      FUN_00a10420(local_314,uVar16);
      local_2b8 = (int *)0x0;
      iVar14 = iVar18 % (int)local_2a8;
      local_2c4 = CONCAT44(iVar18 / (int)local_2a8,(uint)local_2c4);
      local_29c = (int *)(iVar14 + -2);
      puVar17 = (undefined4 *)FUN_0041cb80();
      pcVar39 = (code *)*puVar17;
      local_2e4 = (int *)(iVar14 + 2);
      local_2b8 = local_2f4;
      local_2d8 = pcVar39;
      local_29c = local_2e4;
      piVar11 = (int *)FUN_0041cb60();
      if ((int)pcVar39 <= *piVar11) {
        local_2e8 = (int *)((int)local_2c4._4_4_ - 2);
        piVar11 = (int *)((int)local_2c4._4_4_ + 2);
        local_2ec = piVar11;
        do {
          local_2b8 = (int *)0x0;
          local_29c = local_2e8;
          piVar40 = (int *)FUN_0041cb80();
          iVar18 = *piVar40;
          local_2b8 = (int *)(local_2ac - 1);
          local_2c4 = CONCAT44(iVar18,(uint)local_2c4);
          local_29c = piVar11;
          piVar40 = (int *)FUN_0041cb60();
          if (iVar18 <= *piVar40) {
            pcVar39 = local_2d8 + iVar18 * local_2a8;
            do {
              if (local_1d4[(int)pcVar39] != '\0') {
                FUN_00812f00(local_358,pcVar39);
                fVar42 = (float10)FUN_00a0ff90(local_314);
                local_29c = (int *)(float)fVar42;
                bVar5 = 0;
                if (5625.0 < (float)local_29c) {
                  local_1d4[(int)pcVar39] = '\x01';
                }
                else {
                  if ((code *)0x1bf < pcVar39) {
                    uVar44 = FUN_00aef86f();
                    out((short)((uint6)uVar44 >> 0x20),(int)uVar44);
                    bVar7 = *unaff_EBX;
                    bVar25 = (byte)((uint)unaff_EBX >> 8);
                    *unaff_EBX = *unaff_EBX - bVar25;
                    iVar18 = ((int)uVar44 + -0x1a007b29) - (uint)(bVar7 < bVar25);
                    bVar7 = *unaff_EBX;
                    puVar19 = (uint *)CONCAT22((short)((uint)unaff_EBX >> 0x10),
                                               CONCAT11(bVar25 - bVar7,(char)unaff_EBX));
                    cVar4 = (char)iVar18;
                    bVar6 = cVar4 + 0x57;
                    bVar5 = 9 < (bVar6 & 0xf) | bVar5;
                    piVar11 = (int *)CONCAT31((int3)(CONCAT22((short)((uint)iVar18 >> 0x10),
                                                              CONCAT11(0x2e,bVar6)) >> 8),
                                              bVar6 + bVar5 * -6 +
                                              (0x99 < bVar6 || (byte)(cVar4 + 0x85U) < 0x2e) * -0x60
                                             );
                    *piVar11 = *piVar11 << 0x1b;
                    *(byte *)piVar11 = (char)*piVar11 + (bVar25 - bVar7);
                    *puVar19 = *puVar19 ^ (uint)pcVar39;
                    puVar19 = (uint *)((uint)piVar11 | 0x5b007b32);
                    uVar41 = *puVar19;
                    puVar10 = (undefined1 *)puVar19[1];
                    iVar36 = puVar19[2];
                    puVar33 = (uint *)puVar19[4];
                    puVar30 = (undefined6 *)puVar19[5];
                    uVar23 = puVar19[6];
                    puVar35 = puVar19 + 8;
                    uVar9 = *puVar33;
                    *puVar33 = *puVar33 << 0x1b;
                    uVar15 = uRamea007b34;
                    puVar17 = (undefined4 *)(uVar41 ^ uVar9 ^ *puVar33);
                    bVar7 = (byte)uRamea007b34 ^ 0x7b;
                    *(char *)((int)puVar17 + 0x36) = *(char *)((int)puVar17 + 0x36) + (char)puVar33;
                    iVar18 = iVar36 + -1;
                    bVar5 = 9 < (bVar7 & 0xf) | bVar5;
                    pcVar22 = (char *)(puVar17 + 1);
                    uVar16 = in((short)puVar30);
                    *puVar17 = uVar16;
                    uVar26 = (undefined2)((uint)uVar23 >> 0x10);
                    cVar4 = (char)uVar23;
                    bVar6 = (char)((uint)uVar23 >> 8) + (char)puVar30;
                    puVar24 = (uint *)CONCAT22(uVar26,CONCAT11(bVar6,cVar4));
                    *(byte *)(puVar24 + 0x2401ec9) =
                         (char)puVar24[0x2401ec9] + (char)((uint)uVar15 >> 8) + bVar5;
                    puVar20 = (uint *)(CONCAT31((int3)((uint)uVar15 >> 8),bVar7 + bVar5 * '\x06') &
                                      0x25a3000b);
                    puRama3007b25 = puVar20;
                    *puVar20 = *puVar20 >> 0x1b;
                    iVar14 = (int)puVar20 + 1;
                    cVar21 = (char)((uint)puVar33 >> 8);
                    if (iVar14 == 0 || (int)puVar20 < -1) {
                      iVar18 = CONCAT31((int3)((uint)puVar30 >> 8),0x41);
                      *pcVar22 = *pcVar22 + cVar21;
                      out(*puVar10,(short)iVar18);
                      uVar44 = *(undefined6 *)pcVar22;
                      puVar19[7] = (uint)(puVar19 + 8);
                      puVar33 = (uint *)((int)puVar33 + 1);
                      *puVar24 = *puVar24 & (uint)uVar44;
                      puVar30 = (undefined6 *)(iVar18 + 2);
                      uVar16 = in((short)puVar30);
                      puVar10 = (undefined1 *)puVar19[7];
                      bVar3 = (bool)(9 < ((byte)uVar16 & 0xf) | 9 < ((byte)iVar14 & 0xf) | bVar5);
                      uVar9 = CONCAT31((int3)((uint)uVar16 >> 8),(byte)uVar16 + bVar3 * '\x06') &
                              0xffffff0f;
                      iVar14 = CONCAT22((short)(uVar9 >> 0x10),
                                        CONCAT11((char)((uint)uVar16 >> 8) + bVar3,(char)uVar9));
                      if (bVar3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                        halt_baddata();
                      }
                      pcVar22 = (char *)*puVar30;
                      bVar5 = 0;
                      iVar18 = iVar36;
                      if ((POPCOUNT((char)((uint)puVar33 >> 8) - *(char *)puVar33) & 1U) != 0) {
                        iVar18 = -0x4dff84c2;
                        bVar5 = 0;
                        goto code_r0x007b8acd;
                      }
code_r0x007b8b02:
                      puVar17 = (undefined4 *)(*puVar33 * 0x21);
                      uVar26 = SUB42(puVar30,0);
                      uVar16 = in(uVar26);
                      *puVar17 = uVar16;
                      bVar3 = (bool)(9 < ((byte)iVar14 & 0xf) | bVar5);
                      uVar9 = CONCAT31((int3)((uint)iVar14 >> 8),(byte)iVar14 + bVar3 * -6) &
                              0xffffff0f;
                      uVar8 = (undefined1)uVar9;
                      pcVar22 = (char *)CONCAT22((short)(uVar9 >> 0x10),
                                                 CONCAT11((char)((uint)iVar14 >> 8) - bVar3,uVar8));
                      uVar16 = in(uVar26);
                      puVar17[1] = uVar16;
                      *(int *)((int)puVar35 + -4) = iVar18;
                      uVar16 = in(uVar26);
                      puVar17[2] = uVar16;
                      if (bVar3) {
code_r0x007b8b8a:
                        *(char *)puVar33 = (char)*puVar33 + (char)puVar30;
                      }
                      else {
                        out(uVar26,uVar8);
                      }
                      uRam42007b4c = SUB41(pcVar22,0);
                      *pcVar22 = *pcVar22 + (char)puVar30;
                      goto code_r0x007b8bd9;
                    }
                    *(char *)(iVar36 + -0x4dff84c3) = *(char *)(iVar36 + -0x4dff84c3) + cVar21;
code_r0x007b8acd:
                    puVar35 = (uint *)((int)puVar19 + 0x1f);
                    bVar5 = 9 < (((byte)iVar14 ^ 0x4d) & 0xf) | bVar5;
                    uVar9 = CONCAT31((int3)((uint)iVar14 >> 8),
                                     ((byte)iVar14 ^ 0x4d) + bVar5 * '\x06') & 0xffffff0f;
                    bVar7 = (byte)uVar9;
                    cVar21 = (char)((uint)iVar14 >> 8) + bVar5;
                    iVar14 = CONCAT22((short)(uVar9 >> 0x10),CONCAT11(cVar21,bVar7));
                    if (0 < (int)puVar10) {
                      return (undefined1 *)((int)puVar19 + 0x1f);
                    }
                    pbVar37 = (byte *)*(undefined6 *)(iVar18 + 0x7b);
                    bVar25 = bVar6 + bVar7;
                    cVar27 = (char)puVar30;
                    if (CARRY1(bVar6,bVar7) || bVar25 == 0) {
                      pcVar22[0x7b] = pcVar22[0x7b] + cVar21 + CARRY1(bVar6,bVar7);
                      goto code_r0x007b8bd9;
                    }
                    bVar6 = *pbVar37;
                    *pbVar37 = *pbVar37 + bVar25;
                    if (!CARRY1(bVar6,bVar25) && *pbVar37 != 0) goto code_r0x007b8bd9;
                    pcVar13 = (char *)(iVar14 + (int)pcVar22 * 2);
                    *pcVar13 = *pcVar13 + cVar27;
                    uVar34 = (undefined2)((uint)puVar33 >> 0x10);
                    bVar6 = (byte)((uint)puVar33 >> 8) ^ *(byte *)(iVar14 + 0x7b);
                    puVar33 = (uint *)CONCAT22(uVar34,CONCAT11(bVar6,0x75));
                    cVar32 = (char)((uint)puVar30 >> 8);
                    cVar31 = cVar32 + 'u';
                    if (cVar31 < '\0') {
                      iVar14 = CONCAT31((int3)((uint)iVar14 >> 8),bVar7 + 0x10);
code_r0x007b8bc2:
                      iVar14 = CONCAT31((int3)((uint)iVar14 >> 8),(char)iVar14 + '\b');
code_r0x007b8bc6:
                      iVar14 = CONCAT31((int3)((uint)iVar14 >> 8),(char)iVar14 + '\b');
                    }
                    else {
                      pcVar13 = (char *)(iVar14 + -0x28ff8487);
                      *pcVar13 = *pcVar13 + bVar7;
                      if ((POPCOUNT(*pcVar13) & 1U) == 0) goto code_r0x007b8bc2;
                      pcVar13 = (char *)CONCAT22(uVar26,CONCAT11(bVar25 * '\x02',cVar4));
                      if ((POPCOUNT(bVar25 * '\x02') & 1U) == 0) goto code_r0x007b8bc6;
                      cVar2 = *pcVar13;
                      *pcVar13 = *pcVar13 + cVar27;
                      if (SCARRY1(cVar2,cVar27) == *pcVar13 < '\0') {
                        pcVar29 = pcVar13 + 0x38007b7c;
                        cVar2 = *pcVar29;
                        *pcVar29 = *pcVar29 + cVar21;
                        if (SCARRY1(cVar2,cVar21) == *pcVar29 < '\0') goto code_r0x007b8bd9;
                        pbVar1 = pbVar37 + 0x38007b7e;
                        bVar7 = *pbVar1;
                        *pbVar1 = *pbVar1 + 0x75;
                        if (*pbVar1 != 0 && SCARRY1(bVar7,'u') == (char)*pbVar1 < '\0') {
code_r0x007b8be2:
                          pcVar39 = (code *)swi(3);
                          puVar10 = (undefined1 *)(*pcVar39)();
                          return puVar10;
                        }
                        pcVar22 = (char *)((int)pcVar22 * 3 + 0x7b);
                        *pcVar22 = *pcVar22 + bVar6;
                        cVar32 = cVar32 + -0x16;
                        puVar30 = (undefined6 *)(uint)CONCAT11(cVar32,cVar27);
                        if (cVar32 != '\0' && -0x76 < cVar31) goto code_r0x007b8be2;
                        pbVar37 = pbVar37 + -0x80;
                        *pbVar37 = *pbVar37 + cVar4;
                        if (pcVar13 != (char *)0x1 && *pbVar37 != 0) {
                          *(undefined4 *)((int)puVar19 + 0x1b) = 0xe9007b5f;
                          iVar14 = in(0x65);
                          goto code_r0x007b8b02;
                        }
                        LOCK();
                        bVar5 = *(byte *)(in_GS_OFFSET + (int)puVar33);
                        *(byte *)(in_GS_OFFSET + (int)puVar33) = bVar6;
                        puVar33 = (uint *)CONCAT22(uVar34,CONCAT11(bVar5,0x75));
                        UNLOCK();
                        pcVar22 = (char *)(iVar14 + -1);
                        puVar30 = (undefined6 *)((int)puVar30 + -1);
                        goto code_r0x007b8b8a;
                      }
                    }
                    iVar18 = CONCAT31((int3)((uint)iVar14 >> 8),(char)iVar14 + '\x04');
                    piVar11 = (int *)((int)puVar19 + iVar18 + 0x1f);
                    *piVar11 = *piVar11 + iVar18;
code_r0x007b8bd9:
                    pcVar39 = (code *)swi(3);
                    puVar10 = (undefined1 *)(*pcVar39)();
                    return puVar10;
                  }
                  local_1d4[(int)pcVar39] = '\0';
                  uVar16 = FUN_007e90f0();
                  FUN_00407480();
                  uVar15 = FUN_00812f00(local_374,pcVar39);
                  piVar11 = (int *)FUN_00428b20(1000,0xb1,uVar15,&DAT_00c7b640,local_2d0,1,uVar16);
                  FUN_00435e90(local_2b0);
                  (**(code **)(*piVar11 + 0xc))();
                  iVar18 = (int)local_2c4._4_4_;
                }
              }
              pcVar39 = pcVar39 + local_2a8;
              local_29c = local_2ec;
              iVar18 = iVar18 + 1;
              local_2b8 = (int *)(local_2ac - 1);
              local_2c4 = CONCAT44(iVar18,(uint)local_2c4);
              piVar40 = (int *)FUN_0041cb60();
              piVar11 = local_2ec;
            } while (iVar18 <= *piVar40);
          }
          local_29c = local_2e4;
          pcVar39 = local_2d8 + 1;
          local_2b8 = local_2f4;
          local_2d8 = pcVar39;
          piVar40 = (int *)FUN_0041cb60();
        } while ((int)pcVar39 <= *piVar40);
      }
      uVar16 = FUN_007e90f0();
      in_ECX = local_2d0;
      piVar11 = (int *)FUN_00428b20(1000,0xb1,local_314,&DAT_00c7b640,local_2d0,0,uVar16);
      FUN_00435e90(local_2b0);
      (**(code **)(*piVar11 + 0xc))();
      thunk_FUN_00426980();
      local_2b0 = (int *)((int)local_2b0 + 5);
    } while ((int)local_2b0 < 0x23);
    FUN_004175b0();
    local_8 = 0xffffffff;
    guard_check_icall();
    break;
  case (undefined1 *)0x48:
    FUN_00424530();
    local_2b8 = (int *)FUN_0042c7f0();
    if (0 < (int)local_2b8) {
      iVar18 = 0;
      do {
        FUN_00424530();
        piVar11 = (int *)FUN_005cbe00(iVar18);
        if (((char)piVar11[1] == '\0') && (0 < *piVar11)) {
          FUN_00424530();
          iVar14 = FUN_005cbe00(iVar18);
          local_29c = *(int **)(iVar14 + 8);
          cVar4 = FUN_007ce2a0(local_29c,0);
          if (cVar4 != '\0') {
            FUN_0042ca00();
            piVar11 = (int *)FUN_0072fd10(local_29c);
            if ((*piVar11 != 3) && (piVar11 = (int *)FUN_0042c810(local_29c), 0 < *piVar11)) {
              FUN_0078fec0(iVar18,1);
              FUN_007ab380(local_29c,"Pickup","PlayerPickupSparkle");
              FUN_00930550(0x46,1);
              FUN_00930390(0x46,1,1);
              goto LAB_007b8998;
            }
          }
        }
        iVar18 = iVar18 + 1;
      } while (iVar18 < (int)local_2b8);
    }
    break;
  case (undefined1 *)0x49:
    FUN_00424530();
    uVar15 = 1;
    uVar16 = 0x1d;
LAB_007b34ad:
    iVar18 = FUN_007484c0(uVar16,0,piVar11,uVar15);
    if (-1 < iVar18) {
      FUN_00424530();
      FUN_00428ae0(0xffffffff);
      FUN_006fd7c0(iVar18,0xffffffff,3,in_ECX,0xffffffff);
      goto LAB_007b8998;
    }
    break;
  case (undefined1 *)0x4a:
    cVar4 = FUN_00930680(0x42);
    if (cVar4 == '\0') {
      FUN_00456860();
      FUN_009ad210(0x2b,0,0);
    }
    FUN_00930550(0x42,1);
    FUN_00930390(0x42,1,1);
    if ((0 < in_ECX[0x4d0]) && (iVar18 = FUN_007cafe0(), iVar18 == 0)) {
      FUN_00417850();
      cVar4 = FUN_00429550();
      if (cVar4 == '\0') {
        iVar18 = in_ECX[0x4d0];
        in_ECX[0x4d0] = 0;
        iVar18 = iVar18 / 2;
        in_ECX[0x762] = in_ECX[0x762] + iVar18;
        in_ECX[0x763] = in_ECX[0x763] << ((byte)iVar18 & 0x1f) | (1 << ((byte)iVar18 & 0x1f)) - 1U;
        FUN_007c9ea0();
        in_ECX[0x7b5] = iVar18;
        break;
      }
    }
    FUN_00417850();
    cVar4 = FUN_00429550();
    if (cVar4 != '\0') {
      in_ECX[0x762] = in_ECX[0x762] + in_ECX[0x4d1];
      in_ECX[0x4d0] = 0;
      in_ECX[0x4d1] = 0;
    }
    break;
  case (undefined1 *)0x4b:
    FUN_006b6470(0x109,2,0,0x3f800000);
    uVar16 = FUN_007e90f0();
    FUN_00407480();
    uVar15 = FUN_00813520(local_308,in_ECX + 0xcf,0x42200000,0,0,0);
    piVar11 = (int *)0xa;
LAB_007b31f0:
    FUN_00428b20(6,piVar11,uVar15,&DAT_00c7b640,0,0,uVar16);
    FUN_004173e0(4,0);
    break;
  case (undefined1 *)0x4c:
    FUN_00407480();
    local_29c = (int *)FUN_00812c90(in_ECX + 0xcf);
    if (-1 < (int)local_29c) {
      FUN_00407480();
      uVar16 = FUN_006eef60();
      FUN_007ebca0(local_29c,0x12,0,uVar16,0);
      FUN_00407480();
      local_29c = (int *)FUN_00436060(local_29c);
      if (((local_29c != (int *)0x0) && (iVar18 = FUN_004073c0(), iVar18 == 0x12)) &&
         (iVar18 = FUN_0043eec0(), iVar18 == 0)) {
        FUN_00424530();
        FUN_00428a80(0xd,1);
        uVar16 = FUN_006eef60();
        uVar15 = FUN_00709df0(local_308);
        piVar11 = (int *)FUN_00428b20(1000,0xf,uVar15,&DAT_00c7b640,0,0,uVar16);
        (**(code **)(*piVar11 + 0xc))();
      }
    }
    break;
  case (undefined1 *)0x4d:
    FUN_005b39d0((int)&local_298 + 2,0x244,1,0xffffffff,0);
    break;
  case (undefined1 *)0x4e:
    iVar18 = FUN_007e9020(0x14);
    local_2b8 = (int *)(iVar18 + 1);
    local_29c = (int *)0x0;
    if (local_2b8 != (int *)0x0) {
      do {
        uVar16 = FUN_007e90f0();
        FUN_00407480();
        uVar15 = FUN_00813520(local_308,in_ECX + 0xcf,0x42200000,0,0,0);
        piVar11 = (int *)FUN_00428b20(5,10,uVar15,&DAT_00c7b640,in_ECX,1,uVar16);
        FUN_005b19f0(local_29c);
        (**(code **)(*piVar11 + 0xc))();
        local_29c = (int *)((int)local_29c + 1);
      } while (local_29c < local_2b8);
    }
    break;
  case (undefined1 *)0x4f:
    if (-1 < (char)(byte)param_2) {
      cVar4 = (char)in_ECX[0x824];
      if (cVar4 == '\x01') {
        FUN_007b2230(in_ECX[0x825],0x180);
      }
      else if (cVar4 == '\0') {
        FUN_007c4180(in_ECX[0x825],in_ECX[0x826],0x180);
        if (in_ECX[0x55d] != 0) {
          FUN_007584b0();
          FUN_00763570();
        }
      }
      else if (cVar4 == '\x02') {
        FUN_005b39d0((int)&local_298 + 2,in_ECX[0x825],0x484,0xffffffff,in_ECX[0x826]);
        FUN_005ca470(in_ECX[0x825],0);
        goto LAB_007b8998;
      }
    }
    break;
  case (undefined1 *)0x50:
    FUN_00407480();
    FUN_00428a60();
    FUN_0041af60(&local_20c,5,100,0xffffffff,0,0);
    local_8 = 0xf;
    piVar11 = (int *)0x0;
    local_29c = (int *)0x0;
    iVar18 = FUN_004176f0();
    if (iVar18 != 0) {
      do {
        FUN_00417620(piVar11);
        cVar4 = FUN_00417470();
        if ((((cVar4 == '\0') && (iVar18 = FUN_00417280(), iVar18 != 0)) &&
            ((local_2b8 = (int *)FUN_00435e30(), local_2b8 != (int *)0x0 &&
             ((iVar18 = FUN_005b1980(), iVar18 == 0 || (iVar18 = FUN_005b1940(), iVar18 < 0)))))) &&
           (cVar4 = FUN_006ee200(), cVar4 != '\0')) {
          FUN_00407480();
          uVar16 = FUN_007e90f0();
          uVar16 = FUN_007ec080(uVar16,0);
          FUN_006daca0(uVar16);
          uVar16 = FUN_006eef60();
          uVar15 = FUN_00417290(local_308);
          piVar11 = (int *)FUN_00428b20(1000,0xf,uVar15,&DAT_00c7b640,0,0,uVar16);
          (**(code **)(*piVar11 + 0xc))();
        }
        local_29c = (int *)((int)local_29c + 1);
        piVar40 = (int *)FUN_004176f0();
        piVar11 = local_29c;
        in_ECX = local_2d0;
      } while (local_29c < piVar40);
    }
    local_8 = 0xffffffff;
    FUN_004175b0();
    break;
  case (undefined1 *)0x51:
    FUN_00930390(0x72,1,1);
    break;
  case (undefined1 *)0x52:
    FUN_009568e0(0xcc,2,0,0x3f800000);
    local_2b0 = (int *)0x0;
    do {
      FUN_00424530();
      FUN_00424530();
      uVar16 = FUN_004360e0();
      cVar4 = FUN_0074cd70(uVar16,local_2b0);
      if (cVar4 != '\0') {
        FUN_00424530();
        FUN_00424530();
        uVar16 = FUN_004360e0();
        FUN_0074d010(uVar16,local_2b0);
      }
      FUN_00407480();
      piVar11 = local_2b0;
      local_29c = (int *)FUN_00436020(local_2b0);
      if (((local_29c != (int *)0x0) && (cVar4 = FUN_0056ff60(0x10), cVar4 == '\0')) &&
         (cVar4 = FUN_00710480(in_ECX,1), cVar4 == '\0')) {
        FUN_00710dd0();
        FUN_0070fb60(0,0);
      }
      local_2b0 = (int *)((int)piVar11 + 1);
    } while ((int)local_2b0 < 8);
    FUN_00407480();
    FUN_004360d0();
    FUN_009302e0(0xaf,1,1);
    break;
  case (undefined1 *)0x53:
    FUN_0042ca00();
    uVar16 = FUN_0072fd10(0x2c1);
    FUN_00435f80(uVar16);
    local_458 = 0x5a - local_458;
    FUN_00930220(local_460,1,1);
    FUN_00930390(0x80,1,1);
    FUN_00407480();
    FUN_007ea260(0x5a);
    FUN_005b39d0((int)&local_2d0 + 2,0x2c1,9,0xffffffff,0);
    break;
  case (undefined1 *)0x54:
    FUN_00930390(0x73,1,1);
    FUN_006b6470(0x25,2,0,0x3f800000);
    FUN_006b6470(0x95,2,0,0x3fc00000);
    uVar16 = FUN_006eef60();
    piVar11 = (int *)FUN_00428b20(1000,0xc3,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,1,uVar16);
    FUN_00435e90(0x24);
    FUN_006a92a0(in_ECX);
    (**(code **)(*piVar11 + 0xc))();
    break;
  case (undefined1 *)0x55:
    local_29c = (int *)&DAT_0000000f;
    do {
      FUN_00407480();
      FUN_0043eed0(&local_2b4);
      FUN_00407480();
      FUN_0067efe0();
      local_2d8 = (code *)(-80.0 - in_XMM0_Da * 120.0);
      FUN_0067f070(local_308);
      local_2b8 = (int *)0x447a0000;
      uVar16 = FUN_00a104e0(local_300,&local_2b8);
      uVar16 = FUN_00a10420(local_374,uVar16);
      uVar16 = FUN_00436090(local_330,uVar16,local_2d8);
      FUN_007dd3b0(uVar16);
      uVar16 = FUN_006eef60();
      piVar11 = (int *)FUN_00428b20(1000,0xc5,&local_2b4,&DAT_00c7b640,in_ECX,0,uVar16);
      local_2d8 = *(code **)(*piVar11 + 0x40);
      cVar4 = FUN_007706e0(0xf7,0);
      if (cVar4 == '\0') {
        in_XMM0_Da = 1.0;
      }
      else {
        in_XMM0_Da = 2.0;
      }
      (*local_2d8)(in_XMM0_Da);
      iVar18 = FUN_0067f010();
      FUN_00435e90(iVar18 + 300);
      uVar16 = FUN_0067f010();
      FUN_00435e60(uVar16);
      (**(code **)(*piVar11 + 0xc))();
      local_29c = (int *)((int)local_29c + -1);
    } while (local_29c != (int *)0x0);
    break;
  case (undefined1 *)0x56:
    FUN_0042ca00();
    uVar16 = FUN_0072fd10(0x2c0);
    FUN_00435f80(uVar16);
    local_388 = 300;
    FUN_00930220(local_390,1,1);
    FUN_006b6470(0x250,2,0,0x3f800000);
    FUN_006b6470(0x28a,2,0,0x3f800000);
    FUN_00407480();
    FUN_007eb870();
    break;
  case (undefined1 *)0x57:
    FUN_00417850();
    cVar4 = FUN_00429550();
    iVar18 = 0xf0;
    if (cVar4 != '\0') {
      iVar18 = 0x5a;
    }
    in_ECX[0x63d] = iVar18;
    FUN_0042ca00();
    uVar15 = 0;
    uVar16 = FUN_0072fda0(0x1f);
    FUN_0075d1d0(uVar16,uVar15);
    break;
  case (undefined1 *)0x58:
    FUN_00930550(0x71,0xffffffff);
    FUN_00930390(0x71,1,1);
    pcVar39 = *(code **)(*in_ECX + 0x24);
    uVar16 = FUN_00435c70();
    (*pcVar39)(uVar16);
    in_ECX[0x5aa] = 0;
    in_ECX[0x5ab] = 0;
    in_ECX[0x59f] = 0;
    in_ECX[0x5a0] = 0;
    goto LAB_007b8998;
  case (undefined1 *)0x59:
    FUN_00407480();
    FUN_004360d0();
    FUN_009302e0(0x192,1,1);
    FUN_005b39d0((int)&local_2d0 + 2,0x69,1,0xffffffff,0);
    FUN_005b39d0((int)&local_298 + 2,0xa6,1,0xffffffff,0);
    FUN_00407480();
    FUN_004360d0();
    FUN_009304a0(0x192,0xffffffff);
    break;
  case (undefined1 *)0x5a:
    FUN_007d87a0();
    FUN_00930550(0x70,0xffffffff);
    FUN_00930390(0x70,1,2);
    iVar18 = FUN_004253b0();
    if (iVar18 != 10) {
      FUN_009302e0(0x139,1,1);
      FUN_0040c340("Shimmer");
      local_8 = 0x10;
      FUN_00759f50(0x139,1,&uStack_244,0xffffffff,0);
      local_8 = 0xffffffff;
      thunk_FUN_0040d040();
    }
    break;
  case (undefined1 *)0x5b:
    FUN_00424510();
    local_8 = 0x11;
    FUN_0042a330();
    iVar18 = FUN_00732c70(0x1c);
    local_2b0 = (int *)(iVar18 + 4);
    local_2c8 = (int *)0x0;
    iVar18 = FUN_00414410();
    if (iVar18 != 0) {
      do {
        iVar18 = FUN_004143f0(local_2c8);
        if (*(char *)(iVar18 + 0x14) != '\0') {
          FUN_00417850();
          cVar4 = FUN_00429550();
          if (cVar4 != '\0') {
            FUN_00417850();
            piVar11 = (int *)FUN_004176f0();
            pcVar39 = *(code **)(*piVar11 + 0x30);
            puVar17 = (undefined4 *)FUN_004143f0(local_2c8);
            cVar4 = (*pcVar39)(*puVar17);
            if (cVar4 != '\0') goto LAB_007b81fb;
          }
          FUN_0042ca00();
          puVar17 = (undefined4 *)FUN_004143f0(local_2c8);
          piVar11 = (int *)FUN_0072fd10(*puVar17);
          if ((piVar11 != (int *)0x0) && (*piVar11 == 4)) {
            cVar4 = FUN_005b1500(0x8000000,0);
            if ((cVar4 == '\0') || (cVar4 = FUN_007706e0(piVar11[1],0), cVar4 == '\0')) {
              FUN_0042c850(piVar11 + 1);
            }
          }
        }
LAB_007b81fb:
        piVar40 = (int *)((int)local_2c8 + 1);
        local_2c8 = piVar40;
        piVar11 = (int *)FUN_00414410();
        in_ECX = local_2d0;
      } while (piVar40 < piVar11);
    }
    cVar4 = FUN_004bc660();
    if (cVar4 == '\0') {
      uVar16 = FUN_00417840();
      uVar16 = FUN_007e9020(uVar16);
      puVar17 = (undefined4 *)FUN_0042c810(uVar16);
      piVar11 = (int *)*puVar17;
      local_29c = piVar11;
      FUN_0042ca00();
      uVar16 = FUN_0072fd10(piVar11);
      if ((param_2 & 0x800) == 0) {
        FUN_004178e0();
        FUN_009a2d20(in_ECX,uVar16);
      }
      FUN_009568e0(0x80,2,0,0x3f800000);
      FUN_007ab380(local_29c,"Pickup","PlayerPickupSparkle");
      FUN_0075e050(uVar16,0xffffffff,0,0,0xffffffff);
      local_2de = 0;
    }
    local_8 = 0xffffffff;
    FID_conflict__Tidy();
    break;
  case (undefined1 *)0x5c:
    iVar18 = FUN_007e9020(0x19);
    local_2b8 = (int *)(iVar18 + 1);
    local_29c = (int *)0x0;
    if (local_2b8 != (int *)0x0) {
      do {
        uVar16 = FUN_007e90f0();
        FUN_00407480();
        uVar15 = FUN_00813520(local_308,in_ECX + 0xcf,0x42200000,0,0,0);
        piVar11 = (int *)FUN_00428b20(5,0x14,uVar15,&DAT_00c7b640,in_ECX,0,uVar16);
        FUN_005b19f0(local_29c);
        (**(code **)(*piVar11 + 0xc))();
        local_29c = (int *)((int)local_29c + 1);
      } while (local_29c < local_2b8);
    }
    break;
  case (undefined1 *)0x5d:
    local_29c = (int *)0x0;
    FUN_00417850();
    FUN_00429550();
    local_2b8 = in_ECX + 0xcf;
    do {
      uVar16 = FUN_006eef60();
      iVar18 = FUN_007e9020(5);
      uVar15 = FUN_0067f070(local_308);
      uVar15 = FUN_00a10420(local_300,uVar15);
      in_ECX = local_2d0;
      piVar11 = (int *)FUN_00428b20(3,0x2b,uVar15,&DAT_00c7b640,local_2d0,iVar18 + 1,uVar16);
      (**(code **)(*piVar11 + 0xc))();
      piVar11 = (int *)((int)local_29c + 1);
      local_29c = piVar11;
      FUN_00417850();
      cVar4 = FUN_00429550();
      iVar18 = 0xf;
      if (cVar4 != '\0') {
        iVar18 = 10;
      }
    } while ((int)piVar11 < iVar18);
    break;
  case (undefined1 *)0x5e:
    FUN_00417860();
    local_29c = (int *)FUN_009b9cd0(0x10);
    FUN_007a6450(in_ECX[0x586],0);
    FUN_006a92a0(in_ECX);
    uVar16 = FUN_00a0fe90();
    uVar16 = FUN_00a10420(local_300,uVar16);
    FUN_004288f0(uVar16);
    FUN_004361c0();
    FUN_00930390(0x78,1,1);
    FUN_007cbcd0();
    FUN_007bc740();
    FUN_007ca840(1);
    FUN_00758a70(2,1,0);
    uVar16 = FUN_006eef60();
    puVar10 = local_440;
    goto LAB_007b850e;
  case (undefined1 *)0x5f:
    local_29c = (int *)&DAT_00000006;
    do {
      FUN_005cbd00(0x2ad);
      FUN_0042ca00();
      FUN_00424530();
      iVar18 = FUN_00417840();
      iVar18 = FUN_007e9020(iVar18 + -1);
      local_2b8 = (int *)(iVar18 + 1);
      FUN_0042ca00();
      piVar11 = (int *)FUN_0072fd10((int *)(iVar18 + 1));
      if (((piVar11 == (int *)0x0) || (cVar4 = FUN_0072fe30(local_2b8), cVar4 == '\0')) ||
         (*piVar11 != 3)) {
        FUN_0042ca00();
        piVar11 = (int *)FUN_0072fd10(0x248);
      }
      if ((piVar11[0x33] == 0) || (*(short *)(piVar11[0x33] + 400) < 1)) {
        FUN_0042ca00();
        piVar11 = (int *)FUN_0072fd10(0x248);
      }
      FUN_005c93b0(piVar11[1],in_ECX + 0xcf,1,0);
      local_29c = (int *)((int)local_29c + -1);
    } while (local_29c != (int *)0x0);
    FUN_00956940(0x1d7,in_ECX + 0xcf,2,0,0x3f800000);
    break;
  case (undefined1 *)0x60:
    FUN_00417860();
    piVar11 = (int *)FUN_009b9cd0(0x14);
    local_29c = piVar11;
    FUN_007a6450(in_ECX[0x586],0);
    FUN_006a92a0(in_ECX);
    uVar16 = FUN_00a0fe90();
    uVar16 = FUN_00a10420(local_308,uVar16);
    FUN_004288f0(uVar16);
    FUN_004361c0();
    FUN_00930390(0x79,1,1);
    FUN_007cbcd0();
    FUN_007bc740();
    uVar16 = FUN_005cbd00(0x2bf);
    local_2c8 = piVar11 + 0x77b;
    local_2c4 = CONCAT44(uVar16,(uint)local_2c4);
    FUN_005b16f0(1);
    local_2d8 = (code *)FUN_00424530();
    FUN_004561a0(&local_298);
    uVar16 = FUN_00456190(&local_2ec);
    cVar4 = FUN_0042c710(uVar16);
    while (cVar4 != '\0') {
      iVar18 = FUN_0040c3a0();
      if (*(char *)(iVar18 + 4) == '\0') {
        iVar18 = FUN_0040c3a0();
        piVar11 = (int *)FUN_0042c810(*(undefined4 *)(iVar18 + 8));
        if (0 < *piVar11) {
          FUN_0042ca00();
          iVar18 = FUN_0040c3a0();
          piVar11 = (int *)FUN_0072fd10(*(undefined4 *)(iVar18 + 8));
          if (*piVar11 != 3) {
            uVar16 = 0;
            iVar18 = FUN_0040c3a0(0);
            cVar4 = FUN_007ce2a0(*(undefined4 *)(iVar18 + 8),uVar16);
            if (cVar4 != '\0') {
              puVar17 = (undefined4 *)FUN_0040c3a0();
              local_248 = *puVar17;
              uStack_244 = puVar17[1];
              uStack_23c = puVar17[3];
              local_238 = puVar17[4];
              uStack_234 = puVar17[5];
              local_230 = puVar17[6];
              local_8 = 0x12;
              iStack_240 = 0;
              local_2b8 = (int *)0x0;
              do {
                if (iStack_240 != 0) goto LAB_007b8881;
                FUN_0042a330();
                uVar16 = FUN_007e90f0();
                iVar18 = FUN_0040c3a0();
                iStack_240 = FUN_00733610(*(undefined4 *)(iVar18 + 0x18),uVar16,7,0,0);
                if (iStack_240 == 0x26b) {
                  iStack_240 = 0;
                }
                local_2b8 = (int *)((int)local_2b8 + 1);
              } while ((int)local_2b8 < 10);
              if (iStack_240 != 0) {
LAB_007b8881:
                FUN_0075f0e0(iStack_240,0,1,0,0,0);
                FUN_0042ca00();
                iVar18 = FUN_0040c3a0();
                FUN_0072fd10(*(undefined4 *)(iVar18 + 8));
                FUN_00424530();
                FUN_007221a0(&local_248);
              }
              local_8 = 0xffffffff;
              guard_check_icall();
              in_ECX = local_2d0;
            }
          }
        }
      }
      FUN_005cba20();
      uVar16 = FUN_00456190(&local_2ec);
      cVar4 = FUN_0042c710(uVar16);
    }
    FUN_005b16f0(0);
    uVar16 = FUN_006eef60();
    puVar10 = local_488;
LAB_007b850e:
    iVar18 = in_ECX[0x767];
    uVar15 = FUN_00417290(puVar10);
    piVar11 = (int *)FUN_00428b20(1000,0xf,uVar15,&DAT_00c7b640,iVar18,0,uVar16);
    (**(code **)(*piVar11 + 0xc))();
    in_ECX = local_2d0;
    break;
  default:
    FUN_0042ca00();
    FUN_00685d40();
    iVar18 = FUN_00417840();
    if (iVar18 <= local_294) {
      FUN_00a112c0(1,"Warning: Card % don\'t exist\n",local_294);
    }
  }
  if (local_2de != 0) {
    FUN_007ab6b0(local_294,"UseItem");
  }
LAB_007b8998:
  if ((local_2dd != '\0') && (*(int *)(local_36c + 0x5c) != 0)) {
    FUN_007cb5d0(*(int *)(local_36c + 0x5c),*(undefined4 *)(local_36c + 0x60),local_378);
  }
  puVar10 = (undefined1 *)FUN_00863cc0(local_294,in_ECX,param_2);
  ExceptionList = local_10;
  return puVar10;
LAB_007b3bf0:
  piVar11 = piVar11 + 2;
  local_2b0 = (int *)((int)local_2b0 + 1);
  if ((int *)0x3 < local_2b0) goto LAB_007b3c4c;
  goto LAB_007b3be0;
}

