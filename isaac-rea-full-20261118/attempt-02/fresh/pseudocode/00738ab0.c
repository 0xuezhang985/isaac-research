/* Static decompiler output; not original source. Address 0x00738ab0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_00738ab0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int in_ECX;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 local_1c;
  undefined8 local_18;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar1 = *(int *)(in_ECX + 0x1830c);
  if (param_2 == 0) {
    FUN_00a112c0(0x10,"Level::place_room data is NULL!\n");
  }
  if (0x1fa < *(int *)(in_ECX + 0x182cc)) {
    FUN_00a112c0(1,"[warn] Could not place room, limit of %d exceeded!\n",0x1fb);
    return 0;
  }
  local_18 = 0x700000002;
  piVar12 = (int *)(in_ECX + 0x14 + *(int *)(in_ECX + 0x182cc) * 0xb8);
  local_1c = param_3;
  local_10 = 9;
  FUN_00428940(&local_1c);
  piVar12[4] = param_2;
  if ((*(uint *)(param_1 + 8) < 0xd) && (*(uint *)(param_1 + 0xc) < 0xd)) {
    iVar10 = *(uint *)(param_1 + 0xc) * 0xd + *(uint *)(param_1 + 8);
  }
  else {
    iVar10 = -1;
  }
  *piVar12 = iVar10;
  iVar13 = iVar10 + 1;
  if (*(int *)(param_2 + 0x48) != 9) {
    iVar13 = iVar10;
  }
  piVar12[5] = 0;
  piVar12[1] = iVar13;
  piVar12[3] = iVar1;
  piVar12[6] = *(int *)(param_1 + 0x1c);
  cVar5 = FUN_0044bfb0(0x92);
  if ((cVar5 != '\0') && (cVar5 = FUN_0074d8d0(piVar12), cVar5 != '\0')) {
    piVar12[0x11] = piVar12[0x11] | 0x800;
  }
  if (*(int *)(piVar12[4] + 8) == 1) {
    FUN_0074f690(*piVar12);
    iVar10 = FUN_0082d030(0xffffffff);
    if (iVar10 == 0x21) {
      uVar7 = piVar12[0x16];
      local_18 = 0x1500000001;
      if (uVar7 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar2 = (code *)swi(3);
        uVar6 = (*pcVar2)();
        return uVar6;
      }
      uVar7 = uVar7 >> 1 ^ uVar7;
      uVar7 = uVar7 << 0x15 ^ uVar7;
      uVar7 = uVar7 >> 0x14 ^ uVar7;
      if (uVar7 == (uVar7 / 5) * 5) {
        bVar3 = false;
        bVar4 = false;
        uVar7 = (uint)*(ushort *)(piVar12[4] + 0x44);
        if (uVar7 != 0) {
          puVar14 = (undefined4 *)(*(int *)(piVar12[4] + 0x40) + 4);
          do {
            uVar11 = 0;
            if (*(byte *)(puVar14 + 1) != 0) {
              piVar8 = (int *)*puVar14;
              do {
                if ((2999 < *piVar8) && (*piVar8 < 0xbc2)) {
                  bVar4 = true;
                  bVar3 = true;
                  break;
                }
                uVar11 = uVar11 + 1;
                piVar8 = piVar8 + 3;
                bVar3 = bVar4;
              } while (uVar11 < *(byte *)(puVar14 + 1));
            }
            puVar14 = puVar14 + 4;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
          if (bVar3) goto LAB_00738cb6;
        }
        piVar12[0x11] = piVar12[0x11] | 0x1000;
      }
    }
  }
LAB_00738cb6:
  piVar8 = (int *)FUN_009afdb0();
  iVar10 = 0;
  do {
    iVar13 = *piVar8;
    if ((*(int *)(iVar13 + iVar10) == DAT_00c35d20) &&
       (*(int *)(iVar13 + 4 + iVar10) == DAT_00c35d24)) {
      *(int *)(in_ECX + 0x182cc) = *(int *)(in_ECX + 0x182cc) + 1;
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = piVar12;
      }
      return 1;
    }
    uVar7 = *(int *)(param_1 + 8) + *(int *)(iVar13 + iVar10);
    uVar11 = *(int *)(iVar13 + 4 + iVar10) + *(int *)(param_1 + 0xc);
    if ((uVar7 < 0xd) && (uVar11 < 0xd)) {
      iVar13 = uVar11 * 0xd + uVar7;
      if (iVar13 < 0) goto LAB_00738d12;
    }
    else {
      iVar13 = -1;
LAB_00738d12:
      FUN_00a112c0(0x10,"[Level] place_room: invalid room pos/size\n");
    }
    iVar9 = FUN_0060d010(iVar1);
    iVar10 = iVar10 + 8;
    *(int *)(iVar9 + iVar13 * 4) = piVar12[2];
  } while( true );
}

