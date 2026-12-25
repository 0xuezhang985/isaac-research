/* Static decompiler output; not original source. Address 0x00634b10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00634b10(void)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int in_ECX;
  float extraout_ECX;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  int *piVar13;
  float fVar14;
  undefined4 uVar15;
  TypeDescriptor *pTVar16;
  TypeDescriptor *pTVar17;
  undefined4 uVar18;
  undefined8 local_8c;
  undefined8 uStack_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  int *local_60;
  float local_5c;
  float local_58;
  uint local_54 [6];
  int *local_3c;
  char local_35;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(in_ECX + 0x30) == 0) {
    uVar11 = *(uint *)(in_ECX + 0x3ec) ^ *(uint *)(DAT_00c71678 + 0x1832c);
    local_3c = (int *)(DAT_00c7169c + 0x2a684);
    local_54[1] = 1;
    local_54[2] = 0x15;
    local_54[4] = 0x14;
    local_54[5] = 0;
    do {
      uVar10 = (*(int *)(DAT_00c7169c + 0x2a688) - *local_3c) / 0x38;
      if (uVar11 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar11 = uVar11 >> 1 ^ uVar11;
      uVar11 = uVar11 << 0x15 ^ uVar11;
      uVar11 = uVar11 >> 0x14 ^ uVar11;
      uVar9 = 0;
      if (uVar10 != 0) {
        uVar9 = uVar11 % uVar10;
      }
      iVar3 = *local_3c;
      local_58 = (float)(iVar3 + uVar9 * 0x38);
      uVar10 = *(uint *)((int)local_58 + 0x34);
      fVar12 = local_58;
      if (((int)uVar10 < 0) ||
         ((uVar10 < 0x282 &&
          (((uVar10 == 0 || (*(char *)(uVar10 + 0x4c + DAT_00c7169c) != '\0')) ||
           (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
            ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0')))
            ))))))) goto LAB_00634ca6;
      local_54[5] = local_54[5] + 1;
    } while (local_54[5] < 10);
    local_54[5] = (*(int *)(DAT_00c7169c + 0x2a688) - iVar3) / 0x38 - 0x47;
    if (uVar11 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar11 = uVar11 >> 1 ^ uVar11;
    uVar11 = uVar11 << 0x15 ^ uVar11;
    uVar10 = 0;
    if (local_54[5] != 0) {
      uVar10 = (uVar11 >> 0x14 ^ uVar11) % local_54[5];
    }
    fVar12 = (float)(iVar3 + (uVar10 + 0x47) * 0x38);
LAB_00634ca6:
    uVar11 = 0;
    if (*(int *)(in_ECX + 200) != 0) {
      local_54[4] = (int)fVar12 + 0x1c;
      do {
        FUN_0040bf30(uVar11,local_54[4]);
        uVar11 = uVar11 + 1;
        fVar12 = extraout_ECX;
      } while (uVar11 < *(uint *)(in_ECX + 200));
    }
    FUN_0040c000(fVar12);
    *(undefined4 *)(in_ECX + 0x30) = 1;
  }
  fVar12 = 1.4013e-45;
  local_54[0] = *(uint *)(in_ECX + 0x3ec) ^ *(uint *)(DAT_00c71678 + 0x1832c);
  local_54[1] = 1;
  local_54[2] = 0x1b;
  local_54[3] = 0x1b;
  if (*(char *)(*(int *)(in_ECX + 0x410) + 0x173) != '\0') {
    return;
  }
  iVar3 = *(int *)(in_ECX + 0xd4c);
  if (0 < iVar3) {
    iVar3 = iVar3 + -1;
    *(int *)(in_ECX + 0xd4c) = iVar3;
  }
  local_54[5] = *(int *)(*(int *)(in_ECX + 0x410) + 0x162c);
  if (local_54[5] == -1) {
    if ((((-1 < *(int *)(in_ECX + 0xd50)) &&
         (iVar3 = *(int *)(in_ECX + 0xd50) + -1, *(int *)(in_ECX + 0xd50) = iVar3, iVar3 < 0)) &&
        (cVar2 = FUN_0040a5d0(&DAT_00b1cddc,1), cVar2 != '\0')) &&
       ((*(int *)(in_ECX + 0x7c) != 0 && (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)))) {
      *(undefined1 *)(in_ECX + 0x8c) = 0;
    }
  }
  else {
    if (iVar3 < 1) {
      FUN_0060dc40();
      local_54[4] = 0;
      local_60 = (int *)((fVar12 * 0.25 + 0.75) * 0.8);
      fVar12 = 0.0;
      local_8c = 0;
      uStack_84 = 0;
      FUN_00633990(local_54,local_54 + 4,&local_8c);
      FUN_0060dc40();
      local_7c = fVar12;
      if (local_54[0] == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      bVar6 = (byte)local_54._4_8_;
      uVar11 = local_54[0] >> (bVar6 & 0x1f) ^ local_54[0];
      bVar7 = SUB81(local_54._4_8_,4);
      uVar11 = uVar11 << (bVar7 & 0x1f) ^ uVar11;
      bVar8 = (byte)local_54[3];
      uVar11 = uVar11 >> (bVar8 & 0x1f) ^ uVar11;
      local_78 = (float)((double)(int)uVar11 + (double)(&DAT_00bacb00)[-((int)uVar11 >> 0x1f)]) *
                 2.3283062e-10 * 4.0 + 2.0;
      if (uVar11 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar11 = uVar11 >> (bVar6 & 0x1f) ^ uVar11;
      uVar11 = uVar11 << (bVar7 & 0x1f) ^ uVar11;
      uVar11 = uVar11 >> (bVar8 & 0x1f) ^ uVar11;
      local_74 = (float)((double)(int)uVar11 + (double)(&DAT_00bacb00)[-((int)uVar11 >> 0x1f)]) *
                 2.3283062e-10 * 0.4 - 0.2;
      if (uVar11 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar11 = uVar11 >> (bVar6 & 0x1f) ^ uVar11;
      uVar11 = uVar11 << (bVar7 & 0x1f) ^ uVar11;
      uVar11 = uVar11 >> (bVar8 & 0x1f) ^ uVar11;
      local_3c = (int *)((float)((double)(int)uVar11 +
                                (double)(&DAT_00bacb00)[-((int)uVar11 >> 0x1f)]) * 2.3283062e-10);
      if (uVar11 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar11 = uVar11 >> (bVar6 & 0x1f) ^ uVar11;
      uVar11 = uVar11 << (bVar7 & 0x1f) ^ uVar11;
      uVar11 = uVar11 >> (bVar8 & 0x1f) ^ uVar11;
      local_58 = (float)((double)(int)uVar11 + (double)(&DAT_00bacb00)[-((int)uVar11 >> 0x1f)]) *
                 2.3283062e-10;
      if (uVar11 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar11 = uVar11 >> (bVar6 & 0x1f) ^ uVar11;
      local_14 = 0;
      local_10 = 0;
      uVar11 = uVar11 << (bVar7 & 0x1f) ^ uVar11;
      local_c = 0;
      local_64 = (float)(uVar11 >> (bVar8 & 0x1f) ^ uVar11);
      local_28 = 0x3f800000;
      local_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      local_34 = (float)((double)(int)local_64 + (double)(&DAT_00bacb00)[-((int)local_64 >> 0x1f)])
                 * 2.3283062e-10;
      local_30 = local_58;
      local_2c = (float)local_3c;
      FUN_0067f1d0();
      local_35 = FUN_006146e0(&local_70,local_54 + 5,0);
      local_58 = local_70 * 10.0;
      local_3c = (int *)(local_6c * 10.0);
      if (local_64 == 0.0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar11 = (uint)local_64 >> ((byte)local_54._4_8_ & 0x1f) ^ (uint)local_64;
      uVar11 = uVar11 << (bVar7 & 0x1f) ^ uVar11;
      uVar11 = uVar11 >> ((byte)local_54[3] & 0x1f) ^ uVar11;
      local_64 = (float)((double)(int)uVar11 + (double)(&DAT_00bacb00)[-((int)uVar11 >> 0x1f)]) *
                 2.3283062e-10 * 0.6 + 0.7;
      local_68 = local_58 * local_64;
      local_64 = (float)local_3c * local_64;
      if (local_35 == '\0') {
        fVar12 = *(float *)(*(int *)(in_ECX + 0x410) + 0x360) * 0.6;
        fVar14 = *(float *)(*(int *)(in_ECX + 0x410) + 0x364) * 0.6;
        local_68 = fVar12 + fVar12 + local_68;
        local_64 = fVar14 + fVar14 + local_64;
      }
      uVar4 = FUN_006eef60();
      uVar18 = 0;
      pTVar17 = &IsaacRepentancePlus::Entity_Tear::RTTI_Type_Descriptor;
      local_5c = local_70 * 10.0 + *(float *)(in_ECX + 0x33c);
      pTVar16 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar15 = 0;
      local_58 = local_6c * 10.0 + *(float *)(in_ECX + 0x340);
      uVar4 = FUN_00428b20(2,local_54[4],&local_5c,&local_68,in_ECX,0,uVar4);
      piVar5 = (int *)__RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
      iVar3 = FUN_006eef60();
      piVar5[0x106] = 0;
      piVar5[0x105] =
           (int)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10
                 * 0.2 + local_74);
      (**(code **)(*piVar5 + 0x40))(local_78 * local_7c);
      FUN_00676150((undefined4)local_8c,local_8c._4_4_,(undefined4)uStack_84,uStack_84._4_4_);
      piVar13 = local_60;
      if ((float)local_60 <= 0.01) {
        piVar13 = (int *)0x3c23d70a;
      }
      piVar5[0x109] = (int)piVar13;
      piVar5[0x108] = (int)piVar13;
      FUN_00677780();
      if (piVar5[0xef] != 0) {
        local_60 = piVar5 + 0xef;
        FUN_004cf210(&local_60);
      }
      piVar5[0xef] = in_ECX;
      FUN_004cdcf0(piVar5 + 0xef);
      (**(code **)(*piVar5 + 0x3c))(&local_34,0xffffffff,0xff,0,1);
      uVar10 = FUN_006eef60();
      piVar5[0x114] = uVar10 & 1;
      FUN_00634000(piVar5);
      FUN_0064bb70(piVar5);
      if (uVar11 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar11 = uVar11 >> ((byte)local_54._4_8_ & 0x1f) ^ uVar11;
      uVar11 = uVar11 << (SUB81(local_54._4_8_,4) & 0x1f) ^ uVar11;
      uVar4 = FUN_00651810((uVar11 >> ((byte)local_54[3] & 0x1f) ^ uVar11) % 0xc + 10);
      *(undefined4 *)(in_ECX + 0xd4c) = uVar4;
      *(undefined4 *)(in_ECX + 0xd50) = 0x12;
    }
    else if (*(int *)(in_ECX + 0xd50) < 9) {
      cVar2 = FUN_0040a5d0((&PTR_DAT_00b6297c)[local_54[5]],1);
      if (((cVar2 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
         (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
        *(undefined1 *)(in_ECX + 0x8c) = 0;
      }
      *(undefined4 *)(in_ECX + 0xd50) = 8;
      goto LAB_0063535f;
    }
    cVar2 = FUN_0040a5d0((&PTR_DAT_00b6297c)[local_54[5]],1);
    if (((cVar2 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
       (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
      *(undefined1 *)(in_ECX + 0x8c) = 0;
    }
    *(int *)(in_ECX + 0xd50) = *(int *)(in_ECX + 0xd50) + -1;
  }
LAB_0063535f:
  FUN_00612bb0();
  return;
}

