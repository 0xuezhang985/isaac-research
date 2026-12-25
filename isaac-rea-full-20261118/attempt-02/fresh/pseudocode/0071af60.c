/* Static decompiler output; not original source. Address 0x0071af60 */

void FUN_0071af60(void)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  float fVar7;
  undefined8 local_1c;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_1c = 0x700000002;
  uVar2 = *(uint *)(in_ECX + 0x14);
  iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
  local_14 = 1.26117e-44;
  local_8 = (float)(*(int *)(in_ECX + 0x24) % iVar3) * 40.0 + 40.0;
  local_10 = (float)(*(int *)(in_ECX + 0x24) / iVar3) * 40.0 + 120.0;
  if (uVar2 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar2 = uVar2 >> 2 ^ uVar2;
  uVar2 = uVar2 << 7 ^ uVar2;
  uVar2 = uVar2 >> 9 ^ uVar2;
  if ((((uVar2 == (uVar2 / 0x32) * 0x32) && (iVar3 = *(int *)(in_ECX + 4), iVar3 != 3)) &&
      (iVar3 != 0x18)) && ((iVar3 != 6 && (iVar3 != 0x1a)))) {
    iVar3 = FUN_007e9020(5);
    iVar3 = FUN_007e9020(iVar3 + 1);
    if (0 < iVar3) {
      do {
        uVar4 = FUN_006eef60();
        iVar5 = FUN_006eef60();
        fVar7 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 *
                3.14;
        fVar7 = fVar7 + fVar7;
        local_c = fVar7;
        FUN_0041d540();
        local_1c = CONCAT44(fVar7 * 20.0 + local_8,(undefined4)local_1c);
        fVar7 = local_c;
        FUN_0041d520();
        local_14 = fVar7 * 20.0 + local_10;
        piVar6 = (int *)FUN_00428b20(1000,0x3f,(int)&local_1c + 4,&DAT_00c7b640,0,0,uVar4);
        (**(code **)(*piVar6 + 0xc))();
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  return;
}

