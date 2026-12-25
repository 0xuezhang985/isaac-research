/* Static decompiler output; not original source. Address 0x007a3d30 */

void FUN_007a3d30(void)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  float fVar9;
  uint uVar10;
  bool bVar11;
  float10 fVar12;
  undefined1 local_34 [4];
  int local_30;
  uint local_28;
  undefined1 local_24 [4];
  float local_20;
  undefined4 local_1c;
  float local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff93d;
  local_10 = ExceptionList;
  if (*(int *)(DAT_00c71678 + 0x1ba78) != 0) {
    return;
  }
  if (*(int *)(DAT_00c71678 + 0x1b83c) != 0) {
    return;
  }
  ExceptionList = &local_10;
  cVar2 = FUN_007db700(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (cVar2 != '\0') {
    ExceptionList = local_10;
    return;
  }
  if ((*(int *)(in_ECX + 0x13c0) == 0x13) || (*(int *)(in_ECX + 0x13c0) == 0x14)) {
    local_11 = '\x01';
    cVar2 = FUN_00753bf0();
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_007a3da4;
    }
  }
  else {
    local_11 = '\0';
  }
  bVar1 = false;
LAB_007a3da4:
  bVar11 = *(int *)(DAT_00c7169c + 0x2a3d4) == 0;
  if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
     (iVar4 = FUN_0090ac70(in_ECX), iVar4 != 0)) {
    bVar11 = *(int *)(iVar4 + 0x3d0) == 0;
  }
  uVar5 = 10;
  if ((bVar1) && (bVar11)) {
    uVar5 = 9;
  }
  bVar3 = FUN_009561e0(uVar5,*(undefined4 *)(in_ECX + 0x1618),in_ECX,0);
  if (local_11 != '\0') {
    if (bVar11) {
      if ((*(int *)(in_ECX + 0x1e68) != 0) &&
         (cVar2 = FUN_00956110(0xb,*(undefined4 *)(in_ECX + 0x1618),in_ECX,extraout_ECX),
         cVar2 == '\0')) {
        bVar3 = 0;
      }
    }
    else {
      cVar2 = FUN_00753bf0();
      if ((cVar2 == '\0') ||
         (cVar2 = FUN_00956110(0xb,*(undefined4 *)(in_ECX + 0x1618),in_ECX,extraout_ECX_00),
         cVar2 == '\0')) {
        cVar2 = FUN_006f0040();
        if (cVar2 != '\0') {
          cVar2 = FUN_00956110(0xb,*(undefined4 *)(in_ECX + 0x1618),in_ECX,extraout_ECX_01);
          bVar3 = bVar3 & -(cVar2 != '\0');
        }
      }
      else {
        bVar3 = 0;
      }
    }
  }
  if (((*(uint *)(in_ECX + 0x168) & 0x800) != 0) || (*(char *)(in_ECX + 0x20a9) != '\0')) {
    bVar3 = 0;
  }
  if ((*(int *)(in_ECX + 0x17a4) == 2) && (0 < *(int *)(in_ECX + 0x17a0))) {
    FUN_00791a40(*(int *)(in_ECX + 0x17a0) + -1);
    ExceptionList = local_10;
    return;
  }
  if ((((*(char *)(in_ECX + 0x410) != '\0') && (*(int *)(in_ECX + 0x414) < 1)) && (bVar3 != 0)) &&
     (cVar2 = FUN_0040a4d0("UseItem"), cVar2 == '\0')) {
    FUN_00705ee0(0xffffffff);
    *(undefined1 *)(DAT_00c71678 + 0x68d70) = 1;
    FUN_00a112c0(1,"Action PillCard Triggered\n");
    iVar4 = *(int *)(in_ECX + 0x17a0);
    if (iVar4 != 0) {
      *(uint *)(in_ECX + 0x1378) = *(uint *)(in_ECX + 0x1378) | 8;
      fVar9 = *(float *)(in_ECX + 0x17a4);
      local_1c = *(undefined4 *)(in_ECX + 0x17a0);
      local_18 = fVar9;
      if (fVar9 == 1.4013e-45) {
        if ((iVar4 == 0x4e) && (cVar2 = FUN_005ca5a0(0x244,0xffffffff), cVar2 == '\0')) {
          ExceptionList = local_10;
          return;
        }
        FUN_0092a2d0(0x3d);
        FUN_00929b40(0xc4,1);
        iVar4 = *(int *)(in_ECX + 0x17a0);
        *(undefined4 *)(in_ECX + 0x17a4) = *(undefined4 *)(in_ECX + 0x17ac);
        *(undefined4 *)(in_ECX + 0x17a0) = *(undefined4 *)(in_ECX + 0x17a8);
        *(undefined4 *)(in_ECX + 0x17ac) = *(undefined4 *)(in_ECX + 0x17b4);
        *(undefined4 *)(in_ECX + 0x17a8) = *(undefined4 *)(in_ECX + 0x17b0);
        *(undefined4 *)(in_ECX + 0x17b4) = *(undefined4 *)(in_ECX + 0x17bc);
        *(undefined4 *)(in_ECX + 0x17b0) = *(undefined4 *)(in_ECX + 0x17b8);
        *(undefined4 *)(in_ECX + 0x17b8) = 0;
        FUN_007db740(1,local_1c);
        FUN_007b2230(iVar4,4);
        if ((iVar4 != 0x50) && (iVar4 != 0x30)) {
          *(undefined1 *)(in_ECX + 0x2090) = 1;
          *(int *)(in_ECX + 0x2094) = iVar4;
          *(undefined4 *)(in_ECX + 0x2098) = 0;
        }
      }
      else if (fVar9 == 0.0) {
        FUN_0041af60(local_34,3,0xffffffff,0xffffffff,1,0);
        uVar10 = 0;
        local_8 = 0;
        uVar6 = local_28;
        if (local_28 != 0) {
          do {
            if (*(int *)(*(int *)(local_30 + uVar10 * 4) + 0x410) == in_ECX) {
              FUN_0062c8d0();
              uVar6 = local_28;
            }
            uVar10 = uVar10 + 1;
            fVar9 = local_18;
          } while (uVar10 < uVar6);
        }
        FUN_00929b40(6,1);
        FUN_0092a2d0(0x2b);
        uVar6 = *(uint *)(in_ECX + 0x17a0);
        local_18 = (float)FUN_00734a80(uVar6,in_ECX);
        if (((uVar6 & 0x7ff) != 0xe) || (uVar10 = FUN_007e9020(100), uVar10 < 5)) {
          *(undefined4 *)(in_ECX + 0x17a0) = *(undefined4 *)(in_ECX + 0x17a8);
          *(undefined4 *)(in_ECX + 0x17a4) = *(undefined4 *)(in_ECX + 0x17ac);
          *(undefined4 *)(in_ECX + 0x17a8) = *(undefined4 *)(in_ECX + 0x17b0);
          *(undefined4 *)(in_ECX + 0x17ac) = *(undefined4 *)(in_ECX + 0x17b4);
          *(undefined4 *)(in_ECX + 0x17b0) = *(undefined4 *)(in_ECX + 0x17b8);
          *(undefined4 *)(in_ECX + 0x17b4) = *(undefined4 *)(in_ECX + 0x17bc);
          *(undefined4 *)(in_ECX + 0x17b8) = 0;
        }
        FUN_007db740(fVar9,local_1c);
        FUN_007c4180(local_18,uVar6,0);
        *(undefined1 *)(in_ECX + 0x2090) = 0;
        *(float *)(in_ECX + 0x2094) = local_18;
        *(uint *)(in_ECX + 0x2098) = uVar6;
        if (*(int *)(in_ECX + 0x1574) != 0) {
          FUN_007584b0();
          FUN_00763570();
        }
        local_8 = 0xffffffff;
        FUN_004175b0();
      }
      else if (fVar9 == 2.8026e-45) {
        FUN_00791a40(iVar4 + -1);
      }
      cVar2 = FUN_00771550(0x4f,0);
      if ((cVar2 != '\0') && ((fVar9 == 1.4013e-45 || (fVar9 == 0.0)))) {
        local_18 = 0.25;
        iVar4 = FUN_007cb6e0(0x4f);
        if (iVar4 == 2) {
          local_18 = 0.33;
        }
        else if (iVar4 == 3) {
          local_18 = 0.5;
        }
        fVar12 = (float10)FUN_007e9080();
        local_20 = (float)fVar12;
        if (local_20 < local_18) {
          uVar5 = FUN_006eef60();
          uVar7 = FUN_00813520(local_24,in_ECX + 0x33c,0x42200000,0,0,0);
          uVar8 = 0x46;
          if (fVar9 == 1.4013e-45) {
            uVar8 = 300;
          }
          FUN_00428b20(5,uVar8,uVar7,&DAT_00c7b640,in_ECX,local_1c,uVar5);
        }
      }
      iVar4 = DAT_00c71678;
      if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
        *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
        *(undefined4 *)(iVar4 + 0x22edc) = 2;
      }
    }
  }
  ExceptionList = local_10;
  return;
}

