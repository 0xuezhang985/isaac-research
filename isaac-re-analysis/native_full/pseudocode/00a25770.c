/* Static decompiler output; not original source. Address 0x00a25770 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00a25770(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  char cVar5;
  size_t sVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  void *in_ECX;
  char *pcVar10;
  char *in_EDX;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  char local_c2;
  byte local_c1;
  char *local_c0;
  char *local_bc [3];
  int local_b0;
  undefined1 *local_ac;
  int local_a8;
  undefined1 *local_a4;
  int local_a0;
  undefined1 *local_9c;
  int local_98;
  undefined1 *local_94;
  int local_90;
  char *local_8c;
  int local_88;
  char *local_84;
  int local_80;
  char *local_7c;
  int local_78;
  char *local_74;
  int local_70;
  char *local_6c;
  int local_68;
  char *local_64;
  int local_60;
  undefined *local_5c;
  int local_58;
  char *local_54;
  int local_50;
  char *local_4c;
  int local_48;
  char *local_44;
  int local_40;
  char *local_3c;
  int local_38;
  char *local_34;
  int local_30;
  char *local_2c;
  int local_28;
  char *local_24;
  int local_20;
  char *local_1c;
  int local_18;
  char *local_14;
  int local_10;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_b0 = (int)in_ECX + 0xa1;
  local_a8 = (int)in_ECX + 0xa5;
  local_a0 = (int)in_ECX + 0xa9;
  local_98 = (int)in_ECX + 0xad;
  local_90 = (int)in_ECX + 0xb9;
  local_88 = (int)in_ECX + 0xbd;
  local_80 = (int)in_ECX + 0xc1;
  local_78 = (int)in_ECX + 0xb1;
  local_70 = (int)in_ECX + 0xb5;
  local_68 = (int)in_ECX + 0xc5;
  local_60 = (int)in_ECX + 0xc9;
  local_58 = (int)in_ECX + 0xcd;
  local_50 = (int)in_ECX + 0xd1;
  local_48 = (int)in_ECX + 0xd5;
  local_40 = (int)in_ECX + 0xd9;
  local_38 = (int)in_ECX + 0xed;
  local_30 = (int)in_ECX + 0xf1;
  local_28 = (int)in_ECX + 0xdd;
  local_20 = (int)in_ECX + 0xe1;
  local_18 = (int)in_ECX + 0xe5;
  local_10 = (int)in_ECX + 0xe9;
  local_bc[0] = "platform";
  local_bc[1] = (char *)0x0;
  local_bc[2] = "a";
  local_ac = &DAT_00b69bc4;
  local_a4 = &DAT_00b66150;
  local_9c = &DAT_00b6cb44;
  local_94 = &DAT_00b69f1c;
  local_8c = "start";
  local_84 = "guide";
  local_7c = "leftshoulder";
  local_74 = "rightshoulder";
  local_6c = "leftstick";
  local_64 = "rightstick";
  local_5c = &DAT_00b9b3c4;
  local_54 = "dpright";
  local_4c = "dpdown";
  local_44 = "dpleft";
  local_3c = "lefttrigger";
  local_34 = "righttrigger";
  local_2c = "leftx";
  local_24 = "lefty";
  local_1c = "rightx";
  local_14 = "righty";
  local_c0 = in_EDX;
  sVar6 = strcspn(in_EDX,",");
  if ((sVar6 == 0x20) && (local_c0[0x20] == ',')) {
    uVar1 = *(undefined4 *)(local_c0 + 4);
    uVar2 = *(undefined4 *)(local_c0 + 8);
    uVar3 = *(undefined4 *)(local_c0 + 0xc);
    *(undefined4 *)((int)in_ECX + 0x80) = *(undefined4 *)local_c0;
    *(undefined4 *)((int)in_ECX + 0x84) = uVar1;
    *(undefined4 *)((int)in_ECX + 0x88) = uVar2;
    *(undefined4 *)((int)in_ECX + 0x8c) = uVar3;
    pcVar10 = local_c0 + 0x10;
    uVar1 = *(undefined4 *)(local_c0 + 0x14);
    uVar2 = *(undefined4 *)(local_c0 + 0x18);
    uVar3 = *(undefined4 *)(local_c0 + 0x1c);
    local_c0 = local_c0 + 0x21;
    *(undefined4 *)((int)in_ECX + 0x90) = *(undefined4 *)pcVar10;
    *(undefined4 *)((int)in_ECX + 0x94) = uVar1;
    *(undefined4 *)((int)in_ECX + 0x98) = uVar2;
    *(undefined4 *)((int)in_ECX + 0x9c) = uVar3;
    sVar6 = strcspn(local_c0,",");
    pcVar10 = local_c0;
    if ((sVar6 < 0x80) && (local_c0[sVar6] == ',')) {
      memcpy(in_ECX,local_c0,sVar6);
      local_c0 = pcVar10 + sVar6 + 1;
      cVar5 = *local_c0;
      do {
        if (cVar5 == '\0') {
          pcVar10 = (char *)((int)in_ECX + 0x81);
          iVar7 = 8;
          do {
            iVar12 = iVar7;
            if ((byte)(pcVar10[-1] + 0xbfU) < 6) {
              pcVar10[-1] = pcVar10[-1] + ' ';
            }
            if ((byte)(*pcVar10 + 0xbfU) < 6) {
              *pcVar10 = *pcVar10 + ' ';
            }
            if ((byte)(pcVar10[1] + 0xbfU) < 6) {
              pcVar10[1] = pcVar10[1] + ' ';
            }
            if ((byte)(pcVar10[2] + 0xbfU) < 6) {
              pcVar10[2] = pcVar10[2] + ' ';
            }
            pcVar10 = pcVar10 + 4;
            iVar7 = iVar12 + -1;
          } while (iVar7 != 0);
          (*DAT_00c736e4)((undefined4 *)((int)in_ECX + 0x80));
          return iVar12;
        }
        if (cVar5 == '+') {
          return 0;
        }
        if (cVar5 == '-') {
          return 0;
        }
        uVar13 = 0;
        do {
          pcVar10 = local_bc[uVar13 * 2];
          pcVar11 = pcVar10;
          do {
            cVar5 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar5 != '\0');
          sVar6 = (int)pcVar11 - (int)(pcVar10 + 1);
          iVar7 = strncmp(local_c0,pcVar10,sVar6);
          if ((iVar7 == 0) && (local_c0[sVar6] == ':')) {
            pcVar11 = local_bc[uVar13 * 2 + 1];
            pcVar10 = local_c0 + sVar6 + 1;
            if (pcVar11 == (char *)0x0) {
              local_c0 = pcVar10;
              pcVar11 = (char *)(*DAT_00c736e0)();
              pcVar10 = pcVar11;
              do {
                cVar5 = *pcVar10;
                pcVar10 = pcVar10 + 1;
              } while (cVar5 != '\0');
              iVar7 = strncmp(local_c0,pcVar11,(int)pcVar10 - (int)(pcVar11 + 1));
              if (iVar7 != 0) {
                return 0;
              }
            }
            else {
              local_c2 = -1;
              local_c1 = 1;
              if (*pcVar10 == '+') {
                local_c2 = '\0';
LAB_00a25a7a:
                pcVar10 = local_c0 + sVar6 + 2;
              }
              else if (*pcVar10 == '-') {
                local_c1 = 0;
                goto LAB_00a25a7a;
              }
              cVar5 = *pcVar10;
              local_c0 = pcVar10;
              if (cVar5 == 'a') {
                cVar5 = '\x01';
LAB_00a25a90:
                *pcVar11 = cVar5;
                uVar8 = strtoul(pcVar10 + 1,&local_c0,10);
                bVar4 = (byte)uVar8;
              }
              else {
                if (cVar5 == 'b') {
                  cVar5 = '\x02';
                  goto LAB_00a25a90;
                }
                if (cVar5 != 'h') break;
                *pcVar11 = '\x03';
                uVar8 = strtoul(pcVar10 + 1,&local_c0,10);
                uVar9 = strtoul(local_c0 + 1,&local_c0,10);
                bVar4 = (byte)uVar9 | (char)uVar8 << 4;
              }
              pcVar11[1] = bVar4;
              if (*pcVar11 == '\x01') {
                cVar5 = (char)(2 / (longlong)(int)((uint)local_c1 - (int)local_c2));
                pcVar11[2] = cVar5;
                pcVar11[3] = -(local_c1 + local_c2);
                if (*local_c0 == '~') {
                  pcVar11[3] = local_c1 + local_c2;
                  pcVar11[2] = -cVar5;
                }
              }
            }
            break;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < 0x16);
        sVar6 = strcspn(local_c0,",");
        local_c0 = local_c0 + sVar6;
        sVar6 = strspn(local_c0,",");
        local_c0 = local_c0 + sVar6;
        cVar5 = *local_c0;
      } while( true );
    }
  }
  FUN_00a69f60(0x10004,0);
  return 0;
}

