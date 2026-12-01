// rea decompile_all
// name: FUN_001f2e80
// address: 0x1f2e80
// body: available
// range: 0x1f2e80-0x1f2f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f2e80(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int local_4c;
  int local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined1 auStack_30 [19];
  char local_1d;
  int local_1c;
  
  local_34 = FUN_001f5640();
  local_1c = FUN_001f2cc4();
  local_1d = '\0';
  FUN_001f5e48(&local_4c,&local_48);
  local_44 = (float)VectorSignedToFloat(local_4c - DAT_004d58b4,(byte)(in_fpscr >> 0x16) & 3);
  local_40 = (float)VectorSignedToFloat(local_48 - DAT_004d58b8,(byte)(in_fpscr >> 0x16) & 3);
  local_3c = (local_44 + local_40) / 2.0;
  fVar4 = local_3c * (local_44 - local_40);
  fVar1 = (float)FUN_000a2aa0();
  fVar2 = (float)FUN_000a2a60();
  fVar3 = (float)FUN_000a2a80();
  local_38 = fVar4 / ((fVar1 + fVar1) * (fVar2 / (fVar3 * 3.1415927)));
  DAT_004d58b4 = local_4c;
  DAT_004d58b8 = local_48;
  if ((((local_44 != 0.0) || (local_40 != 0.0)) || (local_1c != 0)) || (local_1d != '\0')) {
    FUN_001f311c(&local_3c,&local_34,auStack_30);
  }
  return;
}

