/* Static decompiler output; not original source. Address 0x006657a0 */

void FUN_006657a0(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4,float *param_5,
                 float *param_6)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined8 local_14;
  
  if (0 < param_3) {
    do {
      iVar7 = 0;
      local_30 = DAT_00c7b640;
      local_2c = DAT_00c7b644;
      do {
        uVar4 = *param_4;
        if (uVar4 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar4 = *param_4;
          if (uVar4 == 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        uVar4 = uVar4 >> ((byte)param_4[1] & 0x1f) ^ uVar4;
        local_14 = 0x100000003;
        uVar4 = uVar4 << ((byte)param_4[2] & 0x1f) ^ uVar4;
        uVar5 = uVar4 >> ((byte)param_4[3] & 0x1f);
        uVar8 = uVar5 ^ uVar4;
        *param_4 = uVar8;
        if (uVar5 == uVar4) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar8 = uVar8 >> 3 ^ uVar8;
        uVar8 = uVar8 << 1 ^ uVar8;
        uVar8 = uVar8 >> 0xe ^ uVar8;
        fVar9 = (float)((double)(int)uVar8 + (double)(&DAT_00bacb00)[-((int)uVar8 >> 0x1f)]) *
                2.3283062e-10 * 3.14;
        fVar9 = fVar9 + fVar9;
        fVar10 = fVar9;
        FUN_0041d540();
        local_30 = fVar10 * 5.0;
        FUN_0041d520();
        local_28 = fVar10 * 5.0 * 7.0 + *(float *)(in_ECX + 0x33c);
        local_2c = fVar9 * 5.0 * 0.2 + 3.0;
        local_24 = local_2c * 7.0 + *(float *)(in_ECX + 0x340);
        cVar3 = FUN_007f0df0((float *)(in_ECX + 0x33c),&local_28,1,0,0,0,0);
      } while ((cVar3 == '\0') && (iVar7 = iVar7 + 1, iVar7 < 10));
      uVar4 = *(uint *)(in_ECX + 0x3dc);
      if (uVar4 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar4 = *(uint *)(in_ECX + 0x3dc);
        if (uVar4 == 0) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar4;
      uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar4;
      uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar4;
      *(uint *)(in_ECX + 0x3dc) = uVar4;
      if ((*param_6 == DAT_00c7b640) && (param_6[1] == DAT_00c7b644)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      local_20 = *param_5 + *(float *)(in_ECX + 0x33c);
      local_1c = param_5[1] + *(float *)(in_ECX + 0x340);
      pfVar6 = &local_30;
      if (bVar2) {
        pfVar6 = param_6;
      }
      FUN_006fe410(5,param_1,&local_20,pfVar6,0,param_2,uVar4,0);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

