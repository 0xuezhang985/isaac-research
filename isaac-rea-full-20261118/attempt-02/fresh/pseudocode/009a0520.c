/* Static decompiler output; not original source. Address 0x009a0520 */

undefined4 FUN_009a0520(float *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  float in_ECX;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if ((param_2 != 3) && (param_2 != 0)) {
    iVar6 = *(int *)((int)in_ECX + 0x20);
    pfVar1 = (float *)((int)in_ECX + 0x1c);
    local_14 = *pfVar1;
    uVar5 = 0;
    if (iVar6 - (int)local_14 >> 3 != 0) {
      local_24 = *(float *)(DAT_00c71678 + 0x18300);
      local_1c = in_ECX;
      do {
        fVar7 = ((*param_1 + *(float *)((int)local_14 + uVar5 * 8)) - 40.0) / 40.0 + 0.5;
        iVar4 = (int)fVar7;
        if ((((iVar4 < 0) || (*(int *)((int)local_24 + 0xc) <= iVar4)) ||
            (iVar4 = (int)(((param_1[1] + *(float *)((int)local_14 + 4 + uVar5 * 8)) - 120.0) / 40.0
                          + 0.5), iVar4 < 0)) || (*(int *)((int)local_24 + 0x10) <= iVar4)) {
          iVar4 = -1;
        }
        else {
          iVar4 = *(int *)((int)local_24 + 0xc) * iVar4 + (int)fVar7;
        }
        FUN_007f0800(iVar4);
        cVar3 = FUN_0070be60();
        fVar7 = local_1c;
        if (cVar3 != '\0') {
          if (uVar5 < 2) {
            if (2 < (uint)(iVar6 - (int)local_14 >> 3)) {
              FUN_009803e0(&local_14,(int)local_14 + 0x10,*(undefined4 *)((int)local_1c + 0x20));
            }
            if (uVar5 == 0) {
              return 1;
            }
          }
          else {
            FUN_009803e0(&local_14,(int)local_14 + uVar5 * 8,*(undefined4 *)((int)local_1c + 0x20));
          }
          fVar2 = *pfVar1;
          uVar5 = *(int *)((int)in_ECX + 0x20) - (int)fVar2 >> 3;
          if (1 < uVar5) {
            local_18 = 0.0;
            local_1c = 0.0;
            local_24 = *param_1 + *(float *)((int)fVar2 + -8 + uVar5 * 8);
            local_14 = param_1[1];
            local_20 = local_14 + *(float *)((int)fVar2 + -4 + uVar5 * 8);
            local_10 = *param_1 + *(float *)((int)fVar2 + -0x10 + uVar5 * 8);
            local_c = local_14 + *(float *)((int)fVar2 + -0xc + uVar5 * 8);
            FUN_007f0870(&local_10,&local_24,param_2,1,fVar2,&local_1c);
            iVar6 = *(int *)((int)fVar7 + 0x20);
            *(float *)(iVar6 + -8) = local_1c - *param_1;
            *(float *)(iVar6 + -4) = local_18 - local_14;
          }
          return 1;
        }
        iVar6 = *(int *)((int)in_ECX + 0x20);
        uVar5 = uVar5 + 1;
        local_14 = *pfVar1;
      } while (uVar5 < (uint)(iVar6 - (int)local_14 >> 3));
    }
  }
  return 0;
}

