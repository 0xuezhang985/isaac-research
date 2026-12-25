/* Static decompiler output; not original source. Address 0x00905c80 */

void FUN_00905c80(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint local_8;
  
  iVar2 = curl_easy_init();
  if (iVar2 == 0) {
    FUN_00a112c0(8,"Failed to initialize cURL\n");
    if (param_1 == (undefined4 *)0x0) {
      return;
    }
    FUN_004147f0();
  }
  else {
    uVar3 = curl_mime_init(iVar2);
    uVar4 = curl_mime_addpart(uVar3);
    curl_mime_name(uVar4,"sessionid");
    puVar7 = param_1;
    if (0xf < (uint)param_1[5]) {
      puVar7 = (undefined4 *)*param_1;
    }
    curl_mime_data(uVar4,puVar7,0xffffffff);
    piVar1 = param_1 + 6;
    iVar6 = *piVar1;
    local_8 = 0;
    iVar8 = param_1[7] - iVar6 >> 0x1f;
    if ((param_1[7] - iVar6) / 0x18 + iVar8 != iVar8) {
      iVar8 = 0;
      do {
        piVar5 = (int *)(iVar8 + iVar6);
        if (0xf < *(uint *)(iVar8 + 0x14 + iVar6)) {
          piVar5 = (int *)*piVar5;
        }
        FUN_00a112c0(1,"Appending file for upload: \"%s\"...\n",piVar5);
        uVar4 = curl_mime_addpart(uVar3);
        curl_mime_name(uVar4,"sendfiles[]");
        puVar7 = (undefined4 *)(*piVar1 + iVar8);
        if (0xf < (uint)puVar7[5]) {
          puVar7 = (undefined4 *)*puVar7;
        }
        curl_mime_filedata(uVar4,puVar7);
        iVar6 = *piVar1;
        local_8 = local_8 + 1;
        iVar8 = iVar8 + 0x18;
      } while (local_8 < (uint)((param_1[7] - iVar6) / 0x18));
    }
    curl_easy_setopt(iVar2,0x2751,"curl-ca-bundle.crt");
    curl_easy_setopt(iVar2,0x2712,"https://isaactest.vgrnd.com/api-file-upload.php");
    curl_easy_setopt(iVar2,0x281d,uVar3);
    iVar6 = curl_easy_perform(iVar2);
    if (iVar6 == 0) {
      FUN_00a112c0(1,"Successfully uploaded log files!\n");
    }
    else {
      uVar4 = curl_easy_strerror(iVar6);
      FUN_00a112c0(8,"Failed to upload log files! error = %s\n",uVar4);
    }
    curl_mime_free(uVar3);
    curl_easy_cleanup(iVar2);
    FUN_004147f0();
  }
  FUN_0040d040();
  FUN_00aef15c(param_1,0x24);
  return;
}

