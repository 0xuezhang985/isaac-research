/* Static decompiler output; not original source. Address 0x0075e320 */

void FUN_0075e320(uint param_1,int param_2)

{
  uint *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char local_1d;
  undefined4 local_18 [2];
  float local_10;
  float local_c;
  
  if ((((*(char *)(in_ECX + 0x202c) == '\0') && (*(char *)(in_ECX + 0x20a9) == '\0')) &&
      (param_1 < 0x10)) && (2 < *(int *)(in_ECX + 0x17dc + param_1 * 4))) {
    local_1d = '\x01';
  }
  else {
    local_1d = '\0';
  }
  param_2 = *(int *)(in_ECX + 0x17dc + param_1 * 4) + param_2;
  iVar9 = 0;
  if (0 < param_2) {
    iVar9 = param_2;
  }
  *(int *)(in_ECX + 0x17dc + param_1 * 4) = iVar9;
  if (param_1 == 0xf) {
    *(undefined4 *)(in_ECX + 0x1818) = 0;
    cVar3 = FUN_007706e0(0x23,0);
    if (cVar3 != '\0') {
      *(int *)(in_ECX + 0x1818) = *(int *)(in_ECX + 0x1818) + 1;
    }
    cVar3 = FUN_007706e0(0x106,0);
    if (cVar3 != '\0') {
      *(int *)(in_ECX + 0x1818) = *(int *)(in_ECX + 0x1818) + 1;
    }
    cVar3 = FUN_00771550(0x30,0);
    if (cVar3 != '\0') {
      *(int *)(in_ECX + 0x1818) = *(int *)(in_ECX + 0x1818) + 1;
    }
  }
  if (((*(char *)(in_ECX + 0x202c) == '\0') && (*(char *)(in_ECX + 0x20a9) == '\0')) &&
     ((param_1 < 0x10 && (2 < *(int *)(in_ECX + 0x17dc + param_1 * 4))))) {
    cVar3 = '\x01';
  }
  else {
    cVar3 = '\0';
  }
  if (local_1d == cVar3) {
    return;
  }
  if (cVar3 != '\0') {
    FUN_00425ac0(10,in_ECX);
  }
  iVar9 = DAT_00c7169c;
  if (((int)param_1 < 0) ||
     (*(int *)(DAT_00c7169c + 0x2a44c) - *(int *)(DAT_00c7169c + 0x2a448) >> 2 <= (int)param_1)) {
    local_10 = 0.0;
  }
  else {
    local_10 = *(float *)(*(int *)(DAT_00c7169c + 0x2a448) + param_1 * 4);
    if (local_10 != 0.0) {
      *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | *(uint *)((int)local_10 + 0x2c);
    }
  }
  switch(param_1) {
  case 0:
    if (cVar3 == '\0') break;
    FUN_00929a20(0x41);
    goto LAB_0075e806;
  case 1:
    if (cVar3 != '\0') {
      FUN_00929a20(0xb2);
      FUN_00929a20(0x160);
      goto LAB_0075e806;
    }
    break;
  case 2:
    if (cVar3 == '\0') break;
    bVar10 = (*(byte *)(in_ECX + 0x181c) & 4) == 0;
    goto LAB_0075e541;
  case 3:
    if (cVar3 != '\0') {
      if ((*(byte *)(in_ECX + 0x181c) & 8) == 0) {
        FUN_00758d00(6,0);
      }
      goto LAB_0075e806;
    }
    break;
  default:
    goto switchD_0075e474_caseD_4;
  case 5:
    if (cVar3 != '\0') {
      if ((*(byte *)(in_ECX + 0x181c) & 0x20) == 0) {
        uVar5 = FUN_007e90f0();
        uVar12 = FUN_00813520(local_18,in_ECX + 0x33c,0x42200000,0,0,0);
        FUN_006fe410(5,0x46,uVar12,&DAT_00c7b640,in_ECX,0,uVar5,0);
      }
      goto LAB_0075e806;
    }
    break;
  case 8:
    if (cVar3 != '\0') {
      if ((*(uint *)(in_ECX + 0x181c) & 0x100) == 0) {
        FUN_00758f90(4);
      }
      goto LAB_0075e806;
    }
    break;
  case 0xb:
    if (cVar3 == '\0') break;
    bVar10 = (*(uint *)(in_ECX + 0x181c) & 0x800) == 0;
LAB_0075e541:
    if (bVar10) {
      FUN_007588a0(2,0);
      FUN_00758a70(2,0,0);
    }
LAB_0075e806:
    FUN_0075e9a0(param_1);
    if (local_10 != 0.0) {
      puVar6 = (undefined4 *)((int)local_10 + 0x10);
      iVar9 = DAT_00c71678 + 0x1da04;
      if (0xf < *(uint *)((int)local_10 + 0x24)) {
        puVar6 = (undefined4 *)*puVar6;
      }
      uVar5 = FUN_009586f0(DAT_00c7169c + 0x4a920,puVar6);
      uVar7 = 0;
      do {
        if (*(char *)(iVar9 + 0x3ed8) == '\0') {
          FUN_00840b00(uVar5,&DAT_00b1a4ec,1,0);
          break;
        }
        uVar7 = uVar7 + 1;
        iVar9 = iVar9 + 500;
      } while (uVar7 < 6);
    }
    local_10 = 1.84971e-43;
    FUN_00956780();
    FUN_0092dc30(local_10,0x3f800000,2,0,0x3f800000,0);
    uVar5 = FUN_006eef60();
    local_10 = *(float *)(in_ECX + 0x33c) + 0.0;
    local_c = *(float *)(in_ECX + 0x340) + 5.0;
    FUN_006fe410(1000,0xf,&local_10,&DAT_00c7b640,in_ECX,2,uVar5,0);
    puVar1 = (uint *)(in_ECX + 0x181c + (param_1 >> 5) * 4);
    *puVar1 = *puVar1 | 1 << ((byte)param_1 & 0x1f);
    return;
  case 0xf:
    bVar10 = false;
    piVar8 = (int *)(in_ECX + 0x159c);
    bVar2 = false;
    uVar7 = 0;
    do {
      if (piVar8[-7] == 0x23) {
        if (bVar10) {
          *piVar8 = 0;
          bVar10 = bVar2;
        }
        else {
          bVar10 = bVar2;
          if (*piVar8 == 1) {
            if ((*(uint *)(in_ECX + 0x181c) & 0x8000) == 0) {
              uVar14 = 1;
              uVar13 = 0;
              uVar12 = 0;
              uVar11 = uVar7;
              uVar5 = FUN_00791320(uVar7);
              FUN_007915a0(uVar5,uVar11,uVar12,uVar13,uVar14);
            }
            if (cVar3 != '\0') {
              local_18[0] = 0x419;
              FUN_00956780();
              FUN_0092dc30(local_18[0],0x3f800000,2,0,0x3f800000,0);
              FUN_009ad210(0x2f,3,0);
            }
            bVar10 = true;
          }
        }
        local_18[0] = 0x419;
        FUN_00956780();
        FUN_0092dc30(local_18[0],0x3f800000,2,0,0x3f800000,0);
        FUN_009a2c00(in_ECX,uVar7);
        iVar9 = DAT_00c7169c;
        bVar2 = bVar10;
      }
      uVar7 = uVar7 + 1;
      piVar8 = piVar8 + 8;
    } while (uVar7 < 4);
    if (!bVar10) {
      if (cVar3 != '\0') {
        iVar9 = FUN_007911c0(0x23);
        if (-1 < iVar9) {
          if (((*(uint *)(in_ECX + 0x181c) & 0x8000) == 0) ||
             ((*(int *)(iVar9 * 0x20 + 0x159c + in_ECX) == 1 &&
              (iVar4 = FUN_00505c80(iVar9), 0 < iVar4)))) {
            uVar5 = 1;
          }
          else {
            uVar5 = 0;
          }
          *(undefined4 *)(iVar9 * 0x20 + 0x159c + in_ECX) = uVar5;
          if ((*(uint *)(in_ECX + 0x181c) & 0x8000) == 0) {
            uVar14 = 1;
            uVar13 = 0;
            uVar12 = 0;
            iVar4 = iVar9;
            uVar5 = FUN_00791320(iVar9);
            FUN_007915a0(uVar5,iVar4,uVar12,uVar13,uVar14);
          }
          FUN_009a2c00(in_ECX,iVar9);
          local_18[0] = 0x419;
          FUN_00956780();
          FUN_0092dc30(local_18[0],0x3f800000,2,0,0x3f800000,0);
          FUN_009ad210(0x2f,3,0);
        }
        goto LAB_0075e806;
      }
      break;
    }
switchD_0075e474_caseD_4:
    if (cVar3 == '\0') break;
    goto LAB_0075e806;
  }
  if ((((-1 < (int)param_1) &&
       ((int)param_1 < *(int *)(iVar9 + 0x2a44c) - *(int *)(iVar9 + 0x2a448) >> 2)) &&
      (iVar9 = *(int *)(*(int *)(iVar9 + 0x2a448) + param_1 * 4), iVar9 != 0)) &&
     (iVar9 = *(int *)(iVar9 + 0x28), iVar9 != -1)) {
    uVar5 = FUN_0072fda0(iVar9);
    FUN_0075d850(uVar5);
  }
  return;
}

