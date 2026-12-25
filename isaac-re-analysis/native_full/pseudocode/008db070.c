/* Static decompiler output; not original source. Address 0x008db070 */

void FUN_008db070(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  int in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar5 = DAT_00c7169c;
  if (*(char *)(in_ECX + 0x10d) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  if (*(char *)(in_ECX + 0x124) == '\0') {
    return;
  }
  iVar1 = *(int *)(in_ECX + 0x118);
  local_c = 0x14;
  cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_c,0,0);
  if (cVar6 == '\0') {
    local_10 = 0x15;
    cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_10,0,0);
    if (cVar6 == '\0') {
      local_14 = 0x16;
      cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_14,0,0);
      if (cVar6 == '\0') {
        local_18 = 0x17;
        cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_18,0,0);
        if (cVar6 == '\0') goto LAB_008db56d;
        iVar7 = *(int *)(in_ECX + 0x118);
        if (*(int *)(iVar5 + 0x4b0d8) == 2) {
          if (0 < iVar7) {
            if (iVar7 == 1) {
              *(undefined4 *)(in_ECX + 0x118) = 0xd;
              goto LAB_008db56d;
            }
            if (4 < iVar7 - 7U) goto LAB_008db55c;
          }
        }
        else if ((5 < iVar7) && ((iVar7 < 7 || (0xc < iVar7)))) {
LAB_008db55c:
          if (4 < iVar7 - 0x10U) goto LAB_008db56d;
        }
        iVar7 = iVar7 + 1;
      }
      else {
        iVar7 = *(int *)(in_ECX + 0x118);
        if (*(int *)(iVar5 + 0x4b0d8) != 2) {
          if ((5 < iVar7 - 1U) && (4 < iVar7 - 8U)) {
            if (iVar7 - 0xdU < 3) {
              *(undefined4 *)(in_ECX + 0x118) = 1;
              goto LAB_008db56d;
            }
            if (iVar7 < 0x11) goto LAB_008db56d;
          }
          *(uint *)(in_ECX + 0x118) = iVar7 - 1U;
          goto LAB_008db56d;
        }
        if (iVar7 == 1) {
          *(undefined4 *)(in_ECX + 0x118) = 0;
          goto LAB_008db56d;
        }
        if ((iVar7 < 8) || (0xd < iVar7)) {
          if ((iVar7 == 0xe) || (iVar7 == 0xf)) goto LAB_008db317;
          if (iVar7 < 0x11) goto LAB_008db56d;
          iVar7 = iVar7 + -1;
        }
        else {
          iVar7 = iVar7 + -1;
        }
      }
      *(int *)(in_ECX + 0x118) = iVar7;
      goto LAB_008db56d;
    }
    iVar7 = *(int *)(in_ECX + 0x118);
    if (*(int *)(iVar5 + 0x4b0d8) == 2) {
      if (iVar7 == 0) {
        *(undefined4 *)(in_ECX + 0x118) = 7;
        goto LAB_008db56d;
      }
      if (iVar7 == 1) {
        *(undefined4 *)(in_ECX + 0x118) = 8;
        goto LAB_008db56d;
      }
      if (iVar7 == 7) {
        *(undefined4 *)(in_ECX + 0x118) = 0x10;
        goto LAB_008db56d;
      }
      if ((iVar7 == 8) || (iVar7 == 9)) {
LAB_008db335:
        *(undefined4 *)(in_ECX + 0x118) = 0x11;
        goto LAB_008db56d;
      }
      if (iVar7 == 10) {
        *(undefined4 *)(in_ECX + 0x118) = 0x12;
        goto LAB_008db56d;
      }
      if ((iVar7 == 0xb) || (iVar7 == 0xc)) {
LAB_008db326:
        *(undefined4 *)(in_ECX + 0x118) = 0x13;
        goto LAB_008db56d;
      }
      if (iVar7 == 0xd) {
        *(undefined4 *)(in_ECX + 0x118) = 0xe;
        goto LAB_008db56d;
      }
      if (iVar7 == 0xe) {
        *(undefined4 *)(in_ECX + 0x118) = 0xf;
        goto LAB_008db56d;
      }
      if (iVar7 != 0xf) goto LAB_008db56d;
LAB_008db317:
      *(undefined4 *)(in_ECX + 0x118) = 0xc;
      goto LAB_008db56d;
    }
    if (iVar7 == 0) {
      *(undefined4 *)(in_ECX + 0x118) = 7;
      goto LAB_008db56d;
    }
    if (iVar7 == 1) {
      *(undefined4 *)(in_ECX + 0x118) = 8;
      goto LAB_008db56d;
    }
    if (iVar7 == 2) {
      *(undefined4 *)(in_ECX + 0x118) = 9;
      goto LAB_008db56d;
    }
    if (iVar7 == 3) {
      *(undefined4 *)(in_ECX + 0x118) = 10;
      goto LAB_008db56d;
    }
    if (iVar7 == 4) {
      *(undefined4 *)(in_ECX + 0x118) = 0xb;
      goto LAB_008db56d;
    }
    if ((iVar7 != 5) && (iVar7 != 6)) {
      if (iVar7 == 7) {
        *(undefined4 *)(in_ECX + 0x118) = 0x10;
        goto LAB_008db56d;
      }
      if ((iVar7 != 8) && (iVar7 != 9)) {
        if (iVar7 == 10) {
          *(undefined4 *)(in_ECX + 0x118) = 0x12;
          goto LAB_008db56d;
        }
        if ((iVar7 != 0xb) && (iVar7 != 0xc)) {
          if (iVar7 == 0xd) {
            *(undefined4 *)(in_ECX + 0x118) = 0xe;
          }
          else if (iVar7 == 0xe) {
            *(undefined4 *)(in_ECX + 0x118) = 0xf;
          }
          else if (iVar7 == 0xf) {
            *(undefined4 *)(in_ECX + 0x118) = 0x14;
          }
          goto LAB_008db56d;
        }
        goto LAB_008db326;
      }
      goto LAB_008db335;
    }
LAB_008db133:
    *(undefined4 *)(in_ECX + 0x118) = 0xd;
  }
  else {
    iVar7 = *(int *)(in_ECX + 0x118);
    if (*(int *)(iVar5 + 0x4b0d8) == 2) {
      if (iVar7 == 7) {
        *(undefined4 *)(in_ECX + 0x118) = 0;
        goto LAB_008db56d;
      }
      if ((iVar7 != 8) && (iVar7 != 9)) {
        if (((iVar7 != 10) && (iVar7 != 0xb)) && (iVar7 != 0xc)) goto LAB_008db12e;
LAB_008db225:
        *(undefined4 *)(in_ECX + 0x118) = 0xf;
        goto LAB_008db56d;
      }
    }
    else {
      if (iVar7 == 7) {
        *(undefined4 *)(in_ECX + 0x118) = 0;
        goto LAB_008db56d;
      }
      if (iVar7 != 8) {
        if (iVar7 == 9) {
          *(undefined4 *)(in_ECX + 0x118) = 2;
          goto LAB_008db56d;
        }
        if (iVar7 == 10) {
          *(undefined4 *)(in_ECX + 0x118) = 3;
          goto LAB_008db56d;
        }
        if ((iVar7 == 0xb) || (iVar7 == 0xc)) {
          *(undefined4 *)(in_ECX + 0x118) = 4;
          goto LAB_008db56d;
        }
        if (iVar7 == 0xd) {
          *(undefined4 *)(in_ECX + 0x118) = 5;
          goto LAB_008db56d;
        }
LAB_008db12e:
        if (iVar7 != 0xe) {
          if (iVar7 == 0xf) {
            *(undefined4 *)(in_ECX + 0x118) = 0xe;
            goto LAB_008db56d;
          }
          if (iVar7 == 0x10) {
            *(undefined4 *)(in_ECX + 0x118) = 7;
            goto LAB_008db56d;
          }
          if (iVar7 == 0x11) {
            *(undefined4 *)(in_ECX + 0x118) = 8;
            goto LAB_008db56d;
          }
          if (iVar7 == 0x12) {
            *(undefined4 *)(in_ECX + 0x118) = 10;
            goto LAB_008db56d;
          }
          if (iVar7 == 0x13) {
            *(undefined4 *)(in_ECX + 0x118) = 0xb;
            goto LAB_008db56d;
          }
          if (iVar7 != 0x14) goto LAB_008db56d;
          goto LAB_008db225;
        }
        goto LAB_008db133;
      }
    }
    *(undefined4 *)(in_ECX + 0x118) = 1;
  }
LAB_008db56d:
  if (*(int *)(in_ECX + 0x118) != iVar1) {
    local_8 = 0x11a;
    FUN_00956780();
    FUN_0092dc30(local_8,0x3f800000,2,0,0x3f800000,0);
    puVar8 = (undefined4 *)FUN_0040b430("Cursor");
    if (puVar8 == (undefined4 *)0x0) {
      FUN_00a112c0(4,"[warn] no layer named %s\n","Cursor");
    }
    else {
      FUN_0040a7e0(*(undefined4 *)*puVar8,*(undefined4 *)(in_ECX + 0x118));
    }
  }
  local_18 = 0xe;
  cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_18,0,0);
  if (cVar6 == '\0') {
    local_18 = 0xf;
    cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_18,0,0);
    if (cVar6 == '\0') {
      return;
    }
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x118);
    if (iVar1 != 0x14) {
      if (iVar1 == 0) {
        if (*(int *)(iVar5 + 0x4b0d8) == 2) {
          *(bool *)(in_ECX + 0x141) = *(char *)(in_ECX + 0x141) == '\0';
          return;
        }
        *(bool *)(in_ECX + 0x130) = *(char *)(in_ECX + 0x130) == '\0';
        return;
      }
      if (iVar1 == 1) {
        if (*(int *)(iVar5 + 0x4b0d8) == 2) {
          *(bool *)(in_ECX + 0x142) = *(char *)(in_ECX + 0x142) == '\0';
          return;
        }
        *(bool *)(in_ECX + 0x131) = *(char *)(in_ECX + 0x131) == '\0';
        return;
      }
      if (iVar1 == 2) {
        *(bool *)(in_ECX + 0x132) = *(char *)(in_ECX + 0x132) == '\0';
        return;
      }
      if (iVar1 == 3) {
        *(bool *)(in_ECX + 0x133) = *(char *)(in_ECX + 0x133) == '\0';
        return;
      }
      if (iVar1 == 4) {
        *(bool *)(in_ECX + 0x134) = *(char *)(in_ECX + 0x134) == '\0';
        return;
      }
      if (iVar1 == 5) {
        *(bool *)(in_ECX + 0x13f) = *(char *)(in_ECX + 0x13f) == '\0';
        return;
      }
      if (iVar1 == 6) {
        *(bool *)(in_ECX + 0x140) = *(char *)(in_ECX + 0x140) == '\0';
        return;
      }
      if (iVar1 == 7) {
        *(bool *)(in_ECX + 0x136) = *(char *)(in_ECX + 0x136) == '\0';
        return;
      }
      if (iVar1 == 8) {
        *(bool *)(in_ECX + 0x137) = *(char *)(in_ECX + 0x137) == '\0';
        return;
      }
      if (iVar1 == 9) {
        *(bool *)(in_ECX + 0x138) = *(char *)(in_ECX + 0x138) == '\0';
        return;
      }
      if (iVar1 == 10) {
        *(bool *)(in_ECX + 0x139) = *(char *)(in_ECX + 0x139) == '\0';
        return;
      }
      if (iVar1 == 0xb) {
        *(bool *)(in_ECX + 0x13a) = *(char *)(in_ECX + 0x13a) == '\0';
        return;
      }
      if (iVar1 == 0xc) {
        *(bool *)(in_ECX + 0x13b) = *(char *)(in_ECX + 0x13b) == '\0';
        return;
      }
      if (iVar1 == 0xd) {
        *(bool *)(in_ECX + 0x13c) = *(char *)(in_ECX + 0x13c) == '\0';
        return;
      }
      if (iVar1 == 0xe) {
        *(bool *)(in_ECX + 0x13d) = *(char *)(in_ECX + 0x13d) == '\0';
        return;
      }
      if (iVar1 != 0xf) {
        if (iVar1 == 0x10) {
          *(undefined4 *)(in_ECX + 300) = 3;
          return;
        }
        if (iVar1 == 0x11) {
          *(undefined4 *)(in_ECX + 300) = 0;
          return;
        }
        if (iVar1 == 0x12) {
          *(undefined4 *)(in_ECX + 300) = 1;
          return;
        }
        if (iVar1 != 0x13) {
          return;
        }
        *(undefined4 *)(in_ECX + 300) = 2;
        return;
      }
      *(bool *)(in_ECX + 0x13e) = *(char *)(in_ECX + 0x13e) == '\0';
      return;
    }
    puVar8 = *(undefined4 **)(in_ECX + 0x128);
    if (puVar8 != (undefined4 *)0x0) {
      uVar2 = *(undefined4 *)(in_ECX + 0x130);
      uVar3 = *(undefined4 *)(in_ECX + 0x134);
      uVar4 = *(undefined4 *)(in_ECX + 0x138);
      *puVar8 = *(undefined4 *)(in_ECX + 300);
      puVar8[1] = uVar2;
      puVar8[2] = uVar3;
      puVar8[3] = uVar4;
      *(undefined8 *)(puVar8 + 4) = *(undefined8 *)(in_ECX + 0x13c);
    }
  }
  *(undefined1 *)(in_ECX + 0x124) = 0;
  *(undefined4 *)(in_ECX + 0x128) = 0;
  return;
}

