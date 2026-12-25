/* Static decompiler output; not original source. Address 0x0050a8a0 */

void FUN_0050a8a0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int *piVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float local_40;
  float local_3c;
  int *local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x5a] = in_ECX[0x5a] | 1;
    in_ECX[0x5b] = in_ECX[0x5b] | 8;
    in_ECX[0x62] = 2;
    in_ECX[0x61] = 0;
    *(undefined1 *)(in_ECX + 0xec) = 1;
    in_ECX[0x2d9] = 4;
    uVar2 = FUN_006eef60();
    in_ECX[0x2f0] = 0;
    in_ECX[0x2e9] = 0;
    in_ECX[0x2f1] = 0;
    in_ECX[0x104] = uVar2 % 10;
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffb;
    in_ECX[0x5b] = in_ECX[0x5b];
  }
  iVar3 = in_ECX[0xef];
  piVar5 = in_ECX + 0xef;
  if (((iVar3 != 0) && (uVar2 = *(uint *)(iVar3 + 0x168), (uVar2 & 0x1000000) != 0)) &&
     ((in_ECX[0x5a] & 0x1000000U) == 0)) {
    local_30 = *(undefined4 *)(iVar3 + 0x28);
    local_20 = *(undefined4 *)(iVar3 + 0x33c);
    local_1c = *(undefined4 *)(iVar3 + 0x340);
    local_2c = *(undefined4 *)(iVar3 + 0x2c);
    local_28 = *(undefined4 *)(iVar3 + 0x34);
    local_24 = *(undefined4 *)(iVar3 + 0x38);
    local_18 = *(undefined4 *)(iVar3 + 0x360);
    local_14 = *(undefined4 *)(iVar3 + 0x364);
    local_3c = (float)(uint)((uVar2 & 0x100) != 0);
    local_40 = 2.8026e-45;
    if ((uVar2 & 0x20000000) == 0) {
      local_40 = 0.0;
    }
    if ((*(uint *)(iVar3 + 0x16c) & 0x400000) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 4;
    }
    local_10 = uVar2 | (uint)local_40 | (uint)local_3c;
    local_c = iVar3;
    FUN_006b5c10(&local_30,*(undefined4 *)(iVar3 + 0x23c),1,1);
    if (0 < in_ECX[0x8f]) {
      in_ECX[0x5a] = in_ECX[0x5a] | 0x1000000;
      in_ECX[0x5b] = in_ECX[0x5b];
      in_ECX[0xed] = in_ECX[0xee];
    }
  }
  bVar8 = in_ECX[0x2d9] == 0x10;
  iVar3 = *piVar5;
  if (iVar3 == 0) {
    iVar3 = 0;
    if (in_ECX[0x2e9] == 1) {
      bVar8 = true;
    }
    else {
      iVar4 = *(int *)(DAT_00c71678 + 0x18300);
      iVar6 = (int)(((float)in_ECX[0xcd] - 40.0) / 40.0 + 0.5);
      if ((-1 < iVar6) && (iVar6 < *(int *)(iVar4 + 0xc))) {
        fVar9 = ((float)in_ECX[0xce] - 120.0) / 40.0 + 0.5;
        iVar7 = (int)fVar9;
        if ((-1 < iVar7) && (iVar3 = in_ECX[0xef], (int)fVar9 < *(int *)(iVar4 + 0x10))) {
          iVar6 = *(int *)(iVar4 + 0xc) * iVar7 + iVar6;
          if ((iVar6 < 0) ||
             (((iVar6 < 0x1c0 && (iVar4 = *(int *)(iVar4 + 0x24 + iVar6 * 4), iVar4 != 0)) &&
              ((*(int *)(iVar4 + 4) != 0xe || (*(int *)(iVar4 + 0x3c) != 0)))))) goto LAB_0050ab0a;
          bVar8 = true;
        }
      }
    }
LAB_0050ab3e:
    local_3c = 0.02;
    local_40 = 60.0;
    local_38 = (int *)0x42480000;
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x340);
    in_ECX[0xcd] = *(int *)(iVar3 + 0x33c);
    in_ECX[0xce] = iVar4;
    in_ECX[0x2e9] = 1;
    if ((*piVar5 != 0) &&
       (iVar3 = __RTDynamicCast(*piVar5,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
       iVar3 == 0)) {
      FUN_00a112c0(0x10,"m_Parent invalid downcast\n");
    }
    iVar3 = *piVar5;
    if (*(char *)(iVar3 + 0x173) != '\0') {
      bVar8 = true;
    }
LAB_0050ab0a:
    local_40 = 25.0;
    local_38 = (int *)0x41a00000;
    local_3c = 0.04;
    if ((iVar3 == 0) || (*(int *)(iVar3 + 0x28) == 0x5a)) goto LAB_0050ab3e;
  }
  piVar5 = in_ECX + 0xef;
  if (bVar8) {
    if ((0 < in_ECX[0x2f0]) && (cVar1 = FUN_00813360(in_ECX + 0xcd,0xc1200000), cVar1 != '\0')) {
      in_ECX[0x61] = 3;
      FUN_006c0f30(0x12,0,0,0xffffffff);
      if (*piVar5 != 0) {
        local_38 = piVar5;
        FUN_004cf210(&local_38);
      }
      in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffe;
      in_ECX[0x5b] = in_ECX[0x5b] & 0xfffffff7;
      *piVar5 = 0;
      *(undefined1 *)(in_ECX + 0xec) = 0;
      in_ECX[0x62] = 4;
      return;
    }
    (**(code **)(*in_ECX + 0x28))();
    return;
  }
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x7c) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0040ace0("OverlayEffect");
      iVar3 = *piVar5;
    }
    if ((iVar3 != 0) && ((iVar4 == 0 || (*(char *)(iVar4 + 0xc) == '\0')))) {
      bVar8 = true;
      goto LAB_0050ad2e;
    }
  }
  bVar8 = false;
LAB_0050ad2e:
  iVar3 = in_ECX[0x2d9];
  if (iVar3 == 4) {
    FUN_0040a380(&DAT_00b1de04,0);
    if (bVar8) {
      in_ECX[0x62] = 0;
      in_ECX[0x2d9] = 6;
      in_ECX[0x2f0] = 0;
    }
    else {
      fVar9 = (float)*(int *)(DAT_00c71678 + 0x264f8) * local_3c * 3.1415927 +
              ((float)in_ECX[0x104] * 3.1415927) / 10.0;
      if ((in_ECX[0x104] & 1U) == 0) {
        fVar9 = -fVar9;
      }
      fVar10 = fVar9;
      FUN_0041d540();
      local_34 = fVar10;
      FUN_0041d520();
      iVar3 = *piVar5;
      iVar4 = 0x5a;
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x28) == 0x5a)) {
        iVar4 = 0x1e;
      }
      iVar6 = in_ECX[0x2f0];
      iVar7 = iVar4;
      if (iVar6 < iVar4) {
        iVar7 = iVar6;
      }
      in_ECX[0x2f0] = iVar6 + 1;
      if ((iVar3 == 0) || (*(int *)(iVar3 + 0x28) != 0x66)) {
        fVar10 = 0.5;
      }
      else {
        fVar10 = 1.0;
      }
      in_ECX[0xcf] = (int)(((local_34 * local_40 * ((float)iVar7 / (float)iVar4) +
                            (float)in_ECX[0xcd]) - (float)in_ECX[0xcf]) * fVar10 +
                          (float)in_ECX[0xcf]);
      in_ECX[0xd0] = (int)(((fVar9 * (float)local_38 * ((float)iVar7 / (float)iVar4) +
                            (float)in_ECX[0xce]) - (float)in_ECX[0xd0]) * fVar10 +
                          (float)in_ECX[0xd0]);
    }
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.9);
  }
  else if (iVar3 == 6) {
    FUN_0040a380("TeleportOut",0);
    in_ECX[0xcf] = in_ECX[0xcd];
    in_ECX[0xd0] = in_ECX[0xce];
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x57] = 0;
    }
    if (!bVar8) {
      in_ECX[0x2d9] = 7;
      in_ECX[0x57] = *(int *)(in_ECX[0xcc] + 0x24);
      return;
    }
  }
  else if (iVar3 == 7) {
    FUN_0040a380("TeleportIn",0);
    in_ECX[0xcf] = in_ECX[0xcd];
    in_ECX[0xd0] = in_ECX[0xce];
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x62] = 2;
      in_ECX[0x2d9] = 4;
      return;
    }
  }
  return;
}

