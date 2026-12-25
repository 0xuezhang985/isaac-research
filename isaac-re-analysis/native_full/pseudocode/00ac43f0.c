/* Static decompiler output; not original source. Address 0x00ac43f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00ac43f0(int param_1,int param_2,int *param_3,int param_4)

{
  byte *pbVar1;
  ushort *puVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  byte *pbVar8;
  undefined4 uVar9;
  byte *pbVar10;
  int iVar11;
  short *psVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  int iVar17;
  int iVar18;
  int local_18c;
  undefined1 local_188 [256];
  byte local_88 [128];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar5 = *(int *)(param_1 + 0x5c);
  iVar6 = *(int *)(*(int *)(param_1 + 0x1b8) + 0x1c);
  if (0 < param_4) {
    param_2 = param_2 - (int)param_3;
    do {
      pcVar16 = (char *)*param_3;
      pbVar8 = *(byte **)(param_2 + (int)param_3);
      for (iVar3 = iVar5; iVar3 != 0; iVar3 = iVar3 + -1) {
        bVar4 = *pbVar8;
        pbVar10 = pbVar8 + 1;
        pbVar1 = pbVar8 + 2;
        pbVar8 = pbVar8 + 3;
        puVar2 = (ushort *)
                 (*(int *)(iVar6 + (uint)(bVar4 >> 3) * 4) +
                 ((uint)(*pbVar10 >> 2) * 0x20 + (uint)(*pbVar1 >> 3)) * 2);
        uVar7 = *puVar2;
        if (uVar7 == 0) {
          iVar11 = (int)(uint)(*pbVar1 >> 3) >> 2;
          iVar17 = (int)(uint)(*pbVar10 >> 2) >> 3;
          iVar15 = *(int *)(*(int *)(param_1 + 0x1b8) + 0x1c);
          iVar14 = iVar11 * 0x20 + 4;
          iVar18 = iVar17 * 0x20 + 2;
          uVar9 = FUN_00ac3dc0(iVar18,iVar14,local_188);
          FUN_00ac4060(iVar18,iVar14,uVar9,local_188,local_88);
          pbVar10 = local_88;
          piVar13 = (int *)(((int)(uint)(bVar4 >> 3) >> 2) * 0x10 + iVar15);
          local_18c = 4;
          do {
            iVar14 = 8;
            iVar15 = (iVar17 * 0x40 + iVar11) * 8;
            do {
              psVar12 = (short *)(*piVar13 + iVar15);
              iVar15 = iVar15 + 0x40;
              *psVar12 = *pbVar10 + 1;
              psVar12[1] = pbVar10[1] + 1;
              psVar12[2] = pbVar10[2] + 1;
              pbVar1 = pbVar10 + 3;
              pbVar10 = pbVar10 + 4;
              psVar12[3] = *pbVar1 + 1;
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
            piVar13 = piVar13 + 1;
            local_18c = local_18c + -1;
          } while (local_18c != 0);
          uVar7 = (ushort)(byte)*puVar2;
        }
        *pcVar16 = (char)uVar7 + -1;
        pcVar16 = pcVar16 + 1;
      }
      param_3 = param_3 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

