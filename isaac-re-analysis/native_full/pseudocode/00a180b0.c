/* Static decompiler output; not original source. Address 0x00a180b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00a180b0(void)

{
  uint uVar1;
  int *in_ECX;
  undefined4 local_28;
  char *local_24;
  undefined4 local_20;
  char *local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b110a4;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_24 = 
  "\n\nattribute\tvec3\t\t\tPosition;\nattribute\tvec4\t\t\tColor;\n\nvarying\t\tvec4\t\t\tColor0;\n\nuniform\t\tmat4\t\t\tTransform;\n\nvoid\t\tmain( void )\n{\n\tColor0 = Color;\n\tgl_Position = Transform * vec4( Position.xyz, 1.0 );\n}\n\n"
  ;
  local_20 = 0xca;
  local_1c = 
  "\n\n#ifndef GL_ES\n\t#define lowp\n#endif\n\nvarying\t\tlowp vec4\t\tColor0;\n\nvoid\t\tmain( void )\n{\n\tgl_FragColor = Color0;\n\tif( gl_FragColor.a == 0.0 )\t\tdiscard;\n}\n\n"
  ;
  local_18 = 0x9a;
  FUN_00a13fa0("KAGE_ColorShader",&PTR_s_Position_00c0f8c0,&local_24);
  local_24 = 
  "\n\nattribute\tvec3\t\t\tPosition;\nattribute\tvec4\t\t\tColor;\nattribute\tvec2\t\t\tTexCoord;\n\nvarying\t\tvec4\t\t\tColor0;\nvarying\t\tvec2\t\t\tTexCoord0;\n\nuniform\t\tmat4\t\t\tTransform;\n\nvoid\t\tmain( void )\n{\n\tgl_Position = Transform * vec4( Position.xyz, 1.0 );\n\tColor0 = Color;\n\tTexCoord0 = TexCoord;\n}\n\n"
  ;
  local_20 = 0x117;
  local_1c = 
  "\n\n#ifndef GL_ES\n\t#define lowp\n\t#define highp\n#endif\n\nvarying\t\tlowp vec4\t\tColor0;\nvarying\t\thighp vec2\t\tTexCoord0;\n\nuniform\t\tsampler2D\t\tTexture0;\n\nvoid\t\tmain( void )\n{\n\tgl_FragColor = texture2D( Texture0, TexCoord0 ) * Color0;\n\tif( gl_FragColor.a == 0.0 )\t\tdiscard;\n}\n\n"
  ;
  local_18 = 0x10b;
  FUN_00a13fa0("KAGE_ColorTextureShader",&PTR_s_Position_00c0f8f0,&local_24);
  local_24 = 
  "\n\nattribute\tvec3\t\t\tPosition;\nattribute\tvec4\t\t\tColor;\nattribute\tvec2\t\t\tTexCoord;\n\nvarying\t\tvec4\t\t\tColor0;\nvarying\t\tvec2\t\t\tTexCoord0;\n\nuniform\t\tmat4\t\t\tTransform;\n\nvoid\t\tmain( void )\n{\n\tgl_Position = Transform * vec4( Position.xyz, 1.0 );\n\tColor0 = Color;\n\tTexCoord0 = TexCoord;\n}\n\n"
  ;
  local_20 = 0x117;
  local_1c = 
  "\n\n#ifndef GL_ES\n\t#define lowp\n\t#define highp\n#endif\n\nvarying\t\tlowp vec4\t\tColor0;\nvarying\t\thighp vec2\t\tTexCoord0;\n\nuniform\t\tsampler2D\t\tTexture0;\nuniform\t\tsampler2D\t\tTexture1;\n\nvoid\t\tmain( void )\n{\n\tvec4\tPaletteIndex = texture2D( Texture0, TexCoord0 );\n\tvec4\tOutputColor = texture2D( Texture1, PaletteIndex.xy ) * Color0;\n\tif( OutputColor.w == 0.0 )\t\tdiscard;\n\tgl_FragColor = OutputColor;\n}\n\n"
  ;
  local_18 = 0x186;
  FUN_00a13fa0("KAGE_IndexedTextureShader",&PTR_s_Position_00c0f8f0,&local_24);
  (**(code **)(*in_ECX + 0x78))(uVar1);
  (**(code **)(*in_ECX + 0x18))(0,1);
  local_14 = FUN_00a0f4c0(0x10);
  local_8 = 0;
  if (local_14 == 0) {
    DAT_00c7367c = 0;
  }
  else {
    DAT_00c7367c = FUN_00a67fe0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(DAT_00c7367c + 0xc) = 1;
  FUN_00a0f550(0xff000000);
  (**(code **)(*in_ECX + 0x58))(local_28,local_24,local_20);
  _DAT_00c379b4 = _DAT_00c379b4 | 1;
  (**(code **)(DAT_00c37990 + 4))();
  _DAT_00c37984 = _DAT_00c37984 | 1;
  in_ECX[1] = in_ECX[1] | 1;
  DAT_00c7163c = FUN_00a12240;
  DAT_00c71644 = FUN_00a12240;
  ExceptionList = local_10;
  return 1;
}

