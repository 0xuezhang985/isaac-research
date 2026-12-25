/* Static decompiler output; not original source. Address 0x00a96370 */

char FUN_00a96370(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  short sVar7;
  ushort uVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  uint local_8;
  
  local_8 = 0;
  do {
    uVar9 = param_1[0x1b];
    if (uVar9 < 0x106) {
      FUN_00a95c50();
      uVar9 = param_1[0x1b];
      if ((uVar9 < 0x106) && (param_2 == 0)) {
        return '\0';
      }
      if (uVar9 == 0) {
        if (param_1[0x18] != 0) {
          bVar10 = *(byte *)(param_1[0x19] + -1 + param_1[0xc]);
          *(undefined2 *)(param_1[0x5a7] + param_1[0x5a6] * 2) = 0;
          *(byte *)(param_1[0x5a4] + param_1[0x5a6]) = bVar10;
          param_1[0x5a6] = param_1[0x5a6] + 1;
          *(short *)(param_1 + bVar10 + 0x23) = (short)param_1[bVar10 + 0x23] + 1;
          param_1[0x18] = 0;
        }
        FUN_00aaeeb0(param_1[0x19] - param_1[0x15],param_2 == 4);
        iVar2 = *param_1;
        param_1[0x15] = param_1[0x19];
        iVar3 = *(int *)(iVar2 + 0x1c);
        uVar9 = *(uint *)(iVar2 + 0x10);
        if (*(uint *)(iVar3 + 0x14) <= *(uint *)(iVar2 + 0x10)) {
          uVar9 = *(size_t *)(iVar3 + 0x14);
        }
        if (uVar9 != 0) {
          memcpy(*(void **)(iVar2 + 0xc),*(void **)(iVar3 + 0x10),uVar9);
          *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + uVar9;
          piVar1 = (int *)(*(int *)(iVar2 + 0x1c) + 0x10);
          *piVar1 = *piVar1 + uVar9;
          *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar9;
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) - uVar9;
          piVar1 = (int *)(*(int *)(iVar2 + 0x1c) + 0x14);
          *piVar1 = *piVar1 - uVar9;
          iVar2 = *(int *)(iVar2 + 0x1c);
          if (*(int *)(iVar2 + 0x14) == 0) {
            *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 8);
          }
        }
        if (*(int *)(*param_1 + 0x10) != 0) {
          return (param_2 == 4) * '\x02' + '\x01';
        }
        cVar6 = '\0';
        if (param_2 == 4) {
          cVar6 = '\x02';
        }
        return cVar6;
      }
    }
    if (2 < uVar9) {
      uVar9 = (param_1[0x10] << ((byte)param_1[0x14] & 0x1f) ^
              (uint)*(byte *)(param_1[0xc] + 2 + param_1[0x19])) & param_1[0x13];
      param_1[0x10] = uVar9;
      uVar8 = *(ushort *)(param_1[0xf] + uVar9 * 2);
      local_8 = (uint)uVar8;
      *(ushort *)(param_1[0xe] + (param_1[0xb] & param_1[0x19]) * 2) = uVar8;
      *(short *)(param_1[0xf] + param_1[0x10] * 2) = (short)param_1[0x19];
    }
    uVar11 = 2;
    uVar9 = param_1[0x16];
    param_1[0x17] = param_1[0x1a];
    param_1[0x1c] = uVar9;
    param_1[0x16] = 2;
    if (((local_8 != 0) && (uVar9 < (uint)param_1[0x1e])) &&
       (param_1[0x19] - local_8 <= param_1[9] - 0x106U)) {
      uVar11 = 2;
      if (param_1[0x20] != 2) {
        uVar11 = FUN_00a95ac0();
        uVar9 = param_1[0x1c];
        param_1[0x16] = uVar11;
      }
      if ((uVar11 < 6) &&
         ((param_1[0x20] == 1 || ((uVar11 == 3 && (0x1000 < (uint)(param_1[0x19] - param_1[0x1a]))))
          ))) {
        param_1[0x16] = 2;
        uVar11 = 2;
      }
    }
    if ((uVar9 < 3) || (uVar9 < uVar11)) {
      if (param_1[0x18] == 0) {
        param_1[0x19] = param_1[0x19] + 1;
        param_1[0x1b] = param_1[0x1b] + -1;
        param_1[0x18] = 1;
      }
      else {
        bVar10 = *(byte *)(param_1[0xc] + -1 + param_1[0x19]);
        *(undefined2 *)(param_1[0x5a7] + param_1[0x5a6] * 2) = 0;
        *(byte *)(param_1[0x5a4] + param_1[0x5a6]) = bVar10;
        param_1[0x5a6] = param_1[0x5a6] + 1;
        *(short *)(param_1 + bVar10 + 0x23) = (short)param_1[bVar10 + 0x23] + 1;
        if (param_1[0x5a6] == param_1[0x5a5] + -1) {
          FUN_00aaeeb0(param_1[0x19] - param_1[0x15],0);
          iVar2 = *param_1;
          param_1[0x15] = param_1[0x19];
          iVar3 = *(int *)(iVar2 + 0x1c);
          uVar9 = *(uint *)(iVar2 + 0x10);
          if (*(uint *)(iVar3 + 0x14) <= *(uint *)(iVar2 + 0x10)) {
            uVar9 = *(size_t *)(iVar3 + 0x14);
          }
          if (uVar9 != 0) {
            memcpy(*(void **)(iVar2 + 0xc),*(void **)(iVar3 + 0x10),uVar9);
            *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + uVar9;
            piVar1 = (int *)(*(int *)(iVar2 + 0x1c) + 0x10);
            *piVar1 = *piVar1 + uVar9;
            *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar9;
            *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) - uVar9;
            piVar1 = (int *)(*(int *)(iVar2 + 0x1c) + 0x14);
            *piVar1 = *piVar1 - uVar9;
            iVar2 = *(int *)(iVar2 + 0x1c);
            if (*(int *)(iVar2 + 0x14) == 0) {
              *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 8);
            }
          }
        }
        param_1[0x19] = param_1[0x19] + 1;
        param_1[0x1b] = param_1[0x1b] + -1;
        if (*(int *)(*param_1 + 0x10) == 0) {
          return '\0';
        }
      }
    }
    else {
      iVar2 = param_1[0x1b];
      bVar10 = (char)uVar9 - 3;
      iVar3 = param_1[0x19];
      sVar7 = (short)iVar3 - (short)param_1[0x17];
      *(short *)(param_1[0x5a7] + param_1[0x5a6] * 2) = sVar7 + -1;
      uVar8 = sVar7 - 2;
      *(byte *)(param_1[0x5a4] + param_1[0x5a6]) = bVar10;
      param_1[0x5a6] = param_1[0x5a6] + 1;
      *(short *)(param_1 + (byte)(&DAT_00b4fa00)[bVar10] + 0x124) =
           (short)param_1[(byte)(&DAT_00b4fa00)[bVar10] + 0x124] + 1;
      if (uVar8 < 0x100) {
        bVar10 = (&DAT_00b4fb00)[uVar8];
      }
      else {
        bVar10 = (&DAT_00b4fc00)[uVar8 >> 7];
      }
      *(short *)(param_1 + bVar10 + 0x260) = (short)param_1[bVar10 + 0x260] + 1;
      iVar4 = param_1[0x5a5];
      iVar5 = param_1[0x5a6];
      param_1[0x1b] = param_1[0x1b] + (1 - param_1[0x1c]);
      param_1[0x1c] = param_1[0x1c] + -2;
      do {
        uVar9 = param_1[0x19] + 1;
        param_1[0x19] = uVar9;
        if (uVar9 <= (uint)(iVar2 + -3 + iVar3)) {
          uVar11 = (param_1[0x10] << ((byte)param_1[0x14] & 0x1f) ^
                   (uint)*(byte *)(param_1[0xc] + 2 + uVar9)) & param_1[0x13];
          param_1[0x10] = uVar11;
          uVar8 = *(ushort *)(param_1[0xf] + uVar11 * 2);
          local_8 = (uint)uVar8;
          *(ushort *)(param_1[0xe] + (param_1[0xb] & uVar9) * 2) = uVar8;
          *(short *)(param_1[0xf] + param_1[0x10] * 2) = (short)param_1[0x19];
          uVar9 = param_1[0x19];
        }
        piVar1 = param_1 + 0x1c;
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
      param_1[0x18] = 0;
      param_1[0x16] = 2;
      param_1[0x19] = uVar9 + 1;
      if (iVar5 == iVar4 + -1) {
        FUN_00aaeeb0((uVar9 + 1) - param_1[0x15],0);
        iVar2 = *param_1;
        param_1[0x15] = param_1[0x19];
        iVar3 = *(int *)(iVar2 + 0x1c);
        uVar9 = *(uint *)(iVar2 + 0x10);
        if (*(uint *)(iVar3 + 0x14) <= *(uint *)(iVar2 + 0x10)) {
          uVar9 = *(size_t *)(iVar3 + 0x14);
        }
        if (uVar9 != 0) {
          memcpy(*(void **)(iVar2 + 0xc),*(void **)(iVar3 + 0x10),uVar9);
          *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + uVar9;
          piVar1 = (int *)(*(int *)(iVar2 + 0x1c) + 0x10);
          *piVar1 = *piVar1 + uVar9;
          *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar9;
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) - uVar9;
          piVar1 = (int *)(*(int *)(iVar2 + 0x1c) + 0x14);
          *piVar1 = *piVar1 - uVar9;
          iVar2 = *(int *)(iVar2 + 0x1c);
          if (*(int *)(iVar2 + 0x14) == 0) {
            *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 8);
          }
        }
        if (*(int *)(*param_1 + 0x10) == 0) {
          return '\0';
        }
      }
    }
  } while( true );
}

