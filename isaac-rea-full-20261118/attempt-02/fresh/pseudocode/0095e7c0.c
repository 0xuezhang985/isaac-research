/* Static decompiler output; not original source. Address 0x0095e7c0 */

uint FUN_0095e7c0(uint param_1)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  int extraout_ECX;
  int extraout_EDX;
  uint uVar7;
  undefined4 uVar8;
  undefined8 local_1c;
  uint local_c;
  
  iVar6 = DAT_00c7169c;
  if (0x1a < param_1) {
    uVar3 = FUN_00a112c0(8,"Invalid cutscene ID \"%d\" \n",param_1);
    return uVar3;
  }
  *(undefined4 *)(*(int *)(DAT_00c7169c + 0x29fbc) * 0x184 + 0x2a138 + DAT_00c7169c) = 0;
  uVar3 = *(int *)(iVar6 + 0x29fbc) * 0x184;
  *(undefined4 *)(uVar3 + 0x2a13c + iVar6) = 0x3da3d70a;
  *(undefined4 *)(iVar6 + 0x2a2cc) = 0;
  if (*in_ECX != 0) {
    FUN_00960840();
    uVar3 = FUN_0040e910();
  }
  in_ECX[0x202] = param_1;
  in_ECX[0x20a] = 0;
  if (param_1 != 0) {
    piVar4 = in_ECX + param_1 * 0x13 + 2;
    if (0xf < (uint)piVar4[5]) {
      piVar4 = (int *)*piVar4;
    }
    FUN_00a112c0(1,"playing cutscene %d (%s).\n",param_1,piVar4);
    cVar2 = FUN_0095ead0();
    if (cVar2 != '\0') {
      FUN_0091c7e0();
      in_ECX[0x210] = -1;
      in_ECX[0x20f] = -1;
      FUN_008fd750();
      FUN_004239b0(1);
      *(undefined4 *)(extraout_ECX + 0x118) = 0x42c00000;
      *(undefined4 *)(extraout_ECX + 0x114) = 0x42c00000;
      *(undefined4 *)(extraout_EDX + 0x4ab9c) = 6;
      *(code **)(extraout_EDX + 0x4abb4) = FUN_0095eb60;
      *(int **)(extraout_EDX + 0x4abb8) = in_ECX;
    }
    in_ECX[param_1 * 0x13 + 0x11] = -1;
    uVar7 = 0;
    in_ECX[param_1 * 0x13 + 0x12] = 0;
    *(undefined1 *)(in_ECX + param_1 * 0x13 + 0x13) = 0;
    *(undefined1 *)(param_1 * 0x4c + 0x2d + (int)in_ECX) = 0;
    uVar3 = 0;
    if (in_ECX[param_1 * 0x13 + 9] - in_ECX[param_1 * 0x13 + 8] >> 2 != 0) {
      do {
        (**(code **)(**(int **)(in_ECX[param_1 * 0x13 + 8] + uVar7 * 4) + 4))();
        uVar7 = uVar7 + 1;
        uVar3 = in_ECX[param_1 * 0x13 + 9] - in_ECX[param_1 * 0x13 + 8] >> 2;
      } while (uVar7 < uVar3);
    }
    *in_ECX = 1;
    if (param_1 == 2) {
      uVar7 = FUN_006eef60();
      local_1c = 0x900000005;
      param_1._0_1_ = 7;
      iVar5 = rand();
      iVar6 = DAT_00c71678;
      uVar3 = iVar5 / 6000;
      in_ECX[0x20a] = iVar5 % 6000 + 6000;
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0x1bb88) != 0)) {
        uVar7 = FUN_00436140();
        uVar3 = 0x11;
        local_1c = 0xf00000002;
        param_1._0_1_ = 0x11;
      }
      if (*(char *)((int)in_ECX + 0xe5) == '\0') {
        iVar6 = in_ECX[0x2e];
        local_c = 0;
        uVar3 = 0;
        if (in_ECX[0x2f] - iVar6 >> 2 != 0) {
          do {
            iVar6 = __RTDynamicCast(*(undefined4 *)(iVar6 + local_c * 4),0,
                                    &IsaacRepentancePlus::Cutscene::PartBase::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Cutscene::ANM2Part::RTTI_Type_Descriptor,0
                                   );
            if (iVar6 != 0) {
              uVar3 = 0;
              do {
                if (uVar7 == 0) {
                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                  pcVar1 = (code *)swi(3);
                  uVar3 = (*pcVar1)();
                  return uVar3;
                }
                uVar7 = uVar7 >> (sbyte)local_1c ^ uVar7;
                uVar7 = uVar7 << (sbyte)((ulonglong)local_1c >> 0x20) ^ uVar7;
                uVar7 = uVar7 >> (sbyte)param_1 ^ uVar7;
                if ((uVar7 & 1) == 0) {
                  iVar6 = FUN_0040b220(*(undefined4 *)((int)&DAT_00b7c970 + uVar3));
                  uVar8 = *(undefined4 *)((int)&DAT_00b7c930 + uVar3);
                }
                else {
                  iVar6 = FUN_0040b220(*(undefined4 *)((int)&DAT_00b7c930 + uVar3));
                  uVar8 = *(undefined4 *)((int)&DAT_00b7c970 + uVar3);
                }
                *(undefined1 *)(iVar6 + 0x74) = 0;
                iVar6 = FUN_0040b220(uVar8);
                uVar3 = uVar3 + 4;
                *(undefined1 *)(iVar6 + 0x74) = 1;
              } while (uVar3 < 0x3c);
            }
            iVar6 = in_ECX[0x2e];
            local_c = local_c + 1;
            uVar3 = in_ECX[0x2f] - iVar6 >> 2;
          } while (local_c < uVar3);
        }
      }
    }
  }
  in_ECX[0x20e] = -1;
  return uVar3;
}

