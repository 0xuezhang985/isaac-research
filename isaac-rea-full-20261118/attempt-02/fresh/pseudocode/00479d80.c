/* Static decompiler output; not original source. Address 0x00479d80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_00479d80(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *in_ECX;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float fVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined1 auStack_130 [4];
  undefined4 *local_12c;
  undefined4 *local_128;
  undefined4 *local_124;
  float local_120;
  undefined4 *local_11c;
  undefined4 local_118;
  undefined4 *local_114;
  undefined4 local_110 [11];
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_130;
  iVar6 = in_ECX[0x2d9];
  if (iVar6 == 0) {
    in_ECX[0x2d9] = 4;
    if (in_ECX + 0x79 == local_110) {
      return local_110;
    }
    *(undefined8 *)(in_ECX + 0x81) = 0x3e4ccccd00000000;
    in_ECX[0x79] = 0x3f800000;
    in_ECX[0x7a] = 0x3f800000;
    in_ECX[0x7b] = 0x3f800000;
    in_ECX[0x7c] = 0x3f800000;
    in_ECX[0x83] = 0x3e4ccccd;
    in_ECX[0x7d] = 0;
    in_ECX[0x7e] = 0;
    in_ECX[0x7f] = 0;
    in_ECX[0x80] = 0;
    return (undefined4 *)0x3e4ccccd;
  }
  puVar3 = (undefined4 *)in_ECX[2];
  local_128 = (undefined4 *)in_ECX[3];
  local_114 = puVar3;
  if (puVar3 != local_128) {
    local_12c = puVar3 + 0xe;
    puVar8 = local_12c;
    do {
      if (puVar8[-8] == in_ECX[10]) {
        puVar7 = puVar8;
        if (puVar8 != local_128) {
          puVar3 = puVar8;
          puVar7 = puVar8 + -3;
          do {
            puVar7[-0xb] = *puVar3;
            puVar3 = puVar3 + 0xe;
            puVar7[-9] = puVar7[5];
            puVar7[-8] = puVar7[6];
            puVar7[-7] = puVar7[7];
            puVar7[-6] = puVar7[8];
            puVar7[-5] = puVar7[9];
            puVar7[-4] = puVar7[10];
            puVar7[-3] = puVar7[0xb];
            puVar7[-2] = puVar7[0xc];
            puVar7[-1] = puVar7[0xd];
            *puVar7 = puVar7[0xe];
            puVar7[1] = puVar7[0xf];
            puVar7[2] = puVar7[0x10];
            puVar7 = puVar7 + 0xe;
          } while (puVar3 != local_128);
          local_128 = (undefined4 *)in_ECX[3];
          puVar3 = local_114;
          puVar7 = local_12c;
        }
        local_128 = local_128 + -0xe;
        in_ECX[3] = local_128;
        local_124 = puVar8;
      }
      else {
        puVar3 = puVar3 + 0xe;
        puVar7 = puVar8 + 0xe;
        local_12c = puVar7;
        local_114 = puVar3;
      }
      puVar8 = puVar7;
    } while (puVar3 != local_128);
    iVar6 = in_ECX[0x2d9];
  }
  in_ECX[0xdb] = (float)in_ECX[0xdb] * 0.75;
  if (iVar6 == 4) {
    fVar9 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9];
    FUN_00435a50();
    if (1.0 <= fVar9) {
      if (ABS((float)in_ECX[0xd8]) <= ABS((float)in_ECX[0xd9])) {
        if ((float)in_ECX[0xd9] <= 0.0) {
          pcVar10 = "WalkUp";
        }
        else {
          pcVar10 = "WalkDown";
        }
        FUN_0040a380(pcVar10,0);
      }
      else {
        FUN_0040a380("WalkHori",0);
        *(bool *)(in_ECX + 0x52) = (float)in_ECX[0xd8] <= 0.0 && (float)in_ECX[0xd8] != 0.0;
      }
    }
    else {
      cVar1 = FUN_0040a5d0("WalkDown",1);
      if (((cVar1 != '\0') && (in_ECX[0x1f] != 0)) && (FUN_00408e00(), in_ECX[0x1f] != 0)) {
        *(undefined1 *)(in_ECX + 0x23) = 0;
      }
    }
    FUN_007e5340(0x3f800000,0);
    uVar2 = FUN_006eef60();
    puVar3 = (undefined4 *)(uVar2 / 0x32);
    if (uVar2 % 0x32 == 0) {
      in_ECX[0x104] = 0;
      uVar2 = FUN_006eef60();
      if ((uVar2 & 1) == 0) {
        in_ECX[0x2d9] = 8;
        puVar11 = &DAT_00b1d53c;
      }
      else {
        in_ECX[0x2d9] = 9;
        puVar11 = &DAT_00b1d554;
      }
      puVar3 = (undefined4 *)FUN_0040a5d0(puVar11,1);
      if ((char)puVar3 != '\0') {
        puVar3 = (undefined4 *)FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    goto LAB_0047a346;
  }
  if (iVar6 == 8) {
    local_11c = in_ECX;
    if ((in_ECX[0xb] == 1) && (in_ECX[0x104] == 0x14)) {
      uVar4 = FUN_0043ef30();
      local_124 = (undefined4 *)((float)in_ECX[0xcf] - 0.0);
      local_11c = (undefined4 *)0x41000000;
      local_118 = 0x40c00000;
      local_120 = (float)in_ECX[0xd0] - -20.0;
      FUN_006cb2e0(&local_124,&local_11c,9,uVar4);
    }
    puVar3 = (undefined4 *)in_ECX[0x104];
    if (puVar3 == (undefined4 *)0xc) {
      local_128 = (undefined4 *)0x3f800000;
      if (in_ECX[0x319] == 0x12) {
        local_128 = (undefined4 *)0x3fc00000;
      }
      else if (in_ECX[0x319] == 0x13) {
        local_128 = (undefined4 *)0x3f000000;
      }
      local_12c = (undefined4 *)0x387;
      FUN_00956780();
      FUN_0092dc30(local_12c,0x3f800000,2,0,local_128,0);
      puVar3 = (undefined4 *)in_ECX[0x104];
    }
    puVar8 = puVar3;
    if (puVar3 == (undefined4 *)&DAT_00000014) {
      local_118 = 0xc1a00000;
      local_12c = (undefined4 *)0x0;
      local_11c = (undefined4 *)0x0;
      do {
        local_124 = (undefined4 *)((float)in_ECX[0xcf] + 0.0);
        local_120 = (float)in_ECX[0xd0] - 10.0;
        piVar5 = (int *)FUN_0096f310(4,&local_124,(float)(int)local_12c * 90.0 + 45.0,0x11,
                                     &local_11c,in_ECX,0);
        if (in_ECX[0xb] == 1) {
          local_c4 = 0x3f52d2d4;
          local_d4 = 0;
          uStack_d0 = 0;
          uStack_cc = 0;
          uStack_c8 = 0;
          local_e4 = 0x3f61e1e3;
          uStack_e0 = 0x3f028283;
          uStack_dc = 0x3ef0f0f2;
          uStack_d8 = 0x3f800000;
          local_c0 = 0x3e70f0f2;
          local_bc = 0x3f34b4b5;
          (**(code **)(*piVar5 + 0x3c))(&local_e4,0xffffffff,0xff,0,1);
        }
        (**(code **)(*piVar5 + 0xc))();
        puVar3 = (undefined4 *)((int)local_12c + 1);
        local_12c = puVar3;
      } while ((int)puVar3 < 4);
      goto LAB_0047a346;
    }
  }
  else {
    if (iVar6 != 9) goto LAB_0047a346;
    puVar8 = (undefined4 *)(in_ECX[0x104] + -6);
    if (puVar8 == (undefined4 *)0x1) {
      FUN_006d6ba0(0x134,0x3f800000,2,0,0x3f800000);
LAB_0047a28c:
      puVar3 = (undefined4 *)(((int)puVar8 / 5) * 5);
      if (puVar8 == puVar3) {
        iVar6 = in_ECX[0xb];
        puVar3 = (undefined4 *)(4 - (uint)(iVar6 != 1));
        if (iVar6 == 0) {
          if ((int)puVar8 < 0x14) {
LAB_0047a2cf:
            local_11c = puVar3;
            FUN_00813460(&local_124,0,0);
            uVar4 = FUN_00812c90(&local_124);
            FUN_004565e0(uVar4,900);
            uVar4 = FUN_006eef60();
            puVar3 = (undefined4 *)
                     FUN_006fe410(4,local_11c,&local_124,&DAT_00c7b640,in_ECX,0,uVar4,0);
          }
        }
        else if ((iVar6 == 1) && ((int)puVar8 < 10)) goto LAB_0047a2cf;
      }
    }
    else if (-1 < (int)puVar8) goto LAB_0047a28c;
    puVar8 = (undefined4 *)in_ECX[0x104];
  }
  if (0x2d < (int)puVar8) {
    in_ECX[0x2d9] = 4;
  }
LAB_0047a346:
  in_ECX[0x104] = in_ECX[0x104] + 1;
  return puVar3;
}

