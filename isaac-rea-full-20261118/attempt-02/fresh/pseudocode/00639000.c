/* Static decompiler output; not original source. Address 0x00639000 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00639000(int param_1)

{
  uint uVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint in_ECX;
  int *piVar9;
  undefined4 in_EDX;
  uint uVar10;
  uint *puVar11;
  int *piVar12;
  float fVar13;
  float fVar14;
  float local_7c;
  float local_78;
  float local_74;
  uint local_6c;
  int local_68;
  int *local_64;
  float local_60 [15];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00af702d;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_68 = param_1;
  local_24 = uVar5;
  while( true ) {
    local_14 = 0xffffffff;
    piVar12 = (int *)0x0;
    local_64 = (int *)0x0;
    FUN_0041af60(&local_78,3,0xc9,0xffffffff,0,0);
    fVar3 = local_74;
    local_14 = 0;
    uVar10 = 0;
    if (local_6c == 0) break;
    fVar14 = 1e+10;
    do {
      piVar9 = *(int **)((int)local_74 + uVar10 * 4);
      if ((((piVar9 != (int *)0x0) && (piVar9[10] == 3)) && (*(char *)((int)piVar9 + 0x173) == '\0')
          ) && (piVar9[0x104] == local_68)) {
        local_60[0xc] = 10000.0;
        local_60[0xd] = 10000.0;
        local_60[0xe] = 10000.0;
        local_60[0] = 0.0;
        local_60[1] = 10000.0;
        local_60[2] = -200.0;
        local_60[3] = 20000.0;
        local_60[4] = 20000.0;
        local_60[5] = 10000.0;
        local_60[6] = 20000.0;
        local_60[7] = 0.0;
        local_60[8] = 0.0;
        local_60[9] = 0.0;
        local_60[10] = 0.0;
        local_60[0xb] = 0.0;
        if ((uint)piVar9[0xc] < 0xf) {
          fVar13 = local_60[piVar9[0xc]];
        }
        else {
          fVar13 = 0.0;
        }
        fVar13 = fVar13 - (float)(*(int *)(DAT_00c71678 + 0x264f8) - piVar9[0xca]);
        if (fVar14 <= fVar13) {
          piVar9 = piVar12;
          fVar13 = fVar14;
        }
        fVar14 = fVar13;
        local_64 = (int *)((int)local_64 + 1);
        piVar12 = piVar9;
      }
      piVar9 = local_64;
      uVar10 = uVar10 + 1;
    } while (uVar10 < local_6c);
    bVar2 = local_64 < (int *)0x21;
    local_64 = piVar12;
    if (bVar2) break;
    if (piVar12 == (int *)0x0) {
      FUN_00a112c0(4,
                   "Entity_Familiar::ThrowDip: couldn\'t find a candidate for removal, remaining: %d\n"
                   ,piVar9,uVar5);
      goto joined_r0x0063923f;
    }
    local_60[5] = 0.0;
    local_60[10] = (float)DAT_00c7b644;
    local_60[0xc] = (float)DAT_00c7b644;
    local_60[6] = 0.0;
    local_60[7] = 0.0;
    local_60[8] = 0.0;
    local_60[9] = (float)DAT_00c7b640;
    local_60[0xb] = (float)DAT_00c7b640;
    local_60[0xd] = 0.0;
    local_60[0xe] = 0.0;
    (**(code **)(*piVar12 + 0x24))(local_60 + 5);
    local_14 = 0xffffffff;
    if (local_78._0_1_ == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar11 = &DAT_00c7f618;
      }
      else {
        puVar11 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (fVar3 != 0.0) {
        uVar1 = *(uint *)((int)fVar3 + -4);
        uVar10 = *puVar11;
        *puVar11 = *puVar11 - uVar1;
        puVar11[1] = puVar11[1] - (uint)(uVar10 < uVar1);
        free((void *)((int)fVar3 + -4));
      }
    }
  }
joined_r0x0063923f:
  if (local_78._0_1_ == '\0') {
    local_14 = 0xffffffff;
    if (DAT_00c7de78 == 0) {
      puVar11 = &DAT_00c7f618;
    }
    else {
      puVar11 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (fVar3 != 0.0) {
      uVar10 = *(uint *)((int)fVar3 + -4);
      uVar5 = *puVar11;
      *puVar11 = *puVar11 - uVar10;
      puVar11[1] = puVar11[1] - (uint)(uVar5 < uVar10);
      free((void *)((int)fVar3 + -4));
    }
  }
  local_14 = 0xffffffff;
  uVar6 = FUN_006eef60();
  iVar4 = local_68;
  iVar7 = FUN_00428b20(3,0xc9,in_EDX,&DAT_00c7b640,local_68,-(uint)(4 < in_ECX - 7) & in_ECX,uVar6);
  *(uint *)(iVar7 + 0x168) = *(uint *)(iVar7 + 0x168) & 0xfffffffb;
  *(undefined4 *)(iVar7 + 0x16c) = *(undefined4 *)(iVar7 + 0x16c);
  if (((1 < *(int *)(DAT_00c71678 + 0x26614)) && (iVar4 != 0)) && (*(int *)(iVar4 + 0x28) == 1)) {
    iVar8 = 0;
    piVar12 = (int *)(DAT_00c71678 + 0x1bb08);
    do {
      if (*piVar12 == *(int *)(iVar4 + 0x1618)) goto LAB_006392f7;
      iVar8 = iVar8 + 1;
      piVar12 = piVar12 + 1;
    } while (iVar8 < 4);
    iVar8 = 5;
LAB_006392f7:
    FUN_009b9570(&local_7c,iVar8);
    if ((float *)(iVar7 + 0xf0) != local_60 + 4) {
      *(undefined4 *)(iVar7 + 0x100) = 0;
      *(undefined4 *)(iVar7 + 0x104) = 0;
      *(undefined4 *)(iVar7 + 0x108) = 0;
      *(undefined4 *)(iVar7 + 0x10c) = 0;
      *(float *)(iVar7 + 0xf0) = local_7c;
      *(float *)(iVar7 + 0xf4) = local_78;
      *(float *)(iVar7 + 0xf8) = local_74;
      *(undefined4 *)(iVar7 + 0xfc) = 0x3f800000;
      *(ulonglong *)(iVar7 + 0x110) = CONCAT44(local_78 * 0.25,local_7c * 0.25);
      *(float *)(iVar7 + 0x118) = local_74 * 0.25;
    }
  }
  ExceptionList = local_1c;
  return iVar7;
}

