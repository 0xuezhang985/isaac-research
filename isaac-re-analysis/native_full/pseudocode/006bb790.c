/* Static decompiler output; not original source. Address 0x006bb790 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006bb790(void)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *in_ECX;
  uint uVar7;
  float10 fVar8;
  undefined8 local_a8;
  int local_a0;
  float local_9c;
  char local_95;
  float local_94;
  float local_1c;
  float local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afa7e0;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined1 *)((int)in_ECX + 0xc3d) = 0;
  FUN_006a98b0(local_14);
  if (in_ECX[0xcc] == 0) {
    FUN_00a112c0(1,"[warn] No entity config for NPC %d.%d\n",in_ECX[10],in_ECX[0xb]);
    ExceptionList = local_10;
    return;
  }
  FUN_006baf40(1);
  piVar4 = in_ECX + 0x18;
  in_ECX[0x39] = DAT_00c3793c;
  in_ECX[0x3a] = DAT_00c37940;
  if (0xf < (uint)in_ECX[0x1d]) {
    piVar4 = (int *)in_ECX[0x18];
  }
  cVar3 = FUN_0040a5d0(piVar4,1);
  if (((cVar3 != '\0') && (in_ECX[0x1f] != 0)) && (FUN_00408e00(), in_ECX[0x1f] != 0)) {
    *(undefined1 *)(in_ECX + 0x23) = 0;
  }
  iVar5 = in_ECX[0xcc];
  local_94 = 0.05;
  *(undefined1 *)(in_ECX + 0x30f) = *(undefined1 *)(iVar5 + 0x58);
  *(undefined1 *)((int)in_ECX + 0xc3d) = *(undefined1 *)(iVar5 + 0x2c);
  in_ECX[0x310] = *(int *)(iVar5 + 0xe0);
  piVar4 = DAT_00c71678 + 0x6eaa;
  in_ECX[0x311] = *(int *)(iVar5 + 0xe4);
  iVar5 = FUN_009be080(0xd0,piVar4,1);
  if (iVar5 != 0) {
    local_94 = 0.2;
  }
  if (*DAT_00c71678 == 0xc) {
    local_94 = 0.75;
  }
  cVar3 = FUN_0044bfb0(5);
  if (cVar3 != '\0') {
    iVar5 = FUN_009bea80(5);
    local_94 = (float)iVar5 * 3.0 * local_94;
  }
  piVar4 = DAT_00c71678;
  pcVar1 = (char *)DAT_00c71678[0x60c0];
  local_95 = *pcVar1;
  if (local_95 != '\0') {
    local_94 = local_94 * 0.2;
  }
  local_9c = 1.82169e-44;
  FUN_004288a0(&local_a8,&local_9c);
  if (((*(char *)(local_a0 + 0xd) == '\0') && (*(int *)(local_a0 + 0x10) < 0xe)) &&
     (local_a0 != piVar4[0x6ef6])) {
    local_94 = 1.0;
  }
  iVar5 = in_ECX[0xcc];
  if (*(char *)((int)in_ECX + 0xc3d) == '\0') {
    if (((*(char *)(iVar5 + 0x34) != '\0') && (*(char *)((int)in_ECX + 0xc63) == '\0')) &&
       (((local_95 == '\0' && (cVar3 = FUN_006b8410(4), cVar3 == '\0')) &&
        ((*(int *)(pcVar1 + 8) != 5 || (in_ECX[10] != 0x379)))))) {
      fVar8 = (float10)FUN_007e9080();
      local_9c = (float)fVar8;
      if ((local_94 <= local_9c) && (DAT_00c71678[0x9961] != 0x22)) {
        if (DAT_00c71678[0x99dd] < 1) goto LAB_006bbd4e;
        fVar8 = (float10)FUN_007e9080();
        local_9c = (float)fVar8;
        if (0.25 <= local_9c) goto LAB_006bbd4e;
      }
      *(undefined1 *)((int)in_ECX + 0xc63) = 1;
    }
  }
  else {
    uVar7 = (*(int *)(iVar5 + 0x6c) - *(int *)(iVar5 + 0x68)) / 0x7c;
    if ((in_ECX[0xf2] != 0) && (*(int *)(in_ECX[0xf2] + 0x28) == 0x19b)) {
      uVar7 = 0;
    }
    if (DAT_00c71670 == '\0') {
      if (((0 < (int)uVar7) && (in_ECX[0xc] == 0)) &&
         ((*(char *)(DAT_00c7169c + 0x4f) != '\0' ||
          ((*(int *)(DAT_00c7169c + 8) == 2 &&
           ((piVar4[0x998c] != 0 || (*(char *)((int)piVar4 + 0x26589) != '\0')))))))) {
        local_94 = 0.1;
        if ((*(char *)(DAT_00c7169c + 0x6d) != '\0') ||
           ((*(int *)(DAT_00c7169c + 8) == 2 &&
            ((piVar4[0x998c] != 0 || (*(char *)((int)piVar4 + 0x26589) != '\0')))))) {
          local_94 = 0.3;
        }
        if (piVar4[0x9a72] == 3) {
          local_94 = 0.6;
        }
        cVar3 = FUN_0044bfb0(5);
        if (cVar3 != '\0') {
          iVar5 = FUN_009bea80(5);
          local_94 = ((float)iVar5 + (float)iVar5) * local_94;
        }
        if ((DAT_00c71678[0x9961] == 0x22) || (0 < DAT_00c71678[0x99dd])) {
          local_94 = 1.0;
        }
        local_a8 = 0xb00000001;
        local_a0 = 0x10;
        fVar8 = (float10)FUN_007e9080();
        local_9c = (float)fVar8;
        if (local_9c < local_94) {
          iVar5 = FUN_007e9020(uVar7);
          in_ECX[0xc] = iVar5 + 1;
        }
        piVar4 = DAT_00c71678;
        if (((*(int *)in_ECX[0xcc] == 0x2d) && (in_ECX[0xc] == 2)) && (DAT_00c71678[0x9961] == 0x1e)
           ) {
          in_ECX[0xc] = 0;
        }
      }
    }
    else {
      uVar7 = 0;
      DAT_00c71670 = '\0';
    }
    if ((piVar4[1] == 4) || (piVar4[1] == 5)) {
      if (*(int *)in_ECX[0xcc] == 0x2d) {
        in_ECX[0xc] = 3;
      }
      else if (*(int *)in_ECX[0xcc] == 0x4e) {
        in_ECX[0xc] = 1;
      }
    }
    uVar2 = in_ECX[0xc];
    if ((uVar2 != 0) && (uVar2 <= uVar7)) {
      FUN_0069f990(*(int *)(in_ECX[0xcc] + 0x68) + uVar2 * 0x7c + -0x7c);
      local_8 = 0;
      iVar5 = in_ECX[0xc] + -1;
      in_ECX[0x31e] = iVar5;
      if ((iVar5 < 0) || ((int)uVar7 <= iVar5)) {
        FUN_00a112c0(1,"Invalid boss color idx: %d\n",iVar5);
        in_ECX[0x31e] = -1;
      }
      else {
        in_ECX[0x3a] = (int)(local_1c * (float)in_ECX[0x3a]);
        in_ECX[0x39] = (int)(local_1c * (float)in_ECX[0x39]);
        in_ECX[0x30e] = (int)local_1c;
        in_ECX[0xe1] = (int)(local_18 * (float)in_ECX[0xe1]);
      }
      (**(code **)(*in_ECX + 0x60))();
      FUN_006baf40(1);
      FUN_0040a690(in_ECX + 0x18,0);
      local_8 = 0xffffffff;
      FUN_0040d040();
      FUN_0040d040();
      FUN_0040d040();
    }
  }
LAB_006bbd4e:
  if (DAT_00c71670 == '\0') {
    if (*(char *)((int)in_ECX + 0xc63) != '\0') {
      iVar5 = in_ECX[0x319];
      uVar6 = FUN_007e90f0();
      FUN_006d03e0(uVar6,iVar5,1);
    }
  }
  else {
    *(undefined1 *)((int)in_ECX + 0xc63) = 0;
    DAT_00c71670 = '\0';
  }
  ExceptionList = local_10;
  return;
}

