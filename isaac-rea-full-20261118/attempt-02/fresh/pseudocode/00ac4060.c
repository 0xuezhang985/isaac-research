/* Static decompiler output; not original source. Address 0x00ac4060 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00ac4060(int param_1,int param_2,int param_3,int param_4,byte *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_EDX;
  int iVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  int local_230;
  int local_22c;
  int local_228;
  int local_220;
  int local_21c;
  int local_218;
  int local_210;
  int local_208 [128];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  piVar9 = local_208;
  for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar9 = 0x7fffffff;
    piVar9 = piVar9 + 1;
  }
  local_230 = 0;
  if (0 < param_3) {
    iVar4 = *(int *)(in_ECX + 0x2c);
    do {
      bVar1 = *(byte *)(local_230 + param_4);
      piVar9 = *(int **)(in_ECX + 0x74);
      uVar12 = (uint)bVar1;
      iVar6 = *(int *)(&DAT_00b5dfa4 + *(int *)(&DAT_00b5e250 + iVar4 * 4) * 4);
      iVar7 = (in_EDX - (uint)*(byte *)(uVar12 + *piVar9)) * iVar6;
      iVar2 = *(int *)(&DAT_00b5dfa4 + *(int *)(&DAT_00b5e2f0 + iVar4 * 4) * 4);
      iVar8 = (param_1 - (uint)*(byte *)(piVar9[1] + uVar12)) * iVar2;
      iVar3 = *(int *)(&DAT_00b5dfa4 + *(int *)(&DAT_00b5e1f0 + iVar4 * 4) * 4);
      iVar5 = (param_2 - (uint)*(byte *)(piVar9[2] + uVar12)) * iVar3;
      local_21c = 3;
      local_210 = iVar5 * iVar5 + iVar8 * iVar8 + iVar7 * iVar7;
      piVar9 = local_208;
      local_218 = (iVar7 + iVar6 * 4) * iVar6 * 0x10;
      pbVar10 = param_5;
      do {
        local_22c = 7;
        iVar6 = local_210;
        local_228 = (iVar8 + iVar2 * 2) * iVar2 * 8;
        do {
          local_220 = 3;
          iVar7 = iVar6;
          iVar11 = (iVar5 + iVar3 * 4) * iVar3 * 0x10;
          do {
            if (iVar7 < *piVar9) {
              *piVar9 = iVar7;
              *pbVar10 = bVar1;
            }
            iVar7 = iVar7 + iVar11;
            piVar9 = piVar9 + 1;
            pbVar10 = pbVar10 + 1;
            iVar4 = *(int *)(in_ECX + 0x2c);
            iVar11 = iVar11 + *(int *)(&DAT_00b5dfa4 + *(int *)(&DAT_00b5e1f0 + iVar4 * 4) * 4) *
                              *(int *)(&DAT_00b5dfa4 + *(int *)(&DAT_00b5e1f0 + iVar4 * 4) * 4) *
                              0x80;
            local_220 = local_220 + -1;
          } while (-1 < local_220);
          iVar6 = iVar6 + local_228;
          local_228 = local_228 +
                      *(int *)(&DAT_00b5dfa4 + *(int *)(&DAT_00b5e2f0 + iVar4 * 4) * 4) *
                      *(int *)(&DAT_00b5dfa4 + *(int *)(&DAT_00b5e2f0 + iVar4 * 4) * 4) * 0x20;
          local_22c = local_22c + -1;
        } while (-1 < local_22c);
        local_210 = local_210 + local_218;
        local_218 = local_218 +
                    *(int *)(&DAT_00b5dfa4 + *(int *)(&DAT_00b5e250 + iVar4 * 4) * 4) *
                    *(int *)(&DAT_00b5dfa4 + *(int *)(&DAT_00b5e250 + iVar4 * 4) * 4) * 0x80;
        local_21c = local_21c + -1;
      } while (-1 < local_21c);
      local_230 = local_230 + 1;
    } while (local_230 < param_3);
  }
  return;
}

