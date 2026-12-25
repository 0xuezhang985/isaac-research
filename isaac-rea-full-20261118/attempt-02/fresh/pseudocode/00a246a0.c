/* Static decompiler output; not original source. Address 0x00a246a0 */

undefined4 FUN_00a246a0(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01a70;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = (*(code *)epoxy_glCreateShader)(0x8b31,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  uVar2 = (*(code *)epoxy_glCreateShader)(0x8b30);
  local_14 = *param_1;
  (*(code *)epoxy_glShaderSource)(uVar1,1,&local_14,0);
  (*(code *)epoxy_glCompileShader)(uVar1);
  (*(code *)epoxy_glGetShaderiv)(uVar1,0x8b81,&local_1c);
  if (local_1c == 0) {
    (*(code *)epoxy_glGetShaderiv)(uVar1,0x8b84,&param_1);
    iVar3 = FUN_00a648b0((int)param_1 + 1,0);
    (*(code *)epoxy_glGetShaderInfoLog)(uVar1,param_1,0,iVar3);
    FUN_00a112c0(8,"Failed to compile vertex shader \'%s\'. Errors - \n%s\n",
                 *(undefined4 *)(in_ECX + 8),iVar3);
    if (iVar3 != 0) {
      local_8 = 0;
      FUN_00a648b0(0,0);
      local_8 = 0xffffffff;
    }
    (*(code *)epoxy_glDeleteShader)(uVar1);
    ExceptionList = local_10;
    return 0;
  }
  local_1c = param_1[2];
  (*(code *)epoxy_glShaderSource)(uVar2,1,&local_1c,0);
  (*(code *)epoxy_glCompileShader)(uVar2);
  (*(code *)epoxy_glGetShaderiv)(uVar2,0x8b81,&local_20);
  if (local_20 == 0) {
    (*(code *)epoxy_glGetShaderiv)(uVar2,0x8b84,&param_1);
    local_14 = FUN_00a648b0((int)param_1 + 1,0);
    (*(code *)epoxy_glGetShaderInfoLog)(uVar2,param_1,0,local_14);
    FUN_00a112c0(8,"Failed to compile fragment shader \'%s\'. Errors - \n%s\n",
                 *(undefined4 *)(in_ECX + 8),local_14);
    if (local_14 != 0) {
      local_8 = 1;
      FUN_00a648b0(0,0);
      local_8 = 0xffffffff;
    }
    (*(code *)epoxy_glDeleteShader)(uVar1);
    (*(code *)epoxy_glDeleteShader)(uVar2);
    ExceptionList = local_10;
    return 0;
  }
  uVar4 = (*(code *)epoxy_glCreateProgram)();
  *(undefined4 *)(in_ECX + 0x4c) = uVar4;
  (*(code *)epoxy_glAttachShader)(uVar4,uVar1);
  (*(code *)epoxy_glAttachShader)(*(undefined4 *)(in_ECX + 0x4c),uVar2);
  (*(code *)epoxy_glLinkProgram)(*(undefined4 *)(in_ECX + 0x4c));
  (*(code *)epoxy_glDeleteShader)(uVar1);
  (*(code *)epoxy_glDeleteShader)(uVar2);
  (*(code *)epoxy_glGetProgramiv)(*(undefined4 *)(in_ECX + 0x4c),0x8b82,&local_24);
  if (local_24 == 0) {
    (*(code *)epoxy_glGetProgramiv)(*(undefined4 *)(in_ECX + 0x4c),0x8b84,&local_18);
    iVar3 = FUN_00a648b0(local_18 + 1,0);
    (*(code *)epoxy_glGetProgramInfoLog)(*(undefined4 *)(in_ECX + 0x4c),local_18,0,iVar3);
    FUN_00a112c0(8,"Failed to link shader program \'%s\'. Errors - \n%s\n",
                 *(undefined4 *)(in_ECX + 8),iVar3);
    if (iVar3 != 0) {
      local_8 = 2;
      FUN_00a648b0(0,0);
      local_8 = 0xffffffff;
    }
    (*(code *)epoxy_glDeleteProgram)(*(undefined4 *)(in_ECX + 0x4c));
    ExceptionList = local_10;
    return 0;
  }
  ExceptionList = local_10;
  return 1;
}

