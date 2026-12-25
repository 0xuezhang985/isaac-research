/* Static decompiler output; not original source. Address 0x006ee440 */

void FUN_006ee440(int param_1,uint *param_2)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float *in_ECX;
  float *in_EDX;
  uint uVar6;
  float fVar7;
  float fVar8;
  int local_28;
  float local_20;
  float local_1c;
  undefined8 local_14;
  
  local_28 = 0;
  *in_ECX = DAT_00c7b640;
  in_ECX[1] = DAT_00c7b644;
  do {
    if (param_2 == (uint *)0x0) {
      iVar5 = FUN_006eef60();
      fVar7 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10;
    }
    else {
      uVar3 = *param_2;
      if (uVar3 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar3 = *param_2;
        if (uVar3 == 0) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      uVar3 = uVar3 >> ((byte)param_2[1] & 0x1f) ^ uVar3;
      local_14 = 0x100000003;
      uVar3 = uVar3 << ((byte)param_2[2] & 0x1f) ^ uVar3;
      uVar4 = uVar3 >> ((byte)param_2[3] & 0x1f);
      uVar6 = uVar4 ^ uVar3;
      *param_2 = uVar6;
      if (uVar4 == uVar3) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar6 = uVar6 >> 3 ^ uVar6;
      uVar6 = uVar6 << 1 ^ uVar6;
      uVar6 = uVar6 >> 0xe ^ uVar6;
      fVar7 = (float)((double)(int)uVar6 + (double)(&DAT_00bacb00)[-((int)uVar6 >> 0x1f)]) *
              2.3283062e-10;
    }
    fVar8 = fVar7 * 3.14 + fVar7 * 3.14;
    fVar7 = fVar8;
    FUN_0041d540();
    fVar7 = fVar7 * 5.0;
    FUN_0041d520();
    iVar5 = DAT_00c71678;
    fVar8 = fVar8 * 5.0;
    *in_ECX = fVar7;
    in_ECX[1] = fVar8;
    if (param_1 == 0) {
      if (*(int *)(*(int *)(iVar5 + 0x18300) + 8) == 0xb) {
        fVar7 = fVar7 * 0.4;
        fVar8 = fVar8 * 0.4;
        *in_ECX = fVar7;
        goto LAB_006ee5d1;
      }
    }
    else {
      fVar8 = fVar8 * 0.2 + 3.0;
LAB_006ee5d1:
      in_ECX[1] = fVar8;
    }
    local_20 = fVar7 * 7.0 + *in_EDX;
    local_1c = fVar8 * 7.0 + in_EDX[1];
    cVar2 = FUN_007f0df0(in_EDX,&local_20,1,0,0,0,0);
    if (cVar2 != '\0') {
      return;
    }
    local_28 = local_28 + 1;
    if (9 < local_28) {
      return;
    }
  } while( true );
}

