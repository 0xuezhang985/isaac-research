/* Static decompiler output; not original source. Address 0x005c8020 */

void FUN_005c8020(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
  int *piStack_40;
  int *local_38;
  int *piStack_34;
  float fStack_30;
  undefined1 local_24 [32];
  
  FUN_0081e9d0(local_24,0x41a00000);
  iVar8 = *(int *)(param_1 + 0x3bc);
  if ((iVar8 != 0) && (*(int *)(iVar8 + 0x28) == 1)) {
    uVar4 = *(uint *)(param_1 + 0x3dc);
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar4 = *(uint *)(param_1 + 0x3dc);
      if (uVar4 == 0) {
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    uVar4 = uVar4 >> ((byte)*(undefined4 *)(param_1 + 0x3e0) & 0x1f) ^ uVar4;
    uVar4 = uVar4 << ((byte)*(undefined4 *)(param_1 + 0x3e4) & 0x1f) ^ uVar4;
    uVar4 = uVar4 >> ((byte)*(undefined4 *)(param_1 + 1000) & 0x1f) ^ uVar4;
    *(uint *)(param_1 + 0x3dc) = uVar4;
    local_38 = (int *)((float)((double)(int)uVar4 + (double)(&DAT_00bacb00)[-((int)uVar4 >> 0x1f)])
                       * 2.3283062e-10 * 1.4 + 0.7);
    uVar5 = FUN_006eef60();
    piVar6 = (int *)FUN_006fe410(1000,0x13,local_24,&DAT_00c7b640,iVar8,2,uVar5,0);
    (**(code **)(*piVar6 + 0x40))((*(float *)(iVar8 + 0x157c) * 3.0 + 4.0) * (float)local_38);
    fStack_30 = -DAT_00c37940;
    piStack_34 = (int *)-DAT_00c3793c;
    FUN_006ac2a0((float)piVar6 * 20.0,piStack_34,fStack_30,0xffffffff);
    piStack_34 = piStack_40 + 0xef;
    if (*piStack_34 != 0) {
      local_38 = piStack_34;
      FUN_004cf210(&local_38);
    }
    *piStack_34 = iVar8;
    FUN_004cdcf0(piStack_34);
    uVar4 = *(uint *)(param_1 + 0x3dc);
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar4 = *(uint *)(param_1 + 0x3dc);
      if (uVar4 == 0) {
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    uVar4 = uVar4 >> ((byte)*(undefined4 *)(param_1 + 0x3e0) & 0x1f) ^ uVar4;
    uVar4 = uVar4 << ((byte)*(undefined4 *)(param_1 + 0x3e4) & 0x1f) ^ uVar4;
    uVar4 = uVar4 >> ((byte)*(undefined4 *)(param_1 + 1000) & 0x1f) ^ uVar4;
    *(uint *)(param_1 + 0x3dc) = uVar4;
    piStack_34 = (int *)((float)((double)(int)uVar4 + (double)(&DAT_00bacb00)[-((int)uVar4 >> 0x1f)]
                                ) * 2.3283062e-10 * 0.2 + 0.6);
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar4 = *(uint *)(param_1 + 0x3dc);
      if (uVar4 == 0) {
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    uVar4 = uVar4 >> ((byte)*(undefined4 *)(param_1 + 0x3e0) & 0x1f) ^ uVar4;
    uVar4 = uVar4 << ((byte)*(undefined4 *)(param_1 + 0x3e4) & 0x1f) ^ uVar4;
    *(uint *)(param_1 + 0x3dc) = uVar4 >> ((byte)*(undefined4 *)(param_1 + 1000) & 0x1f) ^ uVar4;
    piVar7 = (int *)FUN_00684b90(0x3f800000);
    iVar8 = piVar7[1];
    iVar1 = piVar7[2];
    iVar2 = piVar7[3];
    piStack_40[0x3c] = *piVar7;
    piStack_40[0x3d] = iVar8;
    piStack_40[0x3e] = iVar1;
    piStack_40[0x3f] = iVar2;
    uVar4 = DAT_00c798e4;
    iVar8 = FUN_0040b220(0);
    uVar5 = 1;
    if ((uVar4 & 4) == 0) {
      uVar5 = 6;
    }
    *(undefined4 *)(iVar8 + 0x78) = 0;
    *(undefined4 *)(iVar8 + 0x7c) = uVar5;
    *(undefined4 *)(iVar8 + 0x80) = 1;
    *(undefined4 *)(iVar8 + 0x84) = 1;
    *(undefined4 *)(iVar8 + 0x88) = 1;
    uVar4 = DAT_00c798e4;
    iVar8 = FUN_0040b220(1);
    uVar5 = 1;
    if ((uVar4 & 4) == 0) {
      uVar5 = 6;
    }
    *(undefined4 *)(iVar8 + 0x7c) = uVar5;
    *(undefined4 *)(iVar8 + 0x78) = 0;
    *(undefined4 *)(iVar8 + 0x80) = 1;
    *(undefined4 *)(iVar8 + 0x84) = 1;
    *(undefined4 *)(iVar8 + 0x88) = 1;
    fVar9 = (float)piVar6 * DAT_00c3793c;
    piStack_40[0x3a] = (int)((float)piVar6 * DAT_00c37940);
    piStack_40[0x39] = (int)fVar9;
    (**(code **)(*piStack_40 + 0xc))();
  }
  return;
}

