/* Static decompiler output; not original source. Address 0x00736530 */

void FUN_00736530(int *param_1)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int local_1c;
  int *local_18;
  uint local_14;
  
  local_18 = param_1 + 0x5d;
  local_14 = 0x1f;
  piVar5 = in_ECX + 2;
  piVar4 = param_1;
  do {
    local_1c = *piVar5;
    uVar6 = 0;
    iVar3 = piVar5[1] - local_1c >> 0x1f;
    if ((piVar5[1] - local_1c) / 0x18 + iVar3 != iVar3) {
      iVar3 = 0;
      do {
        if ((uint)(piVar4[1] - *piVar4 >> 2) <= uVar6) break;
        iVar1 = uVar6 * 4;
        uVar6 = uVar6 + 1;
        *(undefined4 *)(local_1c + 8 + iVar3) = *(undefined4 *)(*piVar4 + iVar1);
        iVar3 = iVar3 + 0x18;
        local_1c = *piVar5;
      } while (uVar6 < (uint)((piVar5[1] - local_1c) / 0x18));
    }
    piVar4 = piVar4 + 3;
    iVar3 = *local_18;
    local_18 = local_18 + 1;
    piVar5[0xb] = iVar3;
    piVar5 = piVar5 + 0xd;
    local_14 = local_14 + -1;
    if (local_14 == 0) {
      *in_ECX = param_1[0x7c];
      in_ECX[0x194] = param_1[0x7d];
      in_ECX[0x195] = param_1[0x7e];
      in_ECX[0x196] = 1;
      in_ECX[0x197] = 9;
      in_ECX[0x198] = 0x1d;
      in_ECX[0x199] = param_1[0x7f];
      in_ECX[0x19a] = 1;
      in_ECX[0x19b] = 5;
      in_ECX[0x19c] = 0x13;
      in_ECX[0x19d] = param_1[0x80];
      in_ECX[0x19e] = param_1[0x81];
      uVar6 = param_1[0x85];
      if ((uint)in_ECX[0x1a2] < (uint)param_1[0x85]) {
        uVar6 = in_ECX[0x1a2];
      }
      local_14 = 0;
      if (uVar6 != 0) {
        do {
          uVar8 = local_14 >> 5;
          uVar2 = local_14 & 0x1f;
          uVar7 = *(uint *)(in_ECX[0x19f] + uVar8 * 4);
          if ((*(uint *)(param_1[0x82] + uVar8 * 4) & 1 << (sbyte)uVar2) == 0) {
            uVar7 = uVar7 & ~(1 << uVar2);
          }
          else {
            uVar7 = uVar7 | 1 << uVar2;
          }
          *(uint *)(in_ECX[0x19f] + uVar8 * 4) = uVar7;
          local_14 = local_14 + 1;
        } while (local_14 < uVar6);
      }
      uVar7 = in_ECX[0x1e6] - in_ECX[0x1e5] >> 3;
      uVar6 = param_1[0x89];
      if (uVar7 < (uint)param_1[0x89]) {
        uVar6 = uVar7;
      }
      uVar7 = 0;
      if (uVar6 != 0) {
        do {
          *(bool *)(in_ECX[0x1e5] + 4 + uVar7 * 8) =
               (*(uint *)(param_1[0x86] + (uVar7 >> 5) * 4) & 1 << ((byte)uVar7 & 0x1f)) != 0;
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar6);
      }
      in_ECX[0x1e8] = 0;
      uVar6 = 0;
      iVar3 = in_ECX[0x1e5];
      if (in_ECX[0x1e6] - iVar3 >> 3 != 0) {
        do {
          if ((*(char *)(iVar3 + 4 + uVar6 * 8) != '\0') &&
             (*(char *)(iVar3 + 5 + uVar6 * 8) != '\0')) {
            in_ECX[0x1e8] = in_ECX[0x1e8] + 1;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)(in_ECX[0x1e6] - iVar3 >> 3));
      }
      uVar6 = 0;
      piVar4 = in_ECX + 0x1e9;
      piVar5 = param_1 + 0x8a;
      do {
        iVar3 = *piVar5;
        piVar5 = piVar5 + 1;
        *piVar4 = iVar3;
        piVar4 = piVar4 + 1;
        *(undefined1 *)((int)in_ECX + uVar6 + 0x7e0) = *(undefined1 *)((int)param_1 + uVar6 + 0x264)
        ;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xf);
      piVar5 = in_ECX + 0x1fc;
      param_1 = param_1 + 0x9d;
      iVar3 = 0x1f;
      do {
        iVar1 = *param_1;
        param_1 = (int *)((int)param_1 + 2);
        *(short *)piVar5 = (short)iVar1;
        piVar5 = (int *)((int)piVar5 + 2);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      return;
    }
  } while( true );
}

