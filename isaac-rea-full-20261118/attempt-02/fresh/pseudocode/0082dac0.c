/* Static decompiler output; not original source. Address 0x0082dac0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_0082dac0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int in_ECX;
  uint uVar10;
  uint uVar11;
  short *psVar12;
  uint uVar13;
  int local_48;
  uint local_44;
  uint local_38;
  uint local_34 [8];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01f26;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar5;
  FUN_0082de80(*(int *)(in_ECX + 0x1e24) + 1);
  iVar7 = param_1[0x12];
  local_34[0] = 2;
  iVar2 = *(int *)(*(int *)(in_ECX + 0x1e20) + 4);
  local_34[2] = 0;
  local_34[4] = 6;
  *(undefined4 *)(iVar2 + 0x34) = param_1[0xb];
  *(undefined4 *)(iVar2 + 0x40) = 0;
  cVar1 = (&DAT_00b1f8cc)[iVar7 * 8];
  local_34[6] = 4;
  local_34[1] = (uint)(cVar1 != '\0') * 4 + 1;
  local_34[3] = (uint)(cVar1 != '\0') * 4 + 3;
  local_34[5] = (uint)(cVar1 == '\0') * 4 + 1;
  uVar10 = 0;
  local_34[7] = (uint)(cVar1 == '\0') * 4 + 3;
  do {
    uVar6 = uVar10 >> 5;
    uVar11 = 1 << ((byte)uVar10 & 0x1f);
    uVar13 = *(uint *)(iVar2 + 0x40 + uVar6 * 4);
    if ((param_1[(local_34[uVar10] >> 5) + 0xe] & 1 << ((byte)local_34[uVar10] & 0x1f)) == 0) {
      uVar13 = uVar13 & ~uVar11;
    }
    else {
      uVar13 = uVar13 | uVar11;
    }
    uVar10 = uVar10 + 1;
    *(uint *)(iVar2 + 0x40 + uVar6 * 4) = uVar13;
  } while (uVar10 < 8);
  *(undefined1 *)(iVar2 + 0x4e) = *(undefined1 *)((int)param_1 + 0x46);
  *(undefined1 *)(iVar2 + 0x4f) = *(undefined1 *)((int)param_1 + 0x47);
  *(undefined4 *)(iVar2 + 0x3c) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x38) = 0x3f800000;
  FUN_0040ccd0("generated",9);
  *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(&DAT_00b1f8c8 + iVar7 * 8);
  *(undefined4 *)(iVar2 + 8) = *param_1;
  *(undefined4 *)(iVar2 + 0x10) = param_1[2];
  *(undefined4 *)(iVar2 + 0x14) = param_1[3];
  *(undefined4 *)(iVar2 + 0x18) = param_1[4];
  *(uint *)(iVar2 + 0x54) = param_1[0x13] | 0x20;
  uVar10 = (uint)*(ushort *)(param_1 + 0x11);
  *(ushort *)(iVar2 + 0x4c) = *(ushort *)(param_1 + 0x11);
  iVar7 = FUN_00a0f4e0(uVar5);
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else if (uVar10 != 0) {
    puVar8 = (undefined4 *)(iVar7 + 4);
    do {
      puVar8[-1] = 0;
      *puVar8 = 0;
      *(undefined1 *)(puVar8 + 1) = 0;
      puVar8[2] = 0;
      uVar10 = uVar10 - 1;
      puVar8 = puVar8 + 4;
    } while (uVar10 != 0);
  }
  local_8 = 0xffffffff;
  *(int *)(iVar2 + 0x48) = iVar7;
  local_38 = 0;
  if (*(short *)(param_1 + 0x11) != 0) {
    puVar8 = (undefined4 *)(iVar7 + 0xc);
    local_48 = 0;
    do {
      psVar12 = (short *)(param_1[0x10] + local_48);
      *(ushort *)(puVar8 + -3) = ((ushort)*(byte *)(iVar2 + 0x4e) - *psVar12) + -1;
      *(short *)((int)puVar8 + -10) = psVar12[1];
      *puVar8 = *(undefined4 *)(psVar12 + 6);
      *(char *)(puVar8 + -1) = (char)psVar12[4];
      if ((char)psVar12[4] != '\0') {
        uVar9 = FUN_00a0f4e0(uVar5);
        puVar8[-2] = uVar9;
        local_44 = 0;
        if ((char)psVar12[4] != '\0') {
          iVar7 = 0;
          do {
            iVar3 = *(int *)(psVar12 + 2);
            iVar4 = puVar8[-2];
            *(undefined8 *)(iVar4 + iVar7) = *(undefined8 *)(iVar3 + iVar7);
            *(undefined4 *)((undefined8 *)(iVar4 + iVar7) + 1) = *(undefined4 *)(iVar3 + 8 + iVar7);
            FUN_0082dd80();
            iVar7 = iVar7 + 0xc;
            local_44 = local_44 + 1;
          } while (local_44 < *(byte *)(psVar12 + 4));
        }
      }
      puVar8 = puVar8 + 4;
      local_48 = local_48 + 0x10;
      local_38 = local_38 + 1;
    } while (local_38 < *(ushort *)(param_1 + 0x11));
  }
  ExceptionList = local_10;
  return (undefined4 *)(iVar2 + 8);
}

