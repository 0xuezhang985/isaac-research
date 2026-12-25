/* Static decompiler output; not original source. Address 0x005d2520 */

void FUN_005d2520(void)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  float fVar4;
  float fVar5;
  float fStack_10;
  undefined4 uStack_c;
  
  if (*(int *)(in_ECX + 0x31c) == 0) {
    FUN_006b0eb0();
    if ((*(char *)(in_ECX + 0x464) != '\0') && (iVar3 = *(int *)(in_ECX + 0x3bc), iVar3 != 0)) {
      fVar5 = *(float *)(iVar3 + 0x340);
      *(float *)(in_ECX + 0x33c) = *(float *)(iVar3 + 0x33c) + *(float *)(in_ECX + 0x468);
      *(float *)(in_ECX + 0x340) = fVar5 + *(float *)(in_ECX + 0x46c);
      *(undefined4 *)(in_ECX + 0x34c) = *(undefined4 *)(iVar3 + 0x34c);
      *(undefined4 *)(in_ECX + 0x350) = *(undefined4 *)(iVar3 + 0x350);
    }
    switch(*(undefined4 *)(in_ECX + 0x2c)) {
    case 4:
    case 5:
    case 0x1b:
    case 0x23:
    case 0x3a:
    case 0x55:
    case 0x56:
    case 0x5f:
    case 0x62:
    case 0xa3:
      if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) != 0x10) {
LAB_005d2702:
        *(float *)(in_ECX + 0x350) =
             *(float *)(in_ECX + 0x414) * *(float *)(in_ECX + 0x39c) * 0.5 +
             *(float *)(in_ECX + 0x350);
        return;
      }
      break;
    case 0x1e:
    case 0x99:
      if (*(int *)(in_ECX + 0x30) == 0) {
        FUN_00812f50(&fStack_10,(float *)(in_ECX + 0x33c),0,0,0);
        *(float *)(in_ECX + 0x33c) = fStack_10;
        *(undefined4 *)(in_ECX + 0x340) = uStack_c;
      }
      iVar3 = *(int *)(in_ECX + 0x3c8);
      if ((iVar3 != 0) &&
         (((*(int *)(iVar3 + 0x28) == 1 || (cVar2 = FUN_006ac530(), cVar2 != '\0')) &&
          (*(int *)(in_ECX + 0x460) == 0)))) {
        fStack_10 = *(float *)(iVar3 + 0x33c) - *(float *)(in_ECX + 0x33c);
        fVar4 = *(float *)(iVar3 + 0x340) - *(float *)(in_ECX + 0x340);
        fVar5 = fVar4;
        FUN_00499d60();
        iVar3 = FUN_0040b220(1);
        *(float *)(iVar3 + 0x3c) = fVar5 * 57.295776;
        fVar5 = fVar4 * fVar4 + fStack_10 * fStack_10;
        FUN_00435a50();
        *(float *)(in_ECX + 0x478) = fVar5;
        return;
      }
      break;
    case 0x1f:
      *(float *)(in_ECX + 0x350) = (float)-*(int *)(in_ECX + 0x45c) * 100.0 - 50.0;
      return;
    case 0x51:
      *(float *)(in_ECX + 0x350) =
           *(float *)(in_ECX + 0x414) * 0.5 * *(float *)(in_ECX + 0x39c) +
           *(float *)(in_ECX + 0x410);
      return;
    case 0x76:
      if (0 < *(int *)(in_ECX + 0x450)) goto LAB_005d2702;
      break;
    case 0x7b:
      iVar3 = *(int *)(in_ECX + 0x3bc);
      if ((iVar3 != 0) && ((*(int *)(in_ECX + 0x30) == 4 || (*(int *)(in_ECX + 0x30) == 7)))) {
        uVar1 = *(undefined4 *)(iVar3 + 0x340);
        *(undefined4 *)(in_ECX + 0x33c) = *(undefined4 *)(iVar3 + 0x33c);
        *(undefined4 *)(in_ECX + 0x340) = uVar1;
        uVar1 = *(undefined4 *)(iVar3 + 0x364);
        *(undefined4 *)(in_ECX + 0x360) = *(undefined4 *)(iVar3 + 0x360);
        *(undefined4 *)(in_ECX + 0x364) = uVar1;
        *(undefined4 *)(in_ECX + 0x34c) = *(undefined4 *)(iVar3 + 0x34c);
        *(undefined4 *)(in_ECX + 0x350) = *(undefined4 *)(iVar3 + 0x350);
        return;
      }
      break;
    case 0xaf:
      iVar3 = *(int *)(in_ECX + 0x3c4);
      if (iVar3 != 0) {
        uVar1 = *(undefined4 *)(iVar3 + 0x340);
        *(undefined4 *)(in_ECX + 0x33c) = *(undefined4 *)(iVar3 + 0x33c);
        *(undefined4 *)(in_ECX + 0x340) = uVar1;
      }
      *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
      *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
      return;
    case 0xb2:
      FUN_0060b0d0(1);
      return;
    case 0xb9:
      iVar3 = *(int *)(in_ECX + 0x3bc);
      if (iVar3 != 0) {
        uVar1 = *(undefined4 *)(iVar3 + 0x340);
        *(undefined4 *)(in_ECX + 0x33c) = *(undefined4 *)(iVar3 + 0x33c);
        *(undefined4 *)(in_ECX + 0x340) = uVar1;
        uVar1 = *(undefined4 *)(iVar3 + 0x364);
        *(undefined4 *)(in_ECX + 0x360) = *(undefined4 *)(iVar3 + 0x360);
        *(undefined4 *)(in_ECX + 0x364) = uVar1;
        *(undefined4 *)(in_ECX + 0x34c) = *(undefined4 *)(iVar3 + 0x34c);
        *(undefined4 *)(in_ECX + 0x350) = *(undefined4 *)(iVar3 + 0x350);
        *(undefined4 *)(in_ECX + 0xe4) = *(undefined4 *)(iVar3 + 0xe4);
        *(undefined4 *)(in_ECX + 0xe8) = *(undefined4 *)(iVar3 + 0xe8);
      }
    }
  }
  return;
}

