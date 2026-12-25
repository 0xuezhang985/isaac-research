/* Static decompiler output; not original source. Address 0x007d12c0 */

void FUN_007d12c0(int *param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  int in_ECX;
  undefined1 local_18 [20];
  
  iVar3 = FUN_007cafe0();
  if (((iVar3 == 0) || (iVar3 = FUN_007cafe0(), iVar3 == 4)) && (*(int *)(in_ECX + 0x13c0) != 0x12))
  {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (*(int *)(in_ECX + 0x1344) < 2) {
    iVar3 = FUN_007cafe0();
    if ((iVar3 == 1) || (iVar3 == 2)) {
      iVar3 = *(int *)(in_ECX + 0x1340);
    }
    else {
      iVar3 = *(int *)(in_ECX + 0x1340) + *(int *)(in_ECX + 0x1d88) * 2;
    }
    if ((1 < iVar3) &&
       ((iVar3 = FUN_007cafe0(), iVar3 == 0 || (iVar3 = FUN_007cafe0(), iVar3 == 4))))
    goto LAB_007d15d3;
  }
  iVar3 = FUN_007cafe0();
  if ((iVar3 == 1) || (iVar3 == 2)) {
    iVar3 = *(int *)(in_ECX + 0x1340);
  }
  else {
    iVar3 = *(int *)(in_ECX + 0x1340) + *(int *)(in_ECX + 0x1d88) * 2;
  }
  if (((iVar3 == 0) && (*(int *)(in_ECX + 0x134c) < 4)) && (bVar2)) goto LAB_007d1599;
  if (*(int *)(in_ECX + 0x135c) < 1) {
LAB_007d1505:
    if (*param_1 != 0x1e) {
      *param_1 = 0x1e;
      *param_2 = 0;
      return;
    }
  }
  else {
    iVar3 = *(int *)(in_ECX + 0x13c0);
    if (iVar3 == 0x19) {
      if (*(int *)(in_ECX + 0x1f54) < 1) {
        if (*param_1 == 0x2a) {
          return;
        }
        *param_1 = 0x2a;
        *param_2 = 1;
        return;
      }
    }
    else {
      if (*(int *)(in_ECX + 0x1364) < 1) goto LAB_007d1541;
      if (iVar3 == 0x12) {
        if (*(int *)(in_ECX + 0x1da8) < 1) goto LAB_007d1599;
      }
      else if ((iVar3 == 0x24) && (*(int *)(in_ECX + 0x1dac) < 1)) goto LAB_007d15d3;
    }
    iVar4 = FUN_007cb060();
    if (((*(int *)(in_ECX + 0x1344) < iVar4) && (iVar4 = FUN_007cb060(), -1 < iVar4)) &&
       (iVar4 = FUN_007cafe0(), iVar4 != 3)) goto LAB_007d15d3;
    if (4 < *(int *)(in_ECX + 0x1368)) {
      if (iVar3 == 0x19) {
        uVar5 = *(uint *)(in_ECX + 0x1f54);
      }
      else {
        uVar5 = (uint)(4 < *(int *)(in_ECX + 0x1364));
      }
      if (((uVar5 == 0) || (*(int *)(in_ECX + 0x135c) < 5)) || (*(int *)(in_ECX + 0x16c0) != 0)) {
        bVar7 = false;
LAB_007d14a0:
        bVar1 = false;
      }
      else {
        iVar3 = FUN_0041af60(local_18,5,0x15e,0xffffffff,0,0);
        bVar7 = true;
        if (*(int *)(iVar3 + 0xc) != 0) goto LAB_007d14a0;
        bVar1 = true;
      }
      if (bVar7) {
        FUN_004175b0();
      }
      if (bVar1) {
        *param_1 = 0x15e;
        *param_2 = 0;
        return;
      }
      if (0xe < *(int *)(in_ECX + 0x1368)) {
        if (4 < *(int *)(in_ECX + 0x135c)) {
          iVar3 = *(int *)(in_ECX + 0x13c0);
          if (iVar3 == 0x19) {
            if (*(int *)(in_ECX + 0x1f54) < 5) {
              if (*param_1 == 0x2a) {
                return;
              }
              *param_1 = 0x2a;
              *param_2 = 1;
              return;
            }
          }
          else {
            if (*(int *)(in_ECX + 0x1364) < 5) {
LAB_007d1541:
              if (*param_1 == 0x28) {
                return;
              }
              *param_1 = 0x28;
              *param_2 = 0;
              return;
            }
            if (iVar3 == 0x12) {
              if (*(int *)(in_ECX + 0x1da8) < 0xc) goto LAB_007d1599;
            }
            else if ((iVar3 == 0x24) && (*(int *)(in_ECX + 0x1dac) < 0xc)) {
LAB_007d15d3:
              if (*param_1 == 10) {
                return;
              }
              *param_1 = 10;
              *param_2 = 1;
              return;
            }
          }
          iVar4 = FUN_007cae60(0);
          iVar6 = FUN_007cb060();
          iVar3 = 0xc;
          if (iVar4 < 0xc) {
            iVar3 = iVar4;
          }
          if (iVar3 <= iVar6 + *(int *)(in_ECX + 0x134c)) {
            return;
          }
          if (!bVar2) {
            return;
          }
LAB_007d1599:
          if (*param_1 == 10) {
            if (*param_2 == 3) {
              return;
            }
            if (*param_2 == 6) {
              return;
            }
          }
          *param_1 = 10;
          *param_2 = 3;
          return;
        }
        goto LAB_007d1505;
      }
    }
    if (*param_1 != 0x14) {
      *param_1 = 0x14;
      *param_2 = 0;
      return;
    }
  }
  return;
}

