/* Static decompiler output; not original source. Address 0x00a96000 */

char FUN_00a96000(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  byte bVar9;
  bool bVar10;
  
  piVar3 = param_1;
  param_1 = (int *)0x0;
  do {
    uVar8 = piVar3[0x1b];
    if (uVar8 < 0x106) {
      FUN_00a95c50();
      uVar8 = piVar3[0x1b];
      if ((uVar8 < 0x106) && (param_2 == 0)) {
        return '\0';
      }
      if (uVar8 == 0) {
        FUN_00aaeeb0(piVar3[0x19] - piVar3[0x15],param_2 == 4);
        iVar6 = *piVar3;
        piVar3[0x15] = piVar3[0x19];
        iVar2 = *(int *)(iVar6 + 0x1c);
        uVar8 = *(uint *)(iVar6 + 0x10);
        if (*(uint *)(iVar2 + 0x14) <= *(uint *)(iVar6 + 0x10)) {
          uVar8 = *(size_t *)(iVar2 + 0x14);
        }
        if (uVar8 != 0) {
          memcpy(*(void **)(iVar6 + 0xc),*(void **)(iVar2 + 0x10),uVar8);
          *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + uVar8;
          piVar1 = (int *)(*(int *)(iVar6 + 0x1c) + 0x10);
          *piVar1 = *piVar1 + uVar8;
          *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar8;
          *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) - uVar8;
          piVar1 = (int *)(*(int *)(iVar6 + 0x1c) + 0x14);
          *piVar1 = *piVar1 - uVar8;
          iVar6 = *(int *)(iVar6 + 0x1c);
          if (*(int *)(iVar6 + 0x14) == 0) {
            *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar6 + 8);
          }
        }
        if (*(int *)(*piVar3 + 0x10) != 0) {
          return (param_2 == 4) * '\x02' + '\x01';
        }
        cVar4 = '\0';
        if (param_2 == 4) {
          cVar4 = '\x02';
        }
        return cVar4;
      }
    }
    if (2 < uVar8) {
      uVar8 = (piVar3[0x10] << ((byte)piVar3[0x14] & 0x1f) ^
              (uint)*(byte *)(piVar3[0x19] + 2U + piVar3[0xc])) & piVar3[0x13];
      piVar3[0x10] = uVar8;
      uVar7 = *(ushort *)(piVar3[0xf] + uVar8 * 2);
      param_1 = (int *)(uint)uVar7;
      *(ushort *)(piVar3[0xe] + (piVar3[0xb] & piVar3[0x19]) * 2) = uVar7;
      *(short *)(piVar3[0xf] + piVar3[0x10] * 2) = (short)piVar3[0x19];
    }
    if (((param_1 != (int *)0x0) && ((uint)(piVar3[0x19] - (int)param_1) <= piVar3[9] - 0x106U)) &&
       (piVar3[0x20] != 2)) {
      iVar6 = FUN_00a95ac0();
      piVar3[0x16] = iVar6;
    }
    if ((uint)piVar3[0x16] < 3) {
      bVar9 = *(byte *)(piVar3[0xc] + piVar3[0x19]);
      *(undefined2 *)(piVar3[0x5a7] + piVar3[0x5a6] * 2) = 0;
      *(byte *)(piVar3[0x5a6] + piVar3[0x5a4]) = bVar9;
      piVar3[0x5a6] = piVar3[0x5a6] + 1;
      *(short *)(piVar3 + bVar9 + 0x23) = (short)piVar3[bVar9 + 0x23] + 1;
      bVar10 = piVar3[0x5a6] == piVar3[0x5a5] + -1;
      piVar3[0x1b] = piVar3[0x1b] + -1;
LAB_00a96225:
      piVar3[0x19] = piVar3[0x19] + 1;
      iVar6 = piVar3[0x19];
    }
    else {
      bVar9 = (char)piVar3[0x16] - 3;
      sVar5 = (short)piVar3[0x19] - (short)piVar3[0x1a];
      *(short *)(piVar3[0x5a7] + piVar3[0x5a6] * 2) = sVar5;
      uVar7 = sVar5 - 1;
      *(byte *)(piVar3[0x5a6] + piVar3[0x5a4]) = bVar9;
      piVar3[0x5a6] = piVar3[0x5a6] + 1;
      *(short *)(piVar3 + (byte)(&DAT_00b4fa00)[bVar9] + 0x124) =
           (short)piVar3[(byte)(&DAT_00b4fa00)[bVar9] + 0x124] + 1;
      if (uVar7 < 0x100) {
        bVar9 = (&DAT_00b4fb00)[uVar7];
      }
      else {
        bVar9 = (&DAT_00b4fc00)[uVar7 >> 7];
      }
      *(short *)(piVar3 + bVar9 + 0x260) = (short)piVar3[bVar9 + 0x260] + 1;
      uVar8 = piVar3[0x16];
      bVar10 = piVar3[0x5a6] == piVar3[0x5a5] + -1;
      iVar6 = piVar3[0x1b];
      piVar3[0x1b] = iVar6 - uVar8;
      if ((uVar8 <= (uint)piVar3[0x1e]) && (2 < iVar6 - uVar8)) {
        piVar3[0x16] = uVar8 - 1;
        do {
          piVar3[0x19] = piVar3[0x19] + 1;
          uVar8 = ((uint)*(byte *)(piVar3[0x19] + 2U + piVar3[0xc]) ^
                  piVar3[0x10] << ((byte)piVar3[0x14] & 0x1f)) & piVar3[0x13];
          piVar3[0x10] = uVar8;
          uVar7 = *(ushort *)(piVar3[0xf] + uVar8 * 2);
          param_1 = (int *)(uint)uVar7;
          *(ushort *)(piVar3[0xe] + (piVar3[0x19] & piVar3[0xb]) * 2) = uVar7;
          *(short *)(piVar3[0xf] + piVar3[0x10] * 2) = (short)piVar3[0x19];
          piVar1 = piVar3 + 0x16;
          *piVar1 = *piVar1 + -1;
        } while (*piVar1 != 0);
        goto LAB_00a96225;
      }
      iVar6 = piVar3[0x19] + uVar8;
      piVar3[0x19] = iVar6;
      piVar3[0x16] = 0;
      uVar8 = (uint)*(byte *)(piVar3[0xc] + iVar6);
      piVar3[0x10] = uVar8;
      piVar3[0x10] = (uVar8 << ((byte)piVar3[0x14] & 0x1f) ^
                     (uint)*(byte *)(piVar3[0xc] + 1 + iVar6)) & piVar3[0x13];
    }
    if (bVar10) {
      FUN_00aaeeb0(iVar6 - piVar3[0x15],0);
      iVar6 = *piVar3;
      piVar3[0x15] = piVar3[0x19];
      iVar2 = *(int *)(iVar6 + 0x1c);
      uVar8 = *(uint *)(iVar6 + 0x10);
      if (*(uint *)(iVar2 + 0x14) <= *(uint *)(iVar6 + 0x10)) {
        uVar8 = *(size_t *)(iVar2 + 0x14);
      }
      if (uVar8 != 0) {
        memcpy(*(void **)(iVar6 + 0xc),*(void **)(iVar2 + 0x10),uVar8);
        *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + uVar8;
        piVar1 = (int *)(*(int *)(iVar6 + 0x1c) + 0x10);
        *piVar1 = *piVar1 + uVar8;
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar8;
        *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) - uVar8;
        piVar1 = (int *)(*(int *)(iVar6 + 0x1c) + 0x14);
        *piVar1 = *piVar1 - uVar8;
        iVar6 = *(int *)(iVar6 + 0x1c);
        if (*(int *)(iVar6 + 0x14) == 0) {
          *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar6 + 8);
        }
      }
      if (*(int *)(*piVar3 + 0x10) == 0) {
        return '\0';
      }
    }
  } while( true );
}

