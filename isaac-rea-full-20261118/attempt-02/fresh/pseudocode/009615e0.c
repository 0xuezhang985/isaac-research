/* Static decompiler output; not original source. Address 0x009615e0 */

undefined4 FUN_009615e0(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *in_ECX;
  float fVar5;
  int *piVar6;
  int *piVar7;
  uint local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  
  if ((((*(char *)((int)in_ECX + 0x4e6) != '\0') || (*(char *)((int)in_ECX + 0x171) == '\0')) ||
      ((float)in_ECX[0x112] <= 0.0)) || ((in_ECX[0xc] != 0 && (in_ECX[0xc] != 1)))) {
    return 0;
  }
  *(undefined1 *)((int)in_ECX + 0x171) = 0;
  in_ECX[0x145] = in_ECX[0x111];
  *(undefined1 *)((int)in_ECX + 0x4e6) = 1;
  iVar2 = FUN_009666c0();
  *(float *)(iVar2 + 0x448) = *(float *)(iVar2 + 0x448) + 5.0;
  local_1c = 0;
  do {
    if (local_1c == 0) {
      fVar5 = 10.0;
    }
    else {
      fVar5 = -10.0;
    }
    uVar3 = FUN_006eef60();
    piVar4 = (int *)FUN_006fe410(8,in_ECX[0xb],in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar3,1);
    if (piVar4 == (int *)0x0) break;
    if (piVar4[0xef] != 0) {
      local_18 = piVar4 + 0xef;
      FUN_004cf210(&local_18);
    }
    piVar4[0xef] = (int)in_ECX;
    FUN_004cdcf0(piVar4 + 0xef);
    FUN_009614d0(in_ECX);
    if (in_ECX[0xc] == 1) {
      piVar6 = (int *)((float)in_ECX[0x10e] * 0.017453292);
      local_18 = piVar6;
      FUN_0041d540();
      piVar7 = local_18;
      local_14 = piVar6;
      FUN_0041d520();
      fVar1 = (float)in_ECX[0xd0];
      piVar4[0xcf] = (int)(((float)local_14 * 0.0 - (float)piVar7 * fVar5) + (float)in_ECX[0xcf]);
      piVar4[0xd0] = (int)((float)local_14 * fVar5 + (float)piVar7 * 0.0 + fVar1);
      FUN_006eef60();
      piVar6 = (int *)((float)in_ECX[0x10e] * 0.017453292);
      local_14 = piVar6;
      FUN_0041d540();
      piVar7 = local_14;
      local_18 = piVar6;
      FUN_0041d520();
      local_10 = local_18;
      local_c = piVar7;
      FUN_00961320(local_18,piVar7,in_ECX);
    }
    else {
      piVar4[0x141] = in_ECX[0x111];
      piVar4[0x143] = 0;
      piVar4[0x144] = (int)fVar5;
    }
    (**(code **)(*piVar4 + 0xc))();
    local_1c = local_1c + 1;
  } while (local_1c < 2);
  if (in_ECX[0xc] == 1) {
    (**(code **)(*in_ECX + 0x28))();
  }
  return 1;
}

