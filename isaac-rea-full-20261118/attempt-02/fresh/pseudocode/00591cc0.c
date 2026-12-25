/* Static decompiler output; not original source. Address 0x00591cc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00591cc0(void)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  int *piVar5;
  int *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  piVar3 = (int *)in_ECX[0xf1];
  if ((piVar3 == (int *)0x0) || (piVar5 = piVar3, piVar3[10] != 3)) {
    piVar5 = (int *)0x0;
  }
  if (in_ECX[0x2dd] != 1) {
    if (in_ECX[0x2d9] != 0) {
      return;
    }
    in_ECX[0x3c6] = in_ECX[0x3c6] | 1;
    in_ECX[0x5a] = in_ECX[0x5a] | 1;
    in_ECX[0x2d9] = 3;
    in_ECX[0xe2] = 0x3f800000;
    in_ECX[0x5b] = in_ECX[0x5b];
    cVar2 = FUN_0040a5d0(&DAT_00b1de04,1);
    if (((cVar2 != '\0') && (in_ECX[0x1f] != 0)) && (FUN_00408e00(), in_ECX[0x1f] != 0)) {
      *(undefined1 *)(in_ECX + 0x23) = 0;
    }
    iVar4 = FUN_0040b220(0);
    *(undefined1 *)(iVar4 + 0x74) = 0;
    if (piVar5 == (int *)0x0) {
      return;
    }
    if ((int *)piVar5[0x3bb] != in_ECX) {
      if ((int *)piVar5[0x3bb] != (int *)0x0) {
        local_44 = piVar5 + 0x3bb;
        FUN_004cf210(&local_44);
      }
      piVar5[0x3bb] = (int)in_ECX;
      FUN_004cdcf0(piVar5 + 0x3bb);
    }
    iVar4 = piVar5[0xcc];
    local_44 = *(int **)(iVar4 + 0x40);
    FUN_006ac2a0(piVar5[0xdc],*(undefined4 *)(iVar4 + 0x3c),local_44,*(undefined4 *)(iVar4 + 0x48));
    return;
  }
  if (((in_ECX[0xef] == 0) || (piVar5 == (int *)0x0)) || ((in_ECX[0x5a] & 0x100U) != 0)) {
    (**(code **)(*in_ECX + 0x28))();
    return;
  }
  iVar4 = piVar3[0xd0];
  in_ECX[0xcf] = piVar3[0xcf];
  in_ECX[0xd0] = iVar4;
  iVar4 = piVar3[0xd9];
  in_ECX[0xd8] = piVar3[0xd8];
  in_ECX[0xd9] = iVar4;
  in_ECX[0xdb] = piVar3[0xdb];
  in_ECX[0x62] = -(uint)(piVar3[0x62] != 0) & 2;
  in_ECX[0x61] = piVar3[0x61];
  if (piVar5[0x89] < 2) {
    piVar5[0x5a] = piVar5[0x5a] | 0x100;
    piVar5[0x89] = 2;
    piVar5[0x5b] = piVar5[0x5b];
    if (piVar5[0xb] != 0xdc) {
      bVar1 = false;
      piVar3 = (int *)piVar5[0x6b];
      local_40 = 0x3f800000;
      uStack_3c = 0x3ecccccd;
      uStack_38 = 0x3ecccccd;
      uStack_34 = 0x3f800000;
      local_20 = 0x3e3851ec;
      local_1c = 0x3d23d70a;
      local_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      local_18 = 0x3d23d70a;
      if (piVar3 != (int *)piVar5[0x6c]) {
        do {
          if (*piVar3 == 0x105) {
            piVar3[0xd] = piVar5[0x89];
            piVar3[0xc] = piVar5[0x89];
            bVar1 = true;
          }
          piVar3 = piVar3 + 0xf;
        } while (piVar3 != (int *)piVar5[0x6c]);
        if (bVar1) goto LAB_00591e56;
      }
      (**(code **)(*piVar5 + 0x3c))(&local_40,piVar5[0x89],0x105,0,1);
    }
  }
LAB_00591e56:
  if (0.0 < (float)in_ECX[5]) {
    local_40 = 0x3f000000;
    uStack_3c = 0x3f000000;
    uStack_38 = 0x3f000000;
    uStack_34 = 0x3f800000;
    local_20 = 0x3f48b439;
    local_1c = 0;
    local_18 = 0;
    local_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    (**(code **)(*piVar5 + 0x3c))(&local_40,1,0,0,1);
  }
  if ((*(char *)((int)in_ECX + 0x173) != '\0') && (piVar5[0xb] == 0xce)) {
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    local_30 = 0;
    uStack_2c = DAT_00c7b640;
    uStack_28 = DAT_00c7b644;
    uStack_24 = DAT_00c7b640;
    local_20 = DAT_00c7b644;
    local_1c = 0;
    local_18 = 0;
    (**(code **)(*piVar5 + 0x24))(&uStack_3c);
    return;
  }
  return;
}

