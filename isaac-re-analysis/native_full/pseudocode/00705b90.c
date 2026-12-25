/* Static decompiler output; not original source. Address 0x00705b90 */

void FUN_00705b90(float *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  int extraout_EDX;
  float fVar6;
  float fVar7;
  float fVar8;
  float in_XMM2_Da;
  float fVar9;
  float in_XMM3_Da;
  float fVar10;
  uint local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af6e50;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar1 = *(int *)(in_ECX + 0x18300);
  local_20 = 0;
  if (*(int *)(iVar1 + 0x1264) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(iVar1 + 0x125c) + local_20 * 4);
      if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*(int *)(iVar2 + 0x28) != 1)) {
        iVar5 = *(int *)(iVar2 + 0x28);
        if (iVar5 - 10U < 0x3de) goto LAB_00705c22;
LAB_00705c79:
        if (iVar5 == 5) goto LAB_00705c84;
      }
      else {
        iVar5 = 1;
LAB_00705c22:
        if ((((*(int *)(iVar2 + 0x188) == 1) || (*(int *)(iVar2 + 0x188) == 0)) ||
            (*(char *)(iVar2 + 0x3b0) != '\0')) ||
           ((*(char *)(iVar2 + 0x173) != '\0' ||
            (((((*(uint *)(iVar2 + 0x168) & 0x10) != 0 && (iVar5 != 0x322)) && (iVar5 != 0x362)) ||
             ((*(uint *)(iVar2 + 0x168) & 0x20000000) != 0)))))) goto LAB_00705c79;
LAB_00705c84:
        if (((iVar5 != 5) ||
            ((iVar5 = __RTDynamicCast(iVar2,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor,0,
                                      uVar4), *(int *)(iVar5 + 0x534) == 0 &&
             ((cVar3 = FUN_006ee340(), cVar3 == '\0' || (*(int *)(extraout_EDX + 0x30) != 0)))))) &&
           ((param_2 == (code *)0x0 || (cVar3 = (*param_2)(iVar2,param_3), cVar3 != '\0')))) {
          fVar7 = param_1[1] - *(float *)(iVar2 + 0x340);
          fVar6 = *param_1 - *(float *)(iVar2 + 0x33c);
          fVar9 = fVar7 * fVar7 + fVar6 * fVar6;
          if (fVar9 < in_XMM3_Da * in_XMM3_Da) {
            FUN_00435a50();
            fVar10 = 5.0;
            if (5.0 <= fVar9) {
              fVar10 = fVar9;
            }
            if (0.0 < fVar9) {
              fVar7 = fVar7 * (1.0 / fVar9);
              fVar6 = fVar6 * (1.0 / fVar9);
            }
            if (((1 < *(int *)(DAT_00c71678 + 0x26614)) && (*(int *)(iVar2 + 0x28) == 1)) ||
               (fVar9 = in_XMM2_Da, *(int *)(iVar2 + 0x28) - 10U < 0x3de)) {
              fVar9 = in_XMM2_Da * 4.0;
            }
            if (10.0 <= fVar10) {
              fVar8 = *(float *)(iVar2 + 0x36c);
              if (fVar8 != 0.0) {
                fVar7 = (*(float *)(iVar2 + 0x39c) * (fVar9 / fVar10) * fVar7) / fVar8;
                fVar9 = (*(float *)(iVar2 + 0x39c) * (fVar9 / fVar10) * fVar6) / fVar8 +
                        *(float *)(iVar2 + 0x360);
                goto LAB_00705e92;
              }
            }
            else {
              fVar9 = *(float *)(iVar2 + 0x39c);
              if (fVar9 == 1.0) {
                fVar8 = 0.9;
              }
              else {
                fVar8 = 0.9 / ((fVar9 + 0.9) - fVar9 * 0.9);
              }
              fVar9 = *(float *)(iVar2 + 0x360) * fVar8;
              *(float *)(iVar2 + 0x364) = *(float *)(iVar2 + 0x364) * fVar8;
              *(float *)(iVar2 + 0x360) = fVar9;
              fVar8 = *(float *)(iVar2 + 0x36c);
              if (fVar8 != 0.0) {
                fVar7 = (*(float *)(iVar2 + 0x39c) * (fVar10 / 100.0) * fVar7) / fVar8;
                fVar9 = (*(float *)(iVar2 + 0x39c) * (fVar10 / 100.0) * fVar6) / fVar8 + fVar9;
LAB_00705e92:
                *(float *)(iVar2 + 0x364) = fVar7 + *(float *)(iVar2 + 0x364);
                *(float *)(iVar2 + 0x360) = fVar9;
              }
            }
          }
        }
      }
      local_20 = local_20 + 1;
    } while (local_20 < *(uint *)(iVar1 + 0x1264));
  }
  ExceptionList = local_10;
  return;
}

