/* Static decompiler output; not original source. Address 0x0095c920 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_0095ed70(void)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  void *_Dst;
  int in_ECX;
  char *pcVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined8 uStack_16c;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  undefined4 *puStack_150;
  undefined4 *puStack_14c;
  undefined4 *puStack_148;
  undefined4 *puStack_144;
  undefined4 *puStack_140;
  int iStack_13c;
  undefined4 *puStack_138;
  char acStack_134 [8];
  undefined4 uStack_12c;
  undefined8 uStack_123;
  undefined4 uStack_11b;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  uint uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_00b0c76b;
  pvStack_10 = ExceptionList;
  uStack_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &pvStack_10;
  iStack_154 = in_ECX;
  if (*(int *)(in_ECX + 0x24) != 0) {
    uStack_8 = 0;
    FUN_00a648b0(0,0,uStack_14);
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  uStack_8 = 0xffffffff;
  piVar3 = (int *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  if (0xf < *(uint *)(in_ECX + 0x20)) {
    piVar3 = (int *)*piVar3;
  }
  piVar3 = (int *)FUN_00a178d0(piVar3,0);
  if (piVar3 != (int *)0x0) {
    puVar9 = (undefined4 *)0x0;
    puStack_138 = (undefined4 *)0x0;
    puStack_150 = (undefined4 *)0x0;
    puStack_14c = (undefined4 *)0x0;
    puStack_140 = (undefined4 *)0x0;
    puStack_148 = (undefined4 *)0x0;
    uStack_8 = 1;
    cVar2 = (**(code **)(*piVar3 + 0x10))();
    if (cVar2 == '\0') {
      do {
        memset(acStack_134,0,0x100);
        cVar2 = (**(code **)(*piVar3 + 0x10))();
        while ((cVar2 == '\0' && (acStack_134[0] == '\0'))) {
          (**(code **)(*piVar3 + 0x18))(acStack_134,0x100);
          FUN_00684450();
          cVar2 = (**(code **)(*piVar3 + 0x10))();
        }
        (**(code **)(*piVar3 + 0x18))(acStack_134,0x100);
        cVar2 = (**(code **)(*piVar3 + 0x10))();
        if (cVar2 == '\0') {
          pcVar6 = acStack_134;
          do {
            cVar2 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar2 != '\0');
          if (0x1c < (uint)((int)pcVar6 - (int)(acStack_134 + 1))) {
            uStack_1c = uStack_12c;
            uStack_34 = uStack_123;
            uStack_2c = uStack_11b;
            uStack_18 = 0;
            uStack_28 = 0;
            uStack_17c = 0;
            uStack_178 = 0;
            uStack_174 = 0;
            uStack_170 = 0;
            uStack_164 = 0;
            uStack_16c = 0;
            if (puVar9 == puStack_140) {
              FUN_00960880(puVar9,&uStack_17c);
              puStack_140 = puStack_148;
            }
            else {
              *puVar9 = 0;
              puVar9[1] = 0;
              puVar9[2] = 0;
              puVar9[3] = 0;
              *(undefined8 *)(puVar9 + 4) = 0;
              puVar9[6] = 0;
              puStack_14c = puVar9 + 7;
            }
            puVar9 = puStack_14c;
            puStack_138 = puStack_14c;
            uVar4 = FUN_0095cb80();
            puVar9[-7] = uVar4;
            uVar4 = FUN_0095cb80();
            puVar9[-6] = uVar4;
            uStack_160 = 0;
            uStack_15c = 0;
            uStack_158 = 0;
            uStack_8 = CONCAT31(uStack_8._1_3_,2);
            (**(code **)(*piVar3 + 0x18))(acStack_134,0x100);
            FUN_00684450();
            iStack_13c = 0;
            cVar2 = (**(code **)(*piVar3 + 0x10))();
            iVar10 = iStack_13c;
            if (cVar2 == '\0') {
              puStack_144 = puVar9 + -5;
              do {
                puVar9 = puStack_138;
                if ((acStack_134[0] == '\0') || (3 < iVar10)) break;
                uVar4 = FUN_00a2c370();
                iVar10 = iVar10 + 1;
                *puStack_144 = uVar4;
                puStack_144 = puStack_144 + 1;
                (**(code **)(*piVar3 + 0x18))(acStack_134,0x100);
                FUN_00684450();
                cVar2 = (**(code **)(*piVar3 + 0x10))();
                puVar9 = puStack_138;
              } while (cVar2 == '\0');
            }
            iStack_13c = iVar10;
            puVar9[-1] = iStack_13c;
            uStack_8 = CONCAT31(uStack_8._1_3_,1);
          }
        }
        cVar2 = (**(code **)(*piVar3 + 0x10))();
      } while (cVar2 == '\0');
      puStack_138 = puStack_150;
      puVar5 = puStack_150;
    }
    else {
      puVar5 = (undefined4 *)0x0;
    }
    iVar10 = *(int *)(iStack_154 + 0x24);
    *(int *)(iStack_154 + 0x30) = ((int)puVar9 - (int)puVar5) / 0x1c;
    if (iVar10 != 0) {
      if (DAT_00c7de78 == 0) {
        puVar8 = &DAT_00c7f618;
      }
      else {
        puVar8 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar1 = *(uint *)(iVar10 + -4);
      uVar7 = *puVar8;
      *puVar8 = *puVar8 - uVar1;
      puVar8[1] = puVar8[1] - (uint)(uVar7 < uVar1);
      free((void *)(iVar10 + -4));
      uStack_8 = CONCAT31(uStack_8._1_3_,1);
      *(undefined4 *)(iStack_154 + 0x24) = 0;
    }
    _Dst = (void *)FUN_00a0f4e0();
    puVar9 = puStack_138;
    *(void **)(iStack_154 + 0x24) = _Dst;
    memcpy(_Dst,puStack_138,*(int *)(iStack_154 + 0x30) * 0x1c);
    (**(code **)*piVar3)(1);
    if (puVar9 != (undefined4 *)0x0) {
      uVar7 = (((int)puStack_140 - (int)puVar9) / 0x1c) * 0x1c;
      puVar5 = puVar9;
      if (0xfff < uVar7) {
        puVar5 = (undefined4 *)puVar9[-1];
        uVar7 = uVar7 + 0x23;
        if (0x1f < (uint)((int)puVar9 + (-4 - (int)puVar5))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar7);
    }
  }
  ExceptionList = pvStack_10;
  return;
}

