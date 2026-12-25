/* Static decompiler output; not original source. Address 0x008ccc70 */

void FUN_008ccc70(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  undefined1 *puVar6;
  int *piVar7;
  bool bVar8;
  undefined4 in_stack_ffffffa4;
  undefined4 uVar9;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  iVar2 = DAT_00c7169c;
  local_10 = 0x14;
  local_8 = *(int *)(DAT_00c7169c + 0x4b0dc);
  iVar5 = *(int *)(DAT_00c7169c + 0x4b0d8);
  piVar7 = (int *)(DAT_00c7169c + 0x4b0d8);
  local_c = *(int *)(in_ECX + 0x7d8);
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_10,0,0);
  if (cVar3 == '\0') {
    local_14 = 0x15;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_14,0,0);
    if (cVar3 == '\0') {
      local_18 = 0x16;
      cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_18,0,0);
      if (cVar3 == '\0') {
        local_1c = 0x17;
        cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_1c,0,0);
        if ((cVar3 != '\0') &&
           (iVar1 = *(int *)(in_ECX + 0x7d8), *(char *)(iVar1 * 0x120 + 0x229 + in_ECX) == '\0')) {
          if (iVar5 == 2) {
            if (iVar1 != 0) {
              bVar8 = iVar1 == 1;
              goto LAB_008cd0bf;
            }
            *(undefined4 *)(in_ECX + 0x7d8) = 2;
          }
          else if (local_8 == 4) {
            if ((iVar1 != 0) && (iVar1 != 1)) {
LAB_008cd0dc:
              bVar8 = iVar1 == 2;
              goto LAB_008cd0df;
            }
LAB_008cd11b:
            *(undefined4 *)(in_ECX + 0x7d8) = 3;
          }
          else if (iVar5 == 0) {
            if (iVar1 == 0) goto LAB_008cd11b;
            if (iVar1 != 1) goto LAB_008cd0dc;
            *(undefined4 *)(in_ECX + 0x7d8) = 4;
          }
          else {
            if (iVar1 != 0) {
              bVar8 = iVar1 == 1;
              goto LAB_008cd119;
            }
            *(undefined4 *)(in_ECX + 0x7d8) = 2;
          }
        }
      }
      else {
        iVar1 = *(int *)(in_ECX + 0x7d8);
        if (*(char *)(iVar1 * 0x120 + 0x229 + in_ECX) == '\0') {
          if (iVar5 == 2) {
            if (iVar1 == 2) {
              *(undefined4 *)(in_ECX + 0x7d8) = 0;
            }
            else {
              bVar8 = iVar1 == 4;
LAB_008cd053:
              if (bVar8) goto LAB_008cd059;
            }
          }
          else if (local_8 == 4) {
            if ((iVar1 == 3) || (iVar1 == 4)) goto LAB_008cd059;
LAB_008ccffc:
            if (iVar1 == 5) {
              *(undefined4 *)(in_ECX + 0x7d8) = 2;
            }
          }
          else if (iVar5 == 0) {
            if (iVar1 == 3) {
              *(undefined4 *)(in_ECX + 0x7d8) = 0;
            }
            else {
              if (iVar1 != 4) goto LAB_008ccffc;
              *(undefined4 *)(in_ECX + 0x7d8) = 1;
            }
          }
          else {
            if (iVar1 != 2) {
              bVar8 = iVar1 == 3;
              goto LAB_008cd053;
            }
            *(undefined4 *)(in_ECX + 0x7d8) = 0;
          }
        }
      }
    }
    else {
      iVar1 = *(int *)(in_ECX + 0x7d8);
      if (*(char *)(iVar1 * 0x120 + 0x229 + in_ECX) == '\0') {
        if (iVar5 == 2) {
          if (iVar1 == 0) {
            *(undefined4 *)(in_ECX + 0x7d8) = 1;
          }
          else {
            if (iVar1 == 2) goto LAB_008cd0c1;
            if (iVar1 == 1) goto LAB_008cd0e1;
LAB_008ccf0e:
            bVar8 = iVar1 == 4;
LAB_008cd0df:
            if (bVar8) {
LAB_008cd0e1:
              *(undefined4 *)(in_ECX + 0x7d8) = 5;
            }
          }
        }
        else if ((local_8 == 4) || (iVar5 == 0)) {
          if (iVar1 == 0) {
            *(undefined4 *)(in_ECX + 0x7d8) = 1;
          }
          else if (iVar1 == 1) {
            *(undefined4 *)(in_ECX + 0x7d8) = 2;
          }
          else {
            if (iVar1 != 3) goto LAB_008ccf0e;
            if (local_8 == 4) goto LAB_008cd0e1;
            *(undefined4 *)(in_ECX + 0x7d8) = 4;
          }
        }
        else {
          if (iVar1 != 0) {
            if (iVar1 == 2) goto LAB_008cd11b;
            if (iVar1 != 1) {
              bVar8 = iVar1 == 3;
              goto LAB_008cd0df;
            }
            goto LAB_008cd0e1;
          }
LAB_008cd059:
          *(undefined4 *)(in_ECX + 0x7d8) = 1;
        }
      }
      else if (iVar1 == 0) {
        if (*piVar7 == 2) {
          uVar4 = *(int *)(in_ECX + 0x7f0) + 1U & 0x80000001;
          if ((int)uVar4 < 0) {
            uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
          }
          *(uint *)(in_ECX + 0x7f0) = uVar4;
        }
        else {
          *(int *)(iVar2 + 0x4b0dc) = (*(int *)(iVar2 + 0x4b0dc) + 1) % 5;
        }
      }
      else if (iVar1 == 1) {
        *(int *)(iVar2 + 0x4b0e4) = *(int *)(iVar2 + 0x4b0e4) + 1;
        if (4 < *(int *)(iVar2 + 0x4b0e4)) {
          *(undefined4 *)(iVar2 + 0x4b0e4) = 2;
        }
      }
      else if (iVar1 == 2) {
        *(int *)(iVar2 + 0x4b0ec) = (*(int *)(iVar2 + 0x4b0ec) + 1) % 6;
      }
    }
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x7d8);
    if (*(char *)(iVar1 * 0x120 + 0x229 + in_ECX) == '\0') {
      if (iVar5 == 2) {
        if (iVar1 == 1) {
          *(undefined4 *)(in_ECX + 0x7d8) = 0;
        }
        else if (iVar1 == 4) {
          *(undefined4 *)(in_ECX + 0x7d8) = 2;
        }
        else {
          bVar8 = iVar1 == 5;
LAB_008cd0bf:
          if (bVar8) {
LAB_008cd0c1:
            *(undefined4 *)(in_ECX + 0x7d8) = 4;
          }
        }
      }
      else if ((local_8 == 4) || (iVar5 == 0)) {
        if (iVar1 == 1) goto LAB_008ccdd5;
        if (iVar1 == 2) {
          *(undefined4 *)(in_ECX + 0x7d8) = 1;
        }
        else if (iVar1 == 4) {
          if (local_8 != 4) goto LAB_008cd11b;
        }
        else if (iVar1 == 5) {
          if (local_8 == 4) goto LAB_008cd11b;
          *(undefined4 *)(in_ECX + 0x7d8) = 4;
        }
      }
      else if (iVar1 == 1) {
LAB_008ccdd5:
        *(undefined4 *)(in_ECX + 0x7d8) = 0;
      }
      else if (iVar1 == 3) {
        *(undefined4 *)(in_ECX + 0x7d8) = 2;
      }
      else {
        bVar8 = iVar1 == 5;
LAB_008cd119:
        if (bVar8) goto LAB_008cd11b;
      }
    }
    else if (iVar1 == 0) {
      if (*piVar7 == 2) {
        iVar5 = 1;
        if (*(int *)(in_ECX + 0x7f0) != 0) {
          iVar5 = *(int *)(in_ECX + 0x7f0) + -1;
        }
        *(int *)(in_ECX + 0x7f0) = iVar5;
      }
      else if (*(int *)(iVar2 + 0x4b0dc) == 0) {
        *(undefined4 *)(iVar2 + 0x4b0dc) = 4;
      }
      else {
        *(int *)(iVar2 + 0x4b0dc) = *(int *)(iVar2 + 0x4b0dc) + -1;
      }
    }
    else if (iVar1 == 1) {
      *(int *)(iVar2 + 0x4b0e4) = *(int *)(iVar2 + 0x4b0e4) + -1;
      if (*(int *)(iVar2 + 0x4b0e4) < 2) {
        *(undefined4 *)(iVar2 + 0x4b0e4) = 4;
      }
    }
    else if (iVar1 == 2) {
      if (*(int *)(iVar2 + 0x4b0ec) == 0) {
        *(undefined4 *)(iVar2 + 0x4b0ec) = 5;
      }
      else {
        *(int *)(iVar2 + 0x4b0ec) = *(int *)(iVar2 + 0x4b0ec) + -1;
      }
    }
  }
  if (*(int *)(in_ECX + 0x7d8) != local_c) {
    iVar5 = local_c * 0x120;
    local_c = 0x11a;
    *(undefined1 *)(iVar5 + 0x228 + in_ECX) = 0;
    *(undefined1 *)(*(int *)(in_ECX + 0x7d8) * 0x120 + 0x228 + in_ECX) = 1;
    FUN_00956780();
    in_stack_ffffffa4 = 0x8cd193;
    FUN_0092dc30(local_c,0x3f800000,2,0,0x3f800000,0);
  }
  local_20 = 0;
  local_1c = 0xe;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_1c,0,&local_20);
  if (cVar3 == '\0') {
    local_1c = 0xf;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_1c,0,0);
    if (cVar3 != '\0') {
      iVar5 = *(int *)(in_ECX + 0x7d8) * 0x120;
      if (*(char *)(iVar5 + 0x229 + in_ECX) == '\0') {
        iVar5 = *piVar7;
        FUN_0085b280();
        *piVar7 = iVar5;
        FUN_0098aec0();
      }
      else {
        *(undefined1 *)(iVar5 + 0x229 + in_ECX) = 0;
        if (((*(int *)(in_ECX + 0x7d8) == 0) && (*(int *)(iVar2 + 0x4b0dc) == 4)) &&
           (*(int *)(iVar2 + 0x4b0e0) == 0)) {
          *(undefined4 *)(iVar2 + 0x4b0dc) = 0;
          return;
        }
      }
    }
  }
  else {
    iVar5 = *(int *)(in_ECX + 0x7d8);
    if (iVar5 == 5) {
      uVar9 = 0x8cd1e9;
      FUN_0091e730();
      if (local_8 == 4) {
        puVar6 = (undefined1 *)(iVar2 + 0x4b0f0);
        if (0xf < *(uint *)(iVar2 + 0x4b104)) {
          puVar6 = *(undefined1 **)(iVar2 + 0x4b0f0);
        }
        *(undefined4 *)(iVar2 + 0x4b100) = 0;
        *puVar6 = 0;
        *(undefined4 *)(iVar2 + 0x4b0ec) = 0;
      }
      else {
        *(undefined4 *)(iVar2 + 0x4b0e0) = 0;
      }
      iVar5 = *piVar7;
      if (iVar5 == 0) {
LAB_008cd23c:
        FUN_00907230(piVar7,in_stack_ffffffa4,uVar9);
        return;
      }
      if (iVar5 == 1) {
LAB_008cd263:
        FUN_00907460(piVar7,in_stack_ffffffa4,uVar9);
        return;
      }
      if (iVar5 == 2) {
        *(undefined4 *)(iVar2 + 0x4b0dc) = 5;
        if (*(int *)(in_ECX + 0x7f0) == 0) {
          *piVar7 = 0;
          goto LAB_008cd23c;
        }
        if (*(int *)(in_ECX + 0x7f0) == 1) {
          *piVar7 = 1;
          goto LAB_008cd263;
        }
      }
    }
    else {
      if (iVar5 != 0) {
        if (iVar5 == 1) {
          *(bool *)(in_ECX + 0x349) = *(char *)(in_ECX + 0x349) == '\0';
          return;
        }
        if (iVar5 == 2) {
          if (local_8 != 4) {
            *(bool *)(in_ECX + 0x469) = *(char *)(in_ECX + 0x469) == '\0';
            return;
          }
        }
        else {
          if (iVar5 == 3) {
            if (local_8 != 4) {
              *(undefined1 *)(DAT_00c7169c + 0x4abc7) = 0;
              *(undefined1 *)(in_ECX + 0x7e4) = 1;
              return;
            }
            goto LAB_008cd2af;
          }
          if (iVar5 != 4) {
            return;
          }
          if (local_8 == 4) {
            FUN_0098ae20(7,4);
            return;
          }
        }
        if (*(int *)(iVar2 + 0x4b118) != 0) {
          FUN_0040c2f0();
          return;
        }
        FUN_0085b790();
        return;
      }
      *(bool *)(in_ECX + 0x229) = *(char *)(in_ECX + 0x229) == '\0';
      if ((*(char *)(in_ECX + 0x229) == '\0') && (*(int *)(iVar2 + 0x4b0dc) == 4)) {
LAB_008cd2af:
        FUN_0098ae20(7,iVar5);
        return;
      }
    }
  }
  return;
}

