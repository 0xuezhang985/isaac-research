/* Static decompiler output; not original source. Address 0x0093b620 */

void FUN_0093b620(char param_1,char param_2)

{
  uint uVar1;
  float *pfVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  float *in_EDX;
  uint local_18;
  float local_10;
  float local_c;
  
  uVar1 = *(uint *)(in_ECX + 0x88);
  local_18 = 0;
  if (uVar1 != 0) {
    do {
      if (((*(int *)(in_ECX + 0x34) != 0) &&
          (pfVar2 = (float *)FUN_0040ac70(local_18), pfVar2 != (float *)0x0)) &&
         (*(char *)(pfVar2 + 3) != '\0')) {
        local_10 = *pfVar2 / 0.65;
        local_c = pfVar2[1] / 0.65;
        if (param_1 != '\0') {
          local_10 = -local_10;
        }
        local_10 = local_10 + *in_EDX;
        if (param_2 != '\0') {
          local_c = -local_c;
        }
        local_c = local_c + in_EDX[1];
        uVar3 = FUN_006eef60();
        piVar4 = (int *)FUN_006fe410(1000,0x79,&local_10,&DAT_00c7b640,0,0,uVar3,0);
        piVar4[0x5b] = piVar4[0x5b] | 0x40;
        piVar4[0x5a] = piVar4[0x5a];
        piVar4[0xd5] = 0x40000000;
        piVar4[0x11e] = 0x40400000;
        (**(code **)(*piVar4 + 0x3c))(pfVar2 + 6,0xffffffff,0xff,0,1);
        piVar4[0x39] = (int)pfVar2[4];
        piVar4[0x3a] = (int)pfVar2[5];
      }
      local_18 = local_18 + 1;
    } while (local_18 < uVar1);
  }
  return;
}

