// rea decompile_all
// name: FUN_001e21a0
// address: 0x1e21a0
// body: available
// range: 0x1e21a0-0x1e22d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e21a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  float fVar2;
  
  fVar2 = (float)FUN_001dffa8();
  if (fVar2 <= 0.0) {
    FUN_001dfd44("wr:rankwidth\r\n");
  }
  puVar1 = (undefined4 *)FUN_001dfe44();
  FUN_001e0040();
  DAT_004d4030 = *param_1;
  DAT_004d4034 = param_1[1];
  DAT_004d4038 = param_1[2];
  DAT_004d403c = param_1[3];
  DAT_004d4040 = param_1[4];
  DAT_004d4044 = param_1[5];
  DAT_004d4048 = param_1[6];
  DAT_004d404c = param_1[7];
  DAT_004d4050 = param_1[8];
  DAT_004d4054 = param_1[9];
  DAT_004d4058 = param_1[10];
  DAT_004d405c = param_1[0xb];
  DAT_004d4060 = param_1[0xc];
  DAT_004d406c = 0;
  DAT_004d406e = 0;
  DAT_004d4070 = 0;
  DAT_004d4064 = 0;
  DAT_004d4068 = puVar1[2];
  FUN_001e29bc();
  DAT_004d40e8 = 0;
  DAT_004d40e9 = 0;
  DAT_004d40f8 = *puVar1;
  DAT_004d40fc = puVar1[1];
  FUN_001e014c();
  DAT_004d40ec = 0;
  DAT_004d40f0 = 0x477fff00;
  DAT_004d40f4 = 0;
  DAT_004d40ea = 0;
  DAT_004d4108 = *puVar1;
  DAT_004d410c = puVar1[1];
  DAT_004d4110 = 0;
  DAT_004d4134 = 0;
  FUN_001e2818(1);
  FUN_001e2818(4);
  FUN_001e2818(5);
  FUN_001e2818(3);
  FUN_001e2818(6);
  FUN_001e2818(8);
  FUN_001e2818(9);
  FUN_001e0020();
  return;
}

