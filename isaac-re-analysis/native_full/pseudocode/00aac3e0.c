/* Static decompiler output; not original source. Address 0x00aac3e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00aac3e0(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int *in_ECX;
  int iVar6;
  int *in_EDX;
  int iVar7;
  int *piVar8;
  bool bVar9;
  undefined1 auStack_2c [4];
  int local_28;
  int *local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_2c;
  local_24 = in_EDX;
  if (-1 < in_ECX[1]) {
    while( true ) {
      local_28 = in_ECX[2] - in_ECX[3];
      piVar8 = (int *)(*in_ECX + in_ECX[3]);
      if (in_ECX[1] < 0) break;
      iVar5 = in_ECX[5];
      if (iVar5 == 0) {
        if (local_28 < 0x1b) {
          return 0;
        }
        if ((*piVar8 == 0x5367674f) ||
           ((((bVar2 = (byte)*piVar8, bVar9 = bVar2 < 0x4f, bVar2 == 0x4f &&
              (bVar9 = *(byte *)((int)piVar8 + 1) < 0x67, *(byte *)((int)piVar8 + 1) == 0x67)) &&
             (bVar9 = *(byte *)((int)piVar8 + 2) < 0x67, *(byte *)((int)piVar8 + 2) == 0x67)) &&
            (bVar9 = *(byte *)((int)piVar8 + 3) < 0x53, *(byte *)((int)piVar8 + 3) == 0x53)))) {
          uVar3 = 0;
        }
        else {
          uVar3 = -(uint)bVar9 | 1;
        }
        if (uVar3 == 0) {
          iVar5 = *(byte *)((int)piVar8 + 0x1a) + 0x1b;
          if (local_28 < iVar5) {
            return 0;
          }
          iVar6 = 0;
          if (*(byte *)((int)piVar8 + 0x1a) != 0) {
            iVar7 = in_ECX[6];
            do {
              iVar1 = iVar6 + 0x1b;
              iVar6 = iVar6 + 1;
              iVar7 = iVar7 + (uint)*(byte *)((int)piVar8 + iVar1);
              in_ECX[6] = iVar7;
            } while (iVar6 < (int)(uint)*(byte *)((int)piVar8 + 0x1a));
          }
          in_ECX[5] = iVar5;
          goto LAB_00aac49a;
        }
LAB_00aac4e4:
        iVar5 = *in_ECX;
        in_ECX[5] = 0;
        in_ECX[6] = 0;
        pvVar4 = memchr((void *)((int)piVar8 + 1),0x4f,local_28 - 1);
        if (pvVar4 == (void *)0x0) {
          pvVar4 = (void *)(in_ECX[2] + iVar5);
        }
        iVar6 = (int)piVar8 - (int)pvVar4;
        iVar5 = (int)pvVar4 - iVar5;
      }
      else {
LAB_00aac49a:
        if (local_28 < in_ECX[6] + iVar5) {
          return 0;
        }
        iVar5 = *(int *)((int)piVar8 + 0x16);
        *(undefined4 *)((int)piVar8 + 0x16) = 0;
        local_1c = in_ECX[5];
        local_18 = local_1c + (int)piVar8;
        local_14 = in_ECX[6];
        local_20 = piVar8;
        local_10 = iVar5;
        FUN_00aac110();
        if (local_10 != *(int *)((int)piVar8 + 0x16)) {
          *(int *)((int)piVar8 + 0x16) = iVar5;
          goto LAB_00aac4e4;
        }
        iVar6 = *in_ECX;
        iVar5 = in_ECX[3];
        if (local_24 != (int *)0x0) {
          *local_24 = iVar6 + iVar5;
          local_24[1] = in_ECX[5];
          local_24[2] = in_ECX[5] + iVar6 + iVar5;
          local_24[3] = in_ECX[6];
          iVar5 = in_ECX[3];
        }
        iVar6 = in_ECX[6] + in_ECX[5];
        in_ECX[4] = 0;
        iVar5 = iVar5 + iVar6;
        in_ECX[5] = 0;
        in_ECX[6] = 0;
      }
      in_ECX[3] = iVar5;
      if (0 < iVar6) {
        return 1;
      }
      if (iVar6 == 0) {
        return 0;
      }
      if (in_ECX[4] == 0) {
        in_ECX[4] = 1;
        return 0xffffffff;
      }
    }
  }
  return 0;
}

