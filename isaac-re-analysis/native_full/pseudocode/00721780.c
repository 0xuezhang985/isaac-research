/* Static decompiler output; not original source. Address 0x00721780 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00721780(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  float local_38;
  float local_34 [6];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    uVar3 = *(uint *)(DAT_00c71678 + 0x264f8) & 0x80000003;
    bVar8 = uVar3 == 0;
    if ((int)uVar3 < 0) {
      bVar8 = (uVar3 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (bVar8) {
      piVar7 = (int *)(DAT_00c71678 + 0x1baa8);
      uVar3 = 0;
      if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar7 >> 2 != 0) {
        do {
          iVar5 = piVar7[1];
          piVar6 = (int *)*piVar7;
          if (iVar5 - (int)piVar6 >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
            iVar5 = piVar7[1];
            piVar6 = (int *)*piVar7;
          }
          if (uVar3 < (uint)(iVar5 - (int)piVar6 >> 2)) {
            piVar6 = piVar6 + uVar3;
          }
          iVar5 = *piVar6;
          iVar1 = *(int *)(iVar5 + 0x184);
          if ((((iVar1 != 0) && (iVar1 != 3)) && (iVar1 != 1)) && (iVar1 != 2)) {
            cVar2 = FUN_007706e0(0x278,0);
            if ((cVar2 != '\0') || (cVar2 = FUN_009305f0(0x278), cVar2 != '\0')) {
              if (*(int *)(in_ECX + 4) == 10) goto LAB_007219cb;
              *(bool *)(iVar5 + 0x26d4) = *(char *)(iVar5 + 0x26d4) != '\0';
            }
            iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
            local_38 = ABS(*(float *)(iVar5 + 0x340) -
                           ((float)(*(int *)(in_ECX + 0x24) / iVar1) * 40.0 + 120.0));
            local_34[0] = ABS(*(float *)(iVar5 + 0x33c) -
                              ((float)(*(int *)(in_ECX + 0x24) % iVar1) * 40.0 + 40.0));
            pfVar4 = &local_38;
            if (local_38 <= local_34[0]) {
              pfVar4 = local_34;
            }
            if (*pfVar4 <= 21.0 && *pfVar4 != 21.0) {
              local_34[1] = 0.0;
              local_34[2] = 0.0;
              local_34[3] = 0.0;
              local_34[4] = 0.0;
              local_34[5] = (float)DAT_00c7b640;
              local_1c = DAT_00c7b644;
              local_18 = DAT_00c7b640;
              local_14 = DAT_00c7b644;
              local_10 = 0;
              local_c = 0;
              FUN_006ad750(local_34 + 1,4,0x3f400000,0x3f800000,0x3f800000,0x3fa66666,0x3f800000,0,0
                           ,0,0,0x3e20a0a1,0x3e20a0a1,0x3e20a0a1,0);
            }
          }
LAB_007219cb:
          uVar3 = uVar3 + 1;
          piVar7 = (int *)(DAT_00c71678 + 0x1baa8);
        } while (uVar3 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar7 >> 2));
      }
    }
  }
  if (*(char *)(in_ECX + 0x149) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  return;
}

