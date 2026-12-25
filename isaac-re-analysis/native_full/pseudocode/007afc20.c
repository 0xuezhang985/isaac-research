/* Static decompiler output; not original source. Address 0x007afc20 */

undefined4 FUN_007afc20(void)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *in_ECX;
  int *piStack_38;
  int *piStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (((in_ECX[0x4d1] < 1) && (in_ECX[0x4d3] < 1)) && (in_ECX[0x762] < 1)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (((1 < *(int *)(DAT_00c71678 + 0x26614)) && (bVar2)) && (0 < in_ECX[0x4d4])) {
    bVar2 = false;
  }
  if (((*(char *)((int)in_ECX + 0x173) != '\0') || (!bVar2)) ||
     (*(char *)((int)in_ECX + 0x20a9) != '\0')) {
    return 0;
  }
  if ((*(char *)((int)in_ECX + 0x1519) == '\0') && (iVar4 = FUN_00930980(0x2a5), iVar4 != 0)) {
    iVar4 = *(int *)(iVar4 + 4);
    if (iVar4 == 1) {
      return 0;
    }
  }
  else {
    iVar4 = 0;
  }
  cVar3 = FUN_009305f0(0x2c0);
  if (cVar3 == '\0') {
    if (iVar4 != 2) {
      cVar3 = FUN_007706e0(0x2a2,0);
      if (((cVar3 != '\0') && (iVar4 = FUN_00930ae0(0x66), iVar4 == 0)) &&
         (iVar4 = FUN_00930ae0(0x65), iVar4 == 0)) {
        FUN_00930390(0x65,1,1);
        FUN_00930390(0x66,1,1);
        in_ECX[0x4d3] = 0;
        in_ECX[0x4d4] = 0;
        in_ECX[0x4d2] = 0;
        in_ECX[0x763] = 0;
        in_ECX[0x762] = 0;
        in_ECX[0x769] = 0;
        if (in_ECX[0x4d0] < 1) {
          iVar4 = FUN_007cafe0();
          if (iVar4 == 4) {
            in_ECX[0x4d1] = 0;
            FUN_007ca840(1);
          }
          else {
            iVar4 = FUN_007cafe0();
            if (iVar4 == 3) {
              in_ECX[0x4d1] = 2;
              in_ECX[0x4d0] = 2;
            }
            else if (in_ECX[0x4f0] == 0x12) {
              in_ECX[0x4d0] = 2;
              in_ECX[0x4d1] = 1;
            }
            else {
              in_ECX[0x4d1] = 0;
              in_ECX[0x4d3] = 1;
            }
          }
        }
        else {
          in_ECX[0x4d1] = 1;
          iVar4 = FUN_007cafe0();
          if (iVar4 == 3) {
            in_ECX[0x4d1] = 2;
          }
        }
        piVar1 = in_ECX + 0x7ab;
        in_ECX[0x4ef] = 0x1e;
        if (in_ECX[0x7ab] == 0) {
          uVar5 = FUN_006eef60();
          piVar6 = (int *)FUN_006fe410(1000,6,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar5,0);
          FUN_00407690(in_ECX + 0x12);
          FUN_00407e90();
          iVar4 = FUN_0040b430("ghost");
          if (iVar4 != 0) {
            *(undefined1 *)(iVar4 + 0x74) = 0;
          }
          FUN_00408830(0);
          FUN_0040a380("Death",0);
          piVar6[0x5a] = piVar6[0x5a] | 0x200000;
          piVar6[0x5b] = piVar6[0x5b];
          piVar6[0x114] = 10;
          (**(code **)(*piVar6 + 0xc))();
          if (*piVar1 != 0) {
            piStack_38 = piVar1;
            FUN_004cf210(&piStack_38);
          }
          *piVar1 = (int)piVar6;
          FUN_004cdcf0(piVar1);
          if (*piVar1 == 0) {
            return 0;
          }
        }
        uVar5 = FUN_006eef60();
        piVar6 = (int *)FUN_006fe410(1000,0x72,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar5,0);
        piStack_34 = (int *)*piVar1;
        piVar1 = piVar6 + 0xf0;
        if (piVar6[0xf0] != 0) {
          piStack_38 = piVar1;
          FUN_004cf210(&piStack_38);
        }
        *piVar1 = (int)piStack_34;
        if (piStack_34 != (int *)0x0) {
          FUN_004cdcf0(piVar1);
        }
        piVar1 = piVar6 + 0xf1;
        if (piVar6[0xf1] != 0) {
          piStack_34 = piVar1;
          FUN_004cf210(&piStack_34);
        }
        *piVar1 = (int)in_ECX;
        FUN_004cdcf0(piVar1);
        piVar6[0x11e] = 0x42a00000;
        piVar6[0xcd] = 0x41200000;
        piVar6[0xce] = 0;
        (**(code **)(*piVar6 + 0xc))();
        return 0;
      }
      if ((in_ECX[0x59f] == 6) || ((in_ECX[0x5aa] & 0x400U) != 0)) {
        FUN_00425ac0(4,in_ECX);
      }
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = DAT_00c7b640;
      local_1c = DAT_00c7b644;
      local_18 = DAT_00c7b640;
      local_14 = DAT_00c7b644;
      local_10 = 0;
      local_c = 0;
      FUN_00499960(&local_30);
    }
    uVar5 = FUN_00435c70();
    (**(code **)(*in_ECX + 0x24))(uVar5);
    return 1;
  }
  return 0;
}

