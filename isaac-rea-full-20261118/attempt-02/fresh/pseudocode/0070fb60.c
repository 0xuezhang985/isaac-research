/* Static decompiler output; not original source. Address 0x0070fb60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0070fb60(char param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int in_ECX;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 local_44;
  undefined1 local_40 [52];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_44;
  if (((param_1 == '\0') && (param_2 == 0)) && (cVar4 = FUN_00711740(), cVar4 == '\0')) {
    return 0;
  }
  if ((*(byte *)(in_ECX + 0x3a0) & 0x10) != 0) {
    if (((DAT_00c71678[0x9961] != 0) || (DAT_00c71678[0x998c] != 0)) &&
       (iVar5 = FUN_00706940(), *(int *)(iVar5 + 0x80) == 2)) {
      return 0;
    }
    if (*(int *)(in_ECX + 0xc) == 2) {
      return 0;
    }
    *(undefined4 *)(in_ECX + 8) = 8;
    *(undefined1 *)(in_ECX + 0x391) = 1;
    *(undefined4 *)(in_ECX + 0xc) = 2;
    FUN_0070ee40();
    local_44 = 0x262;
    FUN_00956780();
    FUN_0092dc30(local_44,0x3f800000,2,0,0x3f800000,0);
    DAT_00c71678[0x60e7] = DAT_00c71678[0x60e7] | 0x800000;
    if (param_2 == 0) {
      return 1;
    }
    iVar5 = FUN_006a9140();
    if (iVar5 == 0) {
      return 1;
    }
    FUN_007b2200(0xfffffff9);
    return 1;
  }
  iVar5 = FUN_0070d360();
  if (iVar5 == 4) {
    if (param_2 == 0) {
      return 0;
    }
    if (*(int *)(param_2 + 0x28) != 3) {
      return 0;
    }
    if (*(int *)(param_2 + 0x2c) != 0xdf) {
      return 0;
    }
    FUN_00709df0(local_40);
    uVar6 = FUN_00407170();
    uVar7 = FUN_006eef60();
    FUN_00703330(local_40,4,uVar7 % 5 + 6,0x41000000,uVar6,0x47c35000,10);
    uVar6 = FUN_00407170();
    uVar7 = FUN_006eef60();
    FUN_00703330(local_40,5,uVar7 % 6 + 9,0x41000000,uVar6,0x47c35000,0);
    uVar6 = FUN_006eef60();
    iVar5 = FUN_006fe410(1000,2,local_40,&DAT_00c7b640,0,0,uVar6,0);
    FUN_0040a380("Poof_Large1",0);
    *(undefined4 *)(iVar5 + 0x358) = 0x40a00000;
    *(undefined4 *)(in_ECX + 8) = 8;
    *(undefined1 *)(in_ECX + 0x391) = 1;
    *(undefined4 *)(in_ECX + 0xc) = 2;
    local_44 = 0x4d;
    FUN_00956780();
    FUN_0092dc30(local_44,0x3f800000,2,0,0x3f800000,0);
    local_44 = 0x1c;
    FUN_00956780();
    FUN_0092dc30(local_44,0x3f800000,2,0,0x3f800000,0);
    FUN_0070ee40();
    FUN_0073f940();
    piVar3 = DAT_00c71678;
    piVar1 = DAT_00c71678 + 0x9952;
    DAT_00c71678[0x9953] = DAT_00c71678[0x9953] | 0x100000;
    piVar3[0x9952] = *piVar1;
    return 1;
  }
  iVar5 = *(int *)(in_ECX + 0x160);
  if (((iVar5 == 7) || (iVar5 == 8)) || (iVar5 == 0x1d)) {
    uVar9 = 0xffffffff;
    uVar6 = *(undefined4 *)(in_ECX + 0x394);
    iVar5 = FUN_00740bc0(uVar6,0xffffffff);
    if ((*(int *)(iVar5 + 0x40) == 0) && (*(int *)(in_ECX + 8) == 7)) {
      FUN_007e2580(0x55,uVar6,uVar9);
    }
  }
  if ((*(int *)(in_ECX + 8) == 7) || (*(int *)(in_ECX + 8) == 0)) {
    FUN_0074a1b0(DAT_00c71678[0x60c1],*(undefined4 *)(in_ECX + 0x158));
  }
  if (((((DAT_00c71678[0x9a72] != 2) && (DAT_00c71678[0x9a72] != 3)) &&
       ((*DAT_00c71678 == 0xb || (*DAT_00c71678 == 0xc)))) &&
      ((*(byte *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x44) & 1) == 0)) ||
     (((*(int *)(in_ECX + 0x160) == 0 || (*(int *)(in_ECX + 0xc) == 2)) || (*DAT_00c71678 == 0xd))))
  goto LAB_00710310;
  cVar4 = FUN_0044bfb0(0x88);
  if ((cVar4 == '\0') || ((*(int *)(in_ECX + 8) != 1 && (*(int *)(in_ECX + 8) != 2)))) {
    iVar5 = *(int *)(in_ECX + 0x15c);
    if (iVar5 == 1) {
      if (*(int *)(in_ECX + 0x160) == 1) {
        iVar2 = *(int *)(in_ECX + 8);
        if (((iVar2 != 1) && (iVar2 != 4)) && ((iVar2 != 2 && (iVar2 != 5)))) goto LAB_00710063;
LAB_0070ff8f:
        cVar4 = FUN_005cd5f0(8);
        if ((cVar4 != '\0') || (cVar4 = FUN_005cd5f0(0x1d), cVar4 != '\0')) goto LAB_0070ffa9;
      }
      else {
LAB_0070ff86:
        if (*(int *)(in_ECX + 0x160) != 7) goto LAB_0070ff8f;
LAB_0070ffa9:
        if (iVar5 != 5) goto LAB_0070ffae;
      }
    }
    else {
      if (iVar5 != 7) goto LAB_0070ff86;
LAB_0070ffae:
      if ((*(int *)(in_ECX + 0x160) != 5) &&
         ((((iVar2 = DAT_00c71678[0x60c0], *(char *)(iVar2 + 0x7228) == '\0' && (iVar5 != 6)) ||
           ((*(byte *)(*(int *)(iVar2 + 4) + 0x44) & 1) != 0)) &&
          ((iVar5 != 0xb || ((*(uint *)(*(int *)(iVar2 + 4) + 0x44) >> 3 & 1) != 0))))))
      goto LAB_00710063;
    }
    if (*(int *)(in_ECX + 8) != 3) {
      if (((((*(byte *)(in_ECX + 0x3a0) & 9) != 0) || (*(int *)(in_ECX + 0x160) == 5)) ||
          (*(int *)(in_ECX + 8) == 5)) && (iVar5 = FUN_009be6b0(0x88), iVar5 != 0)) {
        iVar5 = FUN_007cb6e0(0x88);
        if (iVar5 == 2) {
          if ((*(byte *)(in_ECX + 0x3a0) & 9) != 0) goto LAB_00710063;
          iVar5 = *(int *)(in_ECX + 8);
        }
        else {
          if (iVar5 < 3) goto LAB_00710310;
          iVar5 = *(int *)(in_ECX + 0x160);
        }
        if (iVar5 == 5) goto LAB_00710063;
      }
LAB_00710310:
      if ((*(int *)(in_ECX + 8) != 7) && (*(int *)(in_ECX + 8) != 0)) {
        return 0;
      }
      if ((*(int *)(in_ECX + 0x15c) == 6) ||
         (uVar6 = 8, *(char *)(DAT_00c71678[0x60c0] + 0x7228) != '\0')) {
        uVar6 = 4;
      }
      *(undefined4 *)(in_ECX + 8) = uVar6;
      if (param_1 != '\0') {
        FUN_0070f810();
      }
      goto LAB_00710353;
    }
  }
LAB_00710063:
  if (((*(int *)(in_ECX + 8) == 1) || (*(int *)(in_ECX + 8) == 2)) &&
     (cVar4 = FUN_0044bfb0(0x88), cVar4 != '\0')) {
    *(undefined4 *)(in_ECX + 8) = 8;
  }
  if (((*(int *)(in_ECX + 0x15c) == 1) && (*(int *)(in_ECX + 0x160) == 1)) &&
     ((*(int *)(in_ECX + 8) != 3 && (FUN_0040ccd0("Break",5), param_1 != '\0')))) {
    uVar6 = FUN_00407170();
    uVar7 = FUN_006eef60();
    uVar9 = FUN_00709df0(local_40);
    FUN_00703330(uVar9,0x1b,uVar7 % 5 + 6,0x41000000,uVar6,0x47c35000,0);
    FUN_0070f810();
  }
  if (((*(int *)(in_ECX + 0x15c) == 7) || (*(int *)(in_ECX + 0x160) == 7)) ||
     ((*(int *)(in_ECX + 0x15c) == 8 || (*(int *)(in_ECX + 0x160) == 8)))) {
LAB_00710147:
    pcVar8 = "Opened";
    FUN_0040ccd0("Opened",6);
    if (param_1 != '\0') {
      uVar6 = FUN_00407170();
      uVar7 = FUN_006eef60();
      uVar9 = FUN_00709df0(local_40);
      FUN_00703330(uVar9,4,uVar7 % 5 + 6,0x41000000,uVar6,0x47c35000,0);
      FUN_0070f810();
      local_44 = 0x89;
      FUN_00956780();
      pcVar8 = (char *)0x3f800000;
      FUN_0092dc30(local_44,0x3f800000,2,0,0x3f800000,0);
    }
  }
  else {
    pcVar8 = (char *)0x71013f;
    cVar4 = FUN_005cd5f0(0x1d);
    if (cVar4 != '\0') goto LAB_00710147;
  }
  if (*(int *)(in_ECX + 8) == 3) {
    uVar6 = FUN_00407170();
    uVar7 = FUN_006eef60();
    uVar9 = FUN_00709df0(local_40);
    pcVar8 = (char *)0x47c35000;
    FUN_00703330(uVar9,0x1b,uVar7 % 5 + 6,0x41000000,uVar6,0x47c35000,0);
    if (*(int *)(in_ECX + 0xc) == 1) {
      *(undefined4 *)(in_ECX + 0xc) = 4;
LAB_00710353:
      FUN_0070ee40();
      return 0;
    }
  }
  iVar5 = *(int *)(in_ECX + 8);
  if (iVar5 != 1) {
    if (((iVar5 == 7) && (*(int *)(DAT_00c71678[0x60c0] + 8) == 6)) ||
       (*(char *)(DAT_00c71678[0x60c0] + 0x7228) != '\0')) {
      *(undefined4 *)(in_ECX + 8) = 4;
    }
    else {
      if (iVar5 == 3) {
        FUN_0070bfa0(0x1e1,2,pcVar8,0x3f800000);
      }
      *(undefined4 *)(in_ECX + 8) = 8;
      *(undefined1 *)(in_ECX + 0x391) = 1;
      *(undefined4 *)(in_ECX + 0xc) = 2;
    }
  }
  FUN_0070ee40();
  FUN_0073f940();
  if (param_1 != '\0') {
    FUN_00929b40(199,1);
  }
  return 1;
}

