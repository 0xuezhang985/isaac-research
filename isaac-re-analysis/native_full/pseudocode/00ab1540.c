/* Static decompiler output; not original source. Address 0x00ab1540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00ab1540(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  ushort uVar7;
  int in_ECX;
  byte *pbVar8;
  int in_EDX;
  byte local_10;
  byte local_f;
  byte local_e;
  byte local_d;
  byte local_c;
  byte local_b;
  
  uVar3 = *(uint *)(in_ECX + 0x60);
  if ((uVar3 & 1) == 0) {
    FUN_00a64610();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if ((uVar3 & 4) == 0) {
    bVar1 = *(byte *)(in_ECX + 0x11e);
    if (((bVar1 != 3) || ((uVar3 & 2) != 0)) &&
       ((in_EDX == 0 || ((*(byte *)(in_EDX + 8) & 0x20) == 0)))) {
      if (bVar1 == 3) {
        iVar6 = 1;
      }
      else {
        iVar6 = (bVar1 & 2 | 1) * 2;
      }
      if (param_1 == iVar6) {
        FUN_00aafe60(iVar6);
        iVar6 = FUN_00aafed0();
        if (iVar6 == 0) {
          if (*(byte *)(in_ECX + 0x11e) == 3) {
            *(byte *)(in_ECX + 0x130) = local_10;
            pbVar8 = (byte *)((uint)local_10 * 3 + *(int *)(in_ECX + 0x10c));
            *(ushort *)(in_ECX + 0x132) = (ushort)*pbVar8;
            *(ushort *)(in_ECX + 0x134) = (ushort)pbVar8[1];
            uVar7 = (ushort)pbVar8[2];
          }
          else if ((*(byte *)(in_ECX + 0x11e) & 2) == 0) {
            uVar7 = (ushort)local_10 * 0x100 + (ushort)local_f;
            *(ushort *)(in_ECX + 0x138) = uVar7;
            *(ushort *)(in_ECX + 0x134) = uVar7;
            *(ushort *)(in_ECX + 0x132) = uVar7;
          }
          else {
            *(ushort *)(in_ECX + 0x132) = (ushort)local_10 * 0x100 + (ushort)local_f;
            *(ushort *)(in_ECX + 0x134) = (ushort)local_e * 0x100 + (ushort)local_d;
            uVar7 = (ushort)local_c * 0x100 + (ushort)local_b;
          }
          *(ushort *)(in_ECX + 0x136) = uVar7;
          if (in_EDX != 0) {
            *(undefined8 *)(in_EDX + 0x5a) = *(undefined8 *)(in_ECX + 0x130);
            uVar2 = *(undefined2 *)(in_ECX + 0x138);
            *(uint *)(in_EDX + 8) = *(uint *)(in_EDX + 8) | 0x20;
            *(undefined2 *)(in_EDX + 0x62) = uVar2;
          }
        }
        return;
      }
    }
    FUN_00a64630();
    FUN_00aafed0();
    return;
  }
  if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
    uVar5 = __acrt_iob_func(2,"libpng warning: %s\n","Invalid bKGD after IDAT");
    FUN_008c5d50(uVar5);
    FUN_00aafed0();
    return;
  }
  (**(code **)(in_ECX + 0x44))();
  FUN_00aafed0();
  return;
}

