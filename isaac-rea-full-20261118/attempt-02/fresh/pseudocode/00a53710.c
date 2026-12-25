/* Static decompiler output; not original source. Address 0x00a53710 */

int * FUN_00a53710(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *in_ECX;
  int *in_EDX;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  
  uVar1 = in_EDX[2];
  uVar2 = in_EDX[3];
  uVar3 = in_ECX[3];
  piVar8 = in_EDX;
  piVar10 = in_ECX;
  if ((uVar1 == in_ECX[2]) && (uVar2 == uVar3)) {
    uVar4 = in_EDX[5];
    uVar3 = in_ECX[5];
    if (uVar3 > uVar4 || uVar4 == uVar3) {
      if (uVar3 <= uVar4) {
        bVar11 = (uint)in_EDX[4] < (uint)in_ECX[4];
LAB_00a53749:
        if (!bVar11) goto LAB_00a53752;
      }
LAB_00a5374b:
      bVar11 = true;
      goto joined_r0x00a53756;
    }
  }
  else if (uVar3 > uVar2 || uVar2 == uVar3) {
    if (uVar3 <= uVar2) {
      bVar11 = uVar1 < (uint)in_ECX[2];
      goto LAB_00a53749;
    }
    goto LAB_00a5374b;
  }
LAB_00a53752:
  bVar11 = false;
joined_r0x00a53756:
  while (piVar9 = in_EDX, !bVar11) {
    piVar10 = (int *)*piVar10;
    if (piVar10 == in_EDX) {
      return in_ECX;
    }
    uVar3 = piVar10[3];
    piVar8 = in_ECX;
    if ((uVar1 == piVar10[2]) && (uVar2 == uVar3)) {
      if ((uint)piVar10[5] < (uint)in_EDX[5]) goto LAB_00a5379b;
      if ((uint)piVar10[5] <= (uint)in_EDX[5]) {
        bVar11 = (uint)in_EDX[4] < (uint)piVar10[4];
LAB_00a53792:
        if (!bVar11) goto LAB_00a5379b;
      }
LAB_00a53794:
      bVar11 = true;
    }
    else {
      if (uVar2 <= uVar3) {
        if (uVar3 <= uVar2) {
          bVar11 = uVar1 < (uint)piVar10[2];
          goto LAB_00a53792;
        }
        goto LAB_00a53794;
      }
LAB_00a5379b:
      bVar11 = false;
    }
  }
  do {
    in_EDX = (int *)*in_EDX;
    if (in_EDX == param_1) goto LAB_00a537e8;
    uVar1 = in_EDX[3];
    uVar2 = piVar10[3];
    if ((in_EDX[2] == piVar10[2]) && (uVar1 == uVar2)) {
      if ((uint)piVar10[5] < (uint)in_EDX[5]) goto LAB_00a537e2;
      if ((uint)piVar10[5] <= (uint)in_EDX[5]) {
        bVar11 = (uint)in_EDX[4] < (uint)piVar10[4];
LAB_00a537d9:
        if (!bVar11) goto LAB_00a537e2;
      }
LAB_00a537db:
      bVar11 = true;
    }
    else {
      if (uVar1 <= uVar2) {
        if (uVar2 <= uVar1) {
          bVar11 = (uint)in_EDX[2] < (uint)piVar10[2];
          goto LAB_00a537d9;
        }
        goto LAB_00a537db;
      }
LAB_00a537e2:
      bVar11 = false;
    }
    if (!bVar11) {
LAB_00a537e8:
      puVar5 = (undefined4 *)piVar9[1];
      *puVar5 = in_EDX;
      puVar6 = (undefined4 *)in_EDX[1];
      *puVar6 = piVar10;
      puVar7 = (undefined4 *)piVar10[1];
      *puVar7 = piVar9;
      piVar10[1] = (int)puVar6;
      in_EDX[1] = (int)puVar5;
      piVar9[1] = (int)puVar7;
      if (in_EDX == param_1) {
        return piVar8;
      }
      do {
        piVar10 = (int *)*piVar10;
        if (piVar10 == in_EDX) {
          return piVar8;
        }
        uVar1 = in_EDX[3];
        uVar2 = piVar10[3];
        if ((in_EDX[2] == piVar10[2]) && (uVar1 == uVar2)) {
          if ((uint)piVar10[5] < (uint)in_EDX[5]) goto LAB_00a53845;
          if ((uint)piVar10[5] <= (uint)in_EDX[5]) {
            bVar11 = (uint)in_EDX[4] < (uint)piVar10[4];
LAB_00a5383c:
            if (!bVar11) goto LAB_00a53845;
          }
LAB_00a5383e:
          bVar11 = true;
        }
        else {
          if (uVar1 <= uVar2) {
            if (uVar2 <= uVar1) {
              bVar11 = (uint)in_EDX[2] < (uint)piVar10[2];
              goto LAB_00a5383c;
            }
            goto LAB_00a5383e;
          }
LAB_00a53845:
          bVar11 = false;
        }
        piVar9 = in_EDX;
      } while (!bVar11);
    }
  } while( true );
}

