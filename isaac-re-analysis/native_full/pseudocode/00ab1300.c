/* Static decompiler output; not original source. Address 0x00ab1300 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00ab1300(uint param_1)

{
  char cVar1;
  uint uVar2;
  code *pcVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  void *pvVar6;
  int iVar7;
  short sVar8;
  int in_ECX;
  int in_EDX;
  byte local_10;
  byte local_f;
  byte local_e;
  byte local_d;
  byte local_c;
  byte local_b;
  
  uVar2 = *(uint *)(in_ECX + 0x60);
  if ((uVar2 & 1) == 0) {
    FUN_00a64610();
    goto LAB_00ab152d;
  }
  if ((uVar2 & 4) != 0) {
    if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
      uVar5 = __acrt_iob_func(2,"libpng warning: %s\n","Invalid tRNS after IDAT");
      FUN_008c5d50(uVar5);
    }
    else {
      (**(code **)(in_ECX + 0x44))();
    }
    goto LAB_00ab1509;
  }
  if ((in_EDX != 0) && ((*(byte *)(in_EDX + 8) & 0x10) != 0)) goto LAB_00ab1502;
  cVar1 = *(char *)(in_ECX + 0x11e);
  if (cVar1 == '\x03') {
    if ((uVar2 & 2) == 0) {
      FUN_00a64630();
    }
    else if (*(ushort *)(in_ECX + 0x110) < param_1) goto LAB_00ab1502;
    if (param_1 != 0) {
      pvVar6 = malloc(param_1);
      if (pvVar6 == (void *)0x0) {
LAB_00ab152d:
        FUN_00a64610();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      *(uint *)(in_ECX + 100) = *(uint *)(in_ECX + 100) | 0x2000;
      *(void **)(in_ECX + 0x180) = pvVar6;
      FUN_00aafe60(param_1);
      uVar4 = (undefined2)param_1;
      goto LAB_00ab1491;
    }
    FUN_00a64630();
    goto LAB_00ab1509;
  }
  if (cVar1 == '\x02') {
    if (param_1 == 6) {
      FUN_00aafe60(6);
      *(ushort *)(in_ECX + 0x186) = (ushort)local_10 * 0x100 + (ushort)local_f;
      *(ushort *)(in_ECX + 0x188) = (ushort)local_e * 0x100 + (ushort)local_d;
      *(ushort *)(in_ECX + 0x18a) = (ushort)local_c * 0x100 + (ushort)local_b;
LAB_00ab148c:
      uVar4 = 1;
LAB_00ab1491:
      *(undefined2 *)(in_ECX + 0x112) = uVar4;
      iVar7 = FUN_00aafed0();
      if (iVar7 != 0) {
        return;
      }
      sVar8 = *(short *)(in_ECX + 0x112);
      if (in_EDX == 0) {
        return;
      }
      if (*(int *)(in_ECX + 0x180) != 0) {
        *(int *)(in_EDX + 0x4c) = *(int *)(in_ECX + 0x180);
      }
      if ((undefined8 *)(in_ECX + 0x184) != (undefined8 *)0x0) {
        *(undefined8 *)(in_EDX + 0x50) = *(undefined8 *)(in_ECX + 0x184);
        *(undefined2 *)(in_EDX + 0x58) = *(undefined2 *)(in_ECX + 0x18c);
        if (sVar8 == 0) {
          sVar8 = 1;
        }
      }
      *(uint *)(in_EDX + 8) = *(uint *)(in_EDX + 8) | 0x10;
      *(short *)(in_EDX + 0x16) = sVar8;
      return;
    }
  }
  else if ((cVar1 == '\0') && (param_1 == 2)) {
    FUN_00aafe60(2);
    *(ushort *)(in_ECX + 0x18c) = (ushort)local_10 * 0x100 + (ushort)local_f;
    goto LAB_00ab148c;
  }
LAB_00ab1502:
  FUN_00a64630();
LAB_00ab1509:
  FUN_00aafed0();
  return;
}

