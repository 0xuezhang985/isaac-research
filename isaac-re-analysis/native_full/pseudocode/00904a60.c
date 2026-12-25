/* Static decompiler output; not original source. Address 0x00904a60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00904a60(uint param_1,uint param_2)

{
  char cVar1;
  HANDLE pvVar2;
  int iVar3;
  char *pcVar4;
  undefined4 ****ppppuVar5;
  int in_EDX;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined4 local_1c4 [2];
  uint local_1bc;
  char *local_1b8;
  undefined8 local_1ac;
  int local_1a0;
  int *local_19c;
  undefined4 local_198;
  uint local_194;
  uint local_190;
  uint local_18c;
  undefined4 *local_188;
  uint *local_184;
  uint local_180;
  undefined4 ***local_17c [4];
  uint local_16c;
  uint local_168;
  undefined4 ***local_164 [4];
  undefined4 local_154;
  uint local_150;
  char local_14c [256];
  char local_4c [52];
  char local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = -1;
  puStack_c = &LAB_00b086cb;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1a0 = in_EDX;
  if (DAT_00c7f4c0 == '\0') {
    SymSetOptions(0x14);
    uVar14 = 1;
    uVar11 = 0;
    pvVar2 = GetCurrentProcess();
    SymInitialize(pvVar2,uVar11,uVar14);
    DAT_00c7f4c0 = '\x01';
  }
  local_198 = 0;
  local_1ac = 0;
  local_188 = calloc(0x120,1);
  local_1c4[0] = 0x18;
  *local_188 = 0x20;
  local_188[6] = 0xff;
  local_180 = 0;
  if (*(int *)(in_EDX + 0x108) != 0) {
    puVar9 = (uint *)(in_EDX + 8);
    local_190 = (int)param_1 >> 0x1f;
    local_194 = param_1;
    do {
      uVar7 = local_180;
      local_154 = 0;
      local_150 = 0xf;
      local_164[0] = (undefined4 ****)0x0;
      local_8 = 0;
      uVar8 = *puVar9;
      uVar6 = (int)uVar8 >> 0x1f;
      local_18c = uVar6;
      local_184 = puVar9;
      if (((uVar6 < local_190) ||
          (((uVar6 == local_190 && (uVar8 < local_194)) || ((uint)((int)param_2 >> 0x1f) < uVar6))))
         || (((uint)((int)param_2 >> 0x1f) <= uVar6 && (param_2 < uVar8)))) break;
      puVar12 = &local_1ac;
      uVar10 = uVar8;
      puVar15 = local_188;
      pvVar2 = GetCurrentProcess();
      iVar3 = SymGetSymFromAddr64(pvVar2,uVar10,uVar6,puVar12,puVar15);
      if ((iVar3 == 0) ||
         (iVar3 = UnDecorateSymbolName(local_188 + 7,local_14c,0x100,0), iVar3 == 0)) {
LAB_00904d70:
        FUN_00420a80(local_4c," (0x%llx)\n",uVar8,local_18c);
        pcVar4 = local_4c;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        FUN_004997f0(local_4c,(int)pcVar4 - (int)(local_4c + 1));
        ppppuVar5 = local_164;
        if (0xf < local_150) {
          ppppuVar5 = (undefined4 ****)local_164[0];
        }
        (**(code **)(*local_19c + 0x1c))(ppppuVar5,1,local_154);
      }
      else {
        pcVar4 = strstr(local_14c,"NetLogging::");
        if (pcVar4 == (char *)0x0) {
          pcVar4 = local_14c;
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          FUN_004997f0(local_14c,(int)pcVar4 - (int)(local_14c + 1));
          puVar15 = local_1c4;
          puVar13 = &local_198;
          uVar6 = uVar8;
          uVar10 = local_18c;
          pvVar2 = GetCurrentProcess();
          iVar3 = SymGetLineFromAddr64(pvVar2,uVar6,uVar10,puVar13,puVar15);
          if (iVar3 != 0) {
            FUN_004997f0(&DAT_00b783bc,4);
            pcVar4 = local_1b8;
            do {
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            FUN_004997f0(local_1b8,(int)pcVar4 - (int)(local_1b8 + 1));
            FUN_004997f0(&DAT_00b66134,1);
            pcVar4 = local_18 + 1;
            uVar7 = local_1bc;
            do {
              pcVar4 = pcVar4 + -1;
              local_16c = uVar7 / 10;
              *pcVar4 = (char)uVar7 + (char)local_16c * -10 + '0';
              uVar7 = local_16c;
            } while (local_16c != 0);
            local_168 = 0xf;
            local_17c[0] = (undefined4 ****)0x0;
            if (pcVar4 != local_18 + 1) {
              FUN_0040ccd0(pcVar4,(int)(local_18 + 1) - (int)pcVar4);
            }
            local_8._0_1_ = 1;
            ppppuVar5 = local_17c;
            if (0xf < local_168) {
              ppppuVar5 = (undefined4 ****)local_17c[0];
            }
            FUN_004997f0(ppppuVar5,local_16c);
            local_8 = (uint)local_8._1_3_ << 8;
            uVar7 = local_180;
            puVar9 = local_184;
            if (0xf < local_168) {
              uVar7 = local_168 + 1;
              ppppuVar5 = (undefined4 ****)local_17c[0];
              if (0xfff < uVar7) {
                ppppuVar5 = (undefined4 ****)local_17c[0][-1];
                uVar7 = local_168 + 0x24;
                if (0x1f < (uint)((int)local_17c[0] + (-4 - (int)ppppuVar5))) goto LAB_00904e5d;
              }
              FUN_00aef15c(ppppuVar5,uVar7);
              uVar7 = local_180;
              puVar9 = local_184;
            }
          }
          goto LAB_00904d70;
        }
      }
      local_8 = -1;
      if (0xf < local_150) {
        uVar8 = local_150 + 1;
        ppppuVar5 = (undefined4 ****)local_164[0];
        if (0xfff < uVar8) {
          ppppuVar5 = (undefined4 ****)local_164[0][-1];
          uVar8 = local_150 + 0x24;
          if (0x1f < (uint)((int)local_164[0] + (-4 - (int)ppppuVar5))) {
LAB_00904e5d:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(ppppuVar5,uVar8);
      }
      local_180 = uVar7 + 1;
      puVar9 = puVar9 + 1;
      local_184 = puVar9;
    } while (local_180 < *(uint *)(local_1a0 + 0x108));
  }
  free(local_188);
  ExceptionList = local_10;
  return;
}

