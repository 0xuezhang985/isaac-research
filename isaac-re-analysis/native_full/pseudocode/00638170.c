/* Static decompiler output; not original source. Address 0x00638170 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00638170(void)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  uint uVar7;
  int in_ECX;
  char *pcVar8;
  undefined *puVar9;
  bool bVar10;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_3c;
  if (*(int *)(in_ECX + 0x7c) != 0) {
    cVar2 = FUN_0040add0(&DAT_00b1de50);
    if (cVar2 != '\0') {
      iVar4 = *(int *)(in_ECX + 0xd8c);
      puVar9 = &DAT_00b64778;
      uVar3 = 6;
      if (iVar4 < 1) {
        puVar9 = &DAT_00b6475c;
        uVar3 = 7;
      }
      else if (iVar4 < 4) {
        puVar9 = &DAT_00b64724;
        uVar3 = 0xe;
      }
      else if (iVar4 < 7) {
        puVar9 = &DAT_00b64698;
        uVar3 = 0x23;
      }
      else if (iVar4 < 10) {
        puVar9 = &DAT_00b645e0;
        uVar3 = 0x20;
      }
      else if (iVar4 < 0xd) {
        puVar9 = &DAT_00b645b0;
        uVar3 = 0xc;
      }
      iVar4 = FUN_007e9020(uVar3);
      uVar3 = FUN_006fe410(*(undefined4 *)(puVar9 + iVar4 * 4),0,in_ECX + 0x33c,&DAT_00c7b640,in_ECX
                           ,0,*(undefined4 *)(in_ECX + 0x3dc),0);
      iVar4 = __RTDynamicCast(uVar3,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                              &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
      uStack_24 = DAT_00c7b644;
      uStack_1c = DAT_00c7b644;
      local_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      local_28 = DAT_00c7b640;
      uStack_20 = DAT_00c7b640;
      local_18 = 0;
      local_14 = 0;
      FUN_006ad870(&local_38,0xffffffff,0,0);
      cVar2 = FUN_007706e0(0xf7,0);
      if (cVar2 != '\0') {
        FUN_006d03e0(*(undefined4 *)(in_ECX + 0x3dc),0xffffffff,0);
      }
      local_3c = 0xed;
      *(float *)(iVar4 + 900) = *(float *)(iVar4 + 900) * 1.5;
      *(float *)(iVar4 + 0x380) = *(float *)(iVar4 + 0x380) * 1.5;
      uVar7 = *(uint *)(in_ECX + 0x20);
      FUN_00956780();
      FUN_0092dc30(local_3c,0x3f800000,uVar7 % 0xb,0,0x3f800000,0);
      FUN_006b45c0();
      uVar3 = FUN_006eef60();
      uVar3 = FUN_006fe410(1000,2,in_ECX + 0x33c,&DAT_00c7b640,0,3,uVar3,0);
      piVar5 = (int *)__RTDynamicCast(uVar3,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
      local_18 = 0x3f4ccccd;
      local_14 = 0x3f4ccccd;
      local_10 = 0x3f4ccccd;
      local_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      local_38 = 0x3f800000;
      uStack_34 = 0x3f800000;
      uStack_30 = 0x3f800000;
      uStack_2c = 0x3f800000;
      (**(code **)(*piVar5 + 0x3c))(&local_38,0xffffffff,0xff,0,1);
      piVar5[0xd3] = 0;
      piVar5[0xd4] = -0x3ea00000;
      (**(code **)(*piVar5 + 0xc))();
      *(undefined4 *)(in_ECX + 0xd8c) = 0;
    }
    if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) == '\0')) {
      pbVar6 = *(byte **)(in_ECX + 0x7c);
      if (0xf < *(uint *)(pbVar6 + 0x14)) {
        pbVar6 = *(byte **)pbVar6;
      }
      pcVar8 = "Crack";
      do {
        bVar1 = *pbVar6;
        bVar10 = bVar1 < (byte)*pcVar8;
        if (bVar1 != *pcVar8) {
LAB_00638450:
          uVar7 = -(uint)bVar10 | 1;
          goto LAB_00638455;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar10 = bVar1 < (byte)pcVar8[1];
        if (bVar1 != pcVar8[1]) goto LAB_00638450;
        pbVar6 = pbVar6 + 2;
        pcVar8 = pcVar8 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_00638455:
      if (uVar7 == 0) {
        *(undefined1 *)(in_ECX + 0x171) = 0;
        return;
      }
    }
  }
  if (*(char *)(in_ECX + 0x171) != '\0') {
    FUN_00612bb0();
  }
  return;
}

