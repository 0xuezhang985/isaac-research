/* Static decompiler output; not original source. Address 0x00836370 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00836370(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar7;
  int *in_ECX;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  undefined4 *puStack_10470;
  undefined4 *puStack_1046c;
  int iStack_10468;
  int iStack_10464;
  int *piStack_10460;
  undefined1 auStack_1045c [24];
  undefined4 *puStack_10444;
  undefined4 *puStack_10440;
  undefined1 local_414 [1024];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  char *pcVar6;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b023fb;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piStack_10460 = in_ECX;
  FUN_00420a80(local_414,"%s/inputconfigs.dat",&DAT_00c72a28,local_14);
  piVar3 = (int *)FUN_00a25090(local_414,0);
  if (piVar3 != (int *)0x0) {
    FUN_00413b90();
    puStack_10470 = (undefined4 *)0x0;
    puStack_1046c = (undefined4 *)0x0;
    iStack_10464 = 0;
    iStack_10468 = 0;
    local_8 = 1;
    puVar4 = (undefined4 *)FUN_00416510(0x30);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[4] = 0;
    puVar4[5] = 1;
    puVar4[6] = 0;
    puVar4[8] = 0;
    pcVar5 = "KeyConfigs";
    do {
      pcVar6 = pcVar5;
      pcVar5 = pcVar6 + 1;
    } while (*pcVar5 != '\0');
    *puVar4 = "KeyConfigs";
    puVar4[2] = pcVar6 + -0xb6d05b;
    iVar10 = *in_ECX;
    puVar7 = (undefined4 *)0x0;
    if (iVar10 != piStack_10460[1]) {
      do {
        puVar7 = (undefined4 *)FUN_00416510(0x30);
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[4] = 0;
        puVar7[5] = 1;
        puVar7[6] = 0;
        puVar7[8] = 0;
        pcVar5 = "Controller";
        do {
          pcVar6 = pcVar5;
          pcVar5 = pcVar6 + 1;
        } while (*pcVar5 != '\0');
        *puVar7 = "Controller";
        puVar7[2] = pcVar6 + -0xb6d04f;
        FUN_00835620(auStack_1045c,puVar7,&puStack_10470);
        if (puVar4[6] == 0) {
          puVar7[10] = 0;
          puVar4[6] = puVar7;
        }
        else {
          puVar7[10] = puVar4[7];
          *(undefined4 **)(puVar4[7] + 0x2c) = puVar7;
        }
        iVar10 = iVar10 + 0x104;
        puVar4[7] = puVar7;
        puVar7[4] = puVar4;
        puVar7[0xb] = 0;
      } while (iVar10 != piStack_10460[1]);
      iStack_10464 = iStack_10468;
      puVar7 = puStack_10470;
    }
    if (puStack_10444 == (undefined4 *)0x0) {
      puVar4[10] = 0;
      puStack_10444 = puVar4;
    }
    else {
      puVar4[10] = puStack_10440;
      *(undefined4 **)((int)puStack_10440 + 0x2c) = puVar4;
    }
    puVar4[4] = auStack_1045c;
    puVar4[0xb] = 0;
    puStack_10440 = puVar4;
    iVar10 = FUN_00a0f4e0();
    piStack_10460 = (int *)FUN_00836a90(0,0);
    puVar2 = puStack_1046c;
    *(undefined1 *)piStack_10460 = 0;
    for (puVar4 = puVar7; puVar4 != puVar2; puVar4 = puVar4 + 1) {
      FUN_00aef15c(*puVar4,1);
    }
    (**(code **)(*piVar3 + 0x1c))(iVar10,1,(int)piStack_10460 - iVar10);
    (**(code **)*piVar3)(1);
    if (DAT_00c7de78 == 0) {
      puVar9 = &DAT_00c7f618;
    }
    else {
      puVar9 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (iVar10 != 0) {
      uVar1 = *(uint *)(iVar10 + -4);
      uVar8 = *puVar9;
      *puVar9 = *puVar9 - uVar1;
      puVar9[1] = puVar9[1] - (uint)(uVar8 < uVar1);
      free((void *)(iVar10 + -4));
    }
    local_8 = local_8 & 0xffffff00;
    if (puVar7 != (undefined4 *)0x0) {
      uVar8 = (iStack_10464 - (int)puVar7 >> 2) * 4;
      puVar4 = puVar7;
      if (0xfff < uVar8) {
        puVar4 = (undefined4 *)puVar7[-1];
        uVar8 = uVar8 + 0x23;
        if (0x1f < (uint)((int)puVar7 + (-4 - (int)puVar4))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar4,uVar8);
    }
    local_8 = 3;
    FUN_00414730();
  }
  ExceptionList = local_10;
  return;
}

