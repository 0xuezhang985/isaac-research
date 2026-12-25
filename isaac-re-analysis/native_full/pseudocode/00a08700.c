/* Static decompiler output; not original source. Address 0x00a08700 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a08700(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  float *extraout_EDX;
  float in_XMM0_Da;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 in_XMM3_Da;
  uint in_stack_ffffff94;
  int local_54;
  int local_44;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x28) == 1) {
      local_28 = *(undefined4 *)(iVar2 + 0x33c);
      local_24 = *(undefined4 *)(iVar2 + 0x340);
      local_54 = iVar2;
      goto LAB_00a08780;
    }
    if (*(int *)(iVar2 + 0x28) == 3) {
      local_54 = *(int *)(iVar2 + 0x410);
      local_28 = *(undefined4 *)(iVar2 + 0x33c);
      local_24 = *(undefined4 *)(iVar2 + 0x340);
      goto LAB_00a08780;
    }
  }
  local_54 = 0;
  if (iVar2 == 0) {
    local_54 = 0;
    local_28 = DAT_00c7b640;
    local_24 = DAT_00c7b644;
  }
  else {
    local_28 = *(undefined4 *)(iVar2 + 0x33c);
    local_24 = *(undefined4 *)(iVar2 + 0x340);
  }
LAB_00a08780:
  local_44 = param_2;
  if (0 < param_2) {
    do {
      FUN_009f3c40();
      fVar8 = *extraout_EDX;
      fVar9 = extraout_EDX[1];
      iVar2 = FUN_006eef60();
      fVar5 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 *
              3.14;
      fVar5 = fVar5 + fVar5;
      iVar2 = FUN_006eef60();
      fVar6 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10;
      fVar7 = fVar5;
      FUN_0041d540();
      fVar8 = fVar7 * fVar6 * 3.5 + fVar8 * in_XMM0_Da;
      local_30 = fVar8;
      FUN_0041d520();
      fVar9 = fVar5 * fVar6 * 3.5 + fVar9 * in_XMM0_Da;
      local_2c = fVar9;
      if (local_54 == 0) {
LAB_00a08a1b:
        iVar2 = FUN_009f5ad0(&local_28,&local_30,0,in_stack_ffffff94,in_XMM3_Da,0);
        if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
          local_20 = *(uint *)(iVar2 + 0x428) | _DAT_00c34b10;
          in_stack_ffffff94 = *(uint *)(iVar2 + 0x42c) | DAT_00c34b14;
          uStack_18 = *(uint *)(iVar2 + 0x430) | _DAT_00c34b18;
          uStack_14 = *(uint *)(iVar2 + 0x434) | DAT_00c34b1c;
          uStack_1c = in_stack_ffffff94;
          FUN_00676150(local_20,in_stack_ffffff94,uStack_18,uStack_14);
        }
        if (local_54 != 0) {
          if (0.0 < *(float *)(local_54 + 0x147c)) {
            iVar3 = FUN_006eef60();
            *(float *)(iVar2 + 0x414) =
                 (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10
                 * -10.0 - *(float *)(iVar2 + 0x414);
          }
          else {
            *(float *)(iVar2 + 0x418) = *(float *)(local_54 + 0x147c) + 0.5;
            in_stack_ffffff94 = 0xa08af7;
            cVar1 = FUN_007706e0(0x95,0);
            if (cVar1 == '\0') {
              in_stack_ffffff94 = 0xa08b09;
              cVar1 = FUN_007706e0(0x213,0);
              if (cVar1 != '\0') goto LAB_00a08b44;
              iVar3 = FUN_006eef60();
              fVar9 = 5.0;
              fVar8 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                      2.3283064e-10 * 15.0;
            }
            else {
LAB_00a08b44:
              iVar3 = FUN_006eef60();
              fVar9 = -5.0;
              fVar8 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                      2.3283064e-10 * 10.0;
            }
            *(float *)(iVar2 + 0x414) = (fVar9 - fVar8) - *(float *)(local_54 + 0x1478);
          }
        }
        uVar4 = FUN_006eef60();
        iVar3 = FUN_006eef60();
        in_XMM0_Da = (((float)(uVar4 & 1) + 0.0) * 0.4 + 0.9 +
                     (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                     2.3283064e-10 * 0.05) * *(float *)(iVar2 + 0x420);
        if (in_XMM0_Da <= 0.01) {
          in_XMM0_Da = 0.01;
        }
        *(float *)(iVar2 + 0x424) = in_XMM0_Da;
        *(float *)(iVar2 + 0x420) = in_XMM0_Da;
        FUN_00677780();
      }
      else {
        in_stack_ffffff94 = 0xa088a7;
        cVar1 = FUN_007706e0(0x34,0);
        if (cVar1 == '\0') goto LAB_00a08a1b;
        iVar2 = FUN_006eef60();
        local_2c = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                   2.3283064e-10 * 0.6 + 0.4;
        local_30 = fVar8 * local_2c;
        local_2c = fVar9 * local_2c;
        in_stack_ffffff94 = 0xa08915;
        iVar2 = FUN_009f5d60(&local_28,&local_30);
        *(undefined4 *)(iVar2 + 0x420) = 0x3f4ccccd;
        iVar3 = FUN_006eef60();
        *(float *)(iVar2 + 0x41c) =
             -1.0 - (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                    2.3283064e-10 * 8.0;
        uVar4 = FUN_006eef60();
        iVar3 = *(int *)(iVar2 + 0x410) - uVar4 % 0xf;
        if (iVar3 < 0xf) {
          iVar3 = 0xf;
        }
        *(int *)(iVar2 + 0x410) = iVar3;
        *(int *)(iVar2 + 0x414) = iVar3;
        uVar4 = FUN_006eef60();
        iVar3 = FUN_006eef60();
        *(undefined1 *)(iVar2 + 0x463) = 1;
        fVar8 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
                0.15 + ((float)(uVar4 & 1) + 0.0) * 0.2 + 0.4;
        in_XMM0_Da = fVar8 * *(float *)(iVar2 + 0x434);
        *(float *)(iVar2 + 0x44c) = fVar8 * *(float *)(iVar2 + 0x44c);
        *(float *)(iVar2 + 0x434) = in_XMM0_Da;
      }
      local_44 = local_44 + -1;
    } while (local_44 != 0);
  }
  return;
}

