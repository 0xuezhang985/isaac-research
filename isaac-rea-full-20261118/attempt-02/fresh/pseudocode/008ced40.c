/* Static decompiler output; not original source. Address 0x008ced40 */

void FUN_008ced40(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  undefined4 local_8;
  
  if (((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) && (*(char *)((int)in_ECX + 0x119) != '\0')) {
    FUN_00409030();
    FUN_00409030();
  }
  local_8 = 0xe;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_8,0,0);
  if (cVar2 == '\0') {
    local_8 = 0xf;
    cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_8,0,0);
    if (cVar2 == '\0') {
      local_8 = 0x16;
      cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_8,0,0);
      if (cVar2 == '\0') {
        local_8 = 0x17;
        cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_8,0,0);
        if (cVar2 == '\0') {
          local_8 = 0x14;
          cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_8,0,0);
          if (cVar2 == '\0') {
            local_8 = 0x15;
            cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_8,0,0)
            ;
            if ((cVar2 != '\0') &&
               ((iVar3 = *in_ECX, iVar3 == 0 || ((0x31 < iVar3 && (iVar3 % 10 == 0)))))) {
              iVar3 = *(int *)(&DAT_00b23f50 + in_ECX[1] * 4);
              goto LAB_008cefaa;
            }
          }
          else {
            iVar3 = *in_ECX;
            if ((iVar3 == 0) || ((0x31 < iVar3 && (iVar3 % 10 == 0)))) {
              iVar3 = *(int *)(&DAT_00b23ef0 + in_ECX[1] * 4);
LAB_008cefaa:
              in_ECX[1] = iVar3;
            }
          }
        }
        else {
          iVar3 = *in_ECX;
          if ((iVar3 == 0) || ((0x31 < iVar3 && (iVar3 % 10 == 0)))) {
            in_ECX[1] = (in_ECX[1] + 1) % 0x18;
          }
        }
      }
      else {
        iVar3 = *in_ECX;
        if ((iVar3 == 0) || ((0x31 < iVar3 && (iVar3 % 10 == 0)))) {
          in_ECX[1] = (in_ECX[1] + 0x17) % 0x18;
        }
      }
    }
    else {
      iVar3 = DAT_00c72a20[1];
      if (1 < (uint)(iVar3 - *DAT_00c72a20 >> 2)) {
        iVar3 = iVar3 + -4;
        DAT_00c72a20[1] = iVar3;
      }
      FUN_0098aa30(*(undefined4 *)(iVar3 + -4),0);
    }
  }
  else {
    iVar3 = FUN_008cec30();
    if (*(int *)(DAT_00c7169c + 0xeb4 + iVar3 * 4) < 1) {
      local_8 = 0xbb;
      FUN_00956780();
      FUN_0092dc30(local_8,0x3f800000,2,0,0x3f800000,0);
    }
    else {
      FUN_00958e60(iVar3,0,1);
    }
  }
  local_8 = 0x16;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_8,0,0);
  if (cVar2 == '\0') {
    local_8 = 0x17;
    cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_8,0,0);
    if (cVar2 == '\0') {
      local_8 = 0x14;
      cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_8,0,0);
      if (cVar2 == '\0') {
        local_8 = 0x15;
        cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_8,0,0);
        if (cVar2 == '\0') {
          *in_ECX = 0;
          goto LAB_008cf05f;
        }
      }
    }
  }
  *in_ECX = *in_ECX + 1;
LAB_008cf05f:
  if (in_ECX[0x11] != 0) {
    if ((*(int *)(in_ECX[0x10] + 0x80) < 0x1a) &&
       (FUN_00a112c0(0x10,"LayerId out of bounds\n"), *(int *)(in_ECX[0x10] + 0x80) < 0x1a)) {
      return;
    }
    iVar3 = in_ECX[0x11];
    iVar1 = *(int *)(iVar3 + 0x9c);
    if (((iVar3 == 0) || (iVar1 < 0)) || (*(int *)(iVar3 + 0x1c) <= iVar1)) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
    *(undefined4 *)(in_ECX[0x12] + iVar1 * 4) = 0;
    FUN_00408b90(iVar1);
  }
  return;
}

