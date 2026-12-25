/* Static decompiler output; not original source. Address 0x006e69b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006e69b0(float *param_1)

{
  float *pfVar1;
  float fVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  double dVar6;
  undefined *puVar7;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afb151;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (((*(char *)(in_ECX + 0x172) != '\0') && (*(char *)(in_ECX + 0x171) != '\0')) &&
     (*(int *)(in_ECX + 0x554) < 1)) {
    if (*(int *)(in_ECX + 0x2c) == 100) {
      if (*(int *)(in_ECX + 0x594) != 0) {
        return;
      }
      local_1c = *(float *)(in_ECX + 0x340) + *(float *)(in_ECX + 0x350);
      local_20 = (DAT_00c78edc - 182.0) * 0.5;
      local_14 = DAT_00bf941c * DAT_00bf93e8;
      local_18 = (((*(float *)(in_ECX + 0x34c) + *(float *)(in_ECX + 0x33c)) - 60.0) * 0.65 +
                 (DAT_00c78dc4 - 338.0) * 0.5) * local_14 + 0.5;
      ExceptionList = &local_10;
      dVar6 = floor((double)local_18);
      local_18 = (float)dVar6 / local_14;
      local_20 = ((local_1c - 140.0) * 0.65 + local_20) * local_14 + 0.5;
      dVar6 = floor((double)local_20);
      pfVar1 = (float *)(in_ECX + 0x1a4);
      fVar2 = *param_1;
      *(float *)(in_ECX + 0x1a8) = (float)dVar6 / local_14 + param_1[1];
      *pfVar1 = local_18 + fVar2;
      local_20 = 0.0;
      local_14 = 0.0;
      if ((*(char *)(in_ECX + 0x6d9) != '\0') &&
         (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12bc) != 5)) {
        if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c80e40) &&
           (FUN_00aef29d(), DAT_00c80e40 == -1)) {
          _DAT_00c5d010 = 0x300000004;
          DAT_00c5d018 = 0x1b;
          puVar7 = &DAT_00b15710;
          _atexit((_func_4879 *)&DAT_00b15710);
          local_8 = 0xffffffff;
          FUN_00aef253(&DAT_00c80e40,puVar7,uVar4);
        }
        if ((DAT_00c5d00c == 0) && (FUN_00a112c0(0x10,"RNG Seed is zero!\n"), DAT_00c5d00c == 0)) {
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar4 = DAT_00c5d00c >> ((byte)_DAT_00c5d010 & 0x1f) ^ DAT_00c5d00c;
        uVar4 = uVar4 << ((byte)((ulonglong)_DAT_00c5d010 >> 0x20) & 0x1f) ^ uVar4;
        DAT_00c5d00c = uVar4 >> ((byte)DAT_00c5d018 & 0x1f) ^ uVar4;
        *(float *)(in_ECX + 0x684) =
             (float)((double)(int)DAT_00c5d00c +
                    (double)(&DAT_00bacb00)[-((int)DAT_00c5d00c >> 0x1f)]) * 2.3283062e-10 * 0.15 +
             0.05;
        if (*(int *)(in_ECX + 0x30) != 0) {
          local_20 = -2.6;
        }
        local_24 = local_20 + *pfVar1;
        local_20 = local_20 + *(float *)(in_ECX + 0x1a8);
        FUN_0040a140(1,&local_24,&DAT_00c7b640,&DAT_00c7b640);
        local_14 = 2.6;
      }
      iVar5 = FUN_0040b220();
      *(undefined1 *)(iVar5 + 0x74) = 0;
      FUN_0040a030(pfVar1,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(pfVar1,&DAT_00c7b640,&DAT_00c7b640);
      iVar5 = FUN_0040b220();
      *(undefined1 *)(iVar5 + 0x74) = 1;
      if (*(int *)(in_ECX + 0x598) == 0) {
        local_24 = local_14 + *pfVar1;
        local_20 = local_14 + *(float *)(in_ECX + 0x1a8);
        FUN_0040a140(1,&local_24,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        local_24 = *(float *)(in_ECX + 0xe4) * -16.0 * 0.65 + *pfVar1;
        local_20 = *(float *)(in_ECX + 0xe8) * 0.0 * 0.65 + *(float *)(in_ECX + 0x1a8);
        FUN_0040a140(1,&local_24,&DAT_00c7b640,&DAT_00c7b640);
        local_24 = *(float *)(in_ECX + 0xe4) * 16.0 * 0.65 + *pfVar1;
        local_20 = *(float *)(in_ECX + 0xe8) * 0.0 * 0.65 + *(float *)(in_ECX + 0x1a8);
        FUN_0040a140(1,&local_24,&DAT_00c7b640,&DAT_00c7b640);
      }
    }
    else {
      ExceptionList = &local_10;
      FUN_006b10f0();
    }
    if (*(char *)(in_ECX + 0x519) != '\0') {
      FUN_0040a0d0(in_ECX + 0x1a4,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_008630c0(in_ECX,param_1);
  }
  ExceptionList = local_10;
  return;
}

