/* Static decompiler output; not original source. Address 0x006e7dc0 */

void FUN_006e7dc0(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int in_ECX;
  bool bVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_8;
  
  iVar3 = *(int *)(in_ECX + 0x2c);
  if (iVar3 == 10) {
    iVar3 = *(int *)(in_ECX + 0x30);
    if (iVar3 == 4) {
      local_8 = 0x10a;
    }
    else if ((iVar3 == 3) || (iVar3 == 8)) {
      local_8 = 0x36;
    }
    else if (iVar3 == 6) {
      local_8 = 0x1d4;
    }
    else if (iVar3 == 7) {
      local_8 = 0x1d1;
    }
    else if (iVar3 == 0xb) {
      local_8 = 0x1cd;
    }
    else if (iVar3 == 0xc) {
      local_8 = 0x1f1;
    }
    else {
      if (iVar3 == 10) {
        return;
      }
      local_8 = 0xb9;
    }
LAB_006e8329:
    FUN_00956780();
    uVar9 = 2;
LAB_006e8344:
    uVar8 = 0x3f800000;
LAB_006e834c:
    FUN_0092dc30(local_8,uVar8,uVar9,0,0x3f800000,0);
    return;
  }
  if (iVar3 == 0x14) {
    iVar3 = *(int *)(in_ECX + 0x30);
    if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 7)) {
      local_8 = 0xea;
    }
    else if ((iVar3 == 2) || (iVar3 == 6)) {
      local_8 = 0xe8;
    }
    else if (iVar3 == 3) {
      local_8 = 199;
    }
    else {
      if (iVar3 != 5) {
        return;
      }
      local_8 = 200;
    }
    goto LAB_006e8329;
  }
  if (iVar3 == 0x1e) {
    iVar3 = *(int *)(in_ECX + 0x30);
    if (((iVar3 == 1) || (iVar3 == 3)) || (iVar3 == 4)) {
      local_8 = 0x3a;
      FUN_00956780();
      uVar9 = 2;
      uVar8 = 0x3f59999a;
      goto LAB_006e834c;
    }
    if (iVar3 != 2) {
      return;
    }
    local_8 = 0xcc;
    goto LAB_006e8329;
  }
  if (iVar3 == 0x28) {
    if (*(int *)(in_ECX + 0x30) == 4) {
      local_8 = 0x1d6;
    }
    else {
      local_8 = 0xc9;
    }
    goto LAB_006e8329;
  }
  if (((iVar3 == 0x46) || (iVar3 == 0x15e)) || (iVar3 == 0x45)) {
LAB_006e8319:
    local_8 = 0xfc;
    goto LAB_006e8329;
  }
  if (iVar3 == 300) {
    iVar3 = FUN_0072fe00(*(undefined4 *)(in_ECX + 0x30));
    if ((iVar3 == 0) ||
       ((((iVar1 = *(int *)(iVar3 + 0x54), iVar1 != 3 && (iVar1 != 4)) &&
         (((iVar1 != 6 && ((iVar1 != 7 && (iVar1 != 0xd)))) && (iVar1 != 0xf)))) &&
        (*(int *)(iVar3 + 0x58) != 2)))) {
      local_8 = 8;
    }
    else {
      local_8 = 0xfc;
    }
    goto LAB_006e8329;
  }
  if (iVar3 != 100) {
    if (iVar3 != 0x29) {
      if (iVar3 != 0x2a) {
        return;
      }
      iVar3 = FUN_006eef60();
      FUN_009568e0(0x1ca,2,0,
                   (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                   2.3283064e-10 * 0.3 + 0.9);
      return;
    }
    local_8 = 0xc9;
    goto LAB_006e8329;
  }
  cVar2 = FUN_00417430(0x40000,0);
  if (cVar2 != '\0') goto LAB_006e8319;
  uVar4 = *(uint *)(in_ECX + 0x30);
  if ((((int)uVar4 < 0) && (iVar3 = FUN_009e0180(uVar4), iVar3 != 0)) &&
     (*(int *)(iVar3 + 0xc) != 0)) {
    fVar7 = (float10)FUN_007e9080();
    FUN_009568e0(*(undefined4 *)(iVar3 + 0xc),2,0,(float)(fVar7 * (float10)1.4 + (float10)0.2));
    return;
  }
  iVar3 = DAT_00c71678;
  if ((uVar4 != 0xffffffff) || (cVar2 = FUN_00456750(0x4f), cVar2 == '\0')) {
    if (uVar4 < 0x48) {
      if ((uVar4 != 0x47) && (uVar4 != 0xb)) {
        bVar6 = uVar4 == 0xc;
LAB_006e81cf:
        if (!bVar6) {
          iVar1 = *(int *)(*(int *)(iVar3 + 0x18300) + 8);
          if ((iVar1 == 5) || (iVar1 == 6)) {
            local_8 = 0x81;
          }
          else if ((iVar1 == 4) || (iVar1 == 0xc)) {
            local_8 = 0x80;
          }
          else if (iVar1 == 2) {
            local_8 = 0x82;
          }
          else {
            if (((iVar1 == 0xe) || (iVar1 == 0x16)) ||
               ((*(uint *)(*(int *)(*(int *)(iVar3 + 0x18300) + 4) + 0x44) >> 0xb & 1) != 0)) {
              local_8 = 0x13c;
              goto LAB_006e8329;
            }
            local_8 = 0x17;
          }
          FUN_00956780();
          uVar9 = 2;
          uVar8 = 0x3f000000;
          goto LAB_006e834c;
        }
      }
      local_8 = 1;
    }
    else {
      if (uVar4 != 0x5c) {
        bVar6 = uVar4 == 0x271;
        goto LAB_006e81cf;
      }
      local_8 = 0xa9;
    }
    FUN_00956780();
    uVar9 = 0x1e;
    goto LAB_006e8344;
  }
  uVar8 = FUN_00708250();
  switch(uVar8) {
  case 0:
  case 1:
    local_8 = 0x10c;
    goto LAB_006e8131;
  case 2:
  case 3:
    goto switchD_006e808c_caseD_2;
  case 4:
  case 5:
    local_8 = 0x84;
    break;
  default:
    FUN_00956780();
    FUN_0092dc30(0x84,0x3f800000,2,0,0x3f800000,0);
    local_8 = 0x25c;
  }
  FUN_00956780();
  FUN_0092dc30(local_8,0x3f800000,2,0,0x3f800000,0);
switchD_006e808c_caseD_2:
  local_8 = 0x25a;
LAB_006e8131:
  FUN_00956780();
  FUN_0092dc30(local_8,0x3f800000,2,0,0x3f800000,0);
  uVar4 = FUN_006eef60();
  piVar5 = (int *)FUN_009e0180(*(undefined4 *)(in_ECX + 0x30));
  SimpleString::operator=
            ((SimpleString *)(*piVar5 + 0x20),(&PTR_s_GAMER_SPEED_UP__00b67e58)[uVar4 % 0x32]);
  return;
}

